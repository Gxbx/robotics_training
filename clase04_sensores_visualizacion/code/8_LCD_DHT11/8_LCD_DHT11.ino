#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

// Configuración del DHT11
#define DHTPIN 2       // Pin de datos del DHT11
#define DHTTYPE DHT11  // Tipo de sensor
DHT dht(DHTPIN, DHTTYPE);

// Configuración de la pantalla LCD (dirección 0x27 común en módulos I2C)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  // Inicializar comunicación
  Serial.begin(9600);
  dht.begin();

  // Inicializar pantalla
  lcd.init();
  lcd.backlight();

  // Mensaje de inicio
  lcd.setCursor(0, 0);
  lcd.print("Iniciando...");
  delay(2000);
  lcd.clear();
}

void loop() {
  // Leer temperatura y humedad
  float humedad = dht.readHumidity();
  float temperatura = dht.readTemperature(); // °C

  // Validar lectura
  if (isnan(humedad) || isnan(temperatura)) {
    lcd.setCursor(0, 0);
    lcd.print("Error sensor");
    return;
  }

  // Mostrar en LCD
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperatura);
  lcd.print((char)223); // Símbolo de grados
  lcd.print("C");

  lcd.setCursor(0, 1);
  lcd.print("Hum:  ");
  lcd.print(humedad);
  lcd.print("%");

  // Mostrar también en monitor serial
  Serial.print("Temp: ");
  Serial.print(temperatura);
  Serial.print(" C  ");
  Serial.print("Humedad: ");
  Serial.print(humedad);
  Serial.println(" %");

  delay(2000); // Actualiza cada 2 segundos
}
