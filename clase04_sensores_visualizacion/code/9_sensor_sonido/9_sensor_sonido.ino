const int pinSonido = A0;  // Pin donde conectamos AO
int valorSonido = 0;       // Variable para guardar la lectura

void setup() {
  Serial.begin(9600); // Iniciar comunicación serial
}

void loop() {
  valorSonido = analogRead(pinSonido); // Leer valor de AO
  Serial.print("Nivel de sonido: ");
  Serial.println(valorSonido);

  delay(200); // Pausa para no saturar la lectura
}

// Pines
#define PIN_LED 7
#define PIN_SENSOR 8  // Salida digital del KY-037

void setup() {
  pinMode(PIN_LED, OUTPUT);
  pinMode(PIN_SENSOR, INPUT);
  Serial.begin(9600);
}

void loop() {
  int estadoSensor = digitalRead(PIN_SENSOR);

  Serial.print("Estado del sensor: ");
  Serial.println(estadoSensor);

  if (estadoSensor == HIGH) {
    // Sonido detectado
    digitalWrite(PIN_LED, HIGH);
  } else {
    // Sin sonido fuerte
    digitalWrite(PIN_LED, LOW);
  }

  delay(50); // Pequeño retardo para estabilidad
}
