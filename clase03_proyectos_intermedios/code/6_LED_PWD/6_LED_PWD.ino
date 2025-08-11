// Define los pines a utilizar
const int ledPin = 9;         // Pin donde está conectado el LED (preferiblemente un pin PWM)
const int potPin = A0;        // Pin analógico donde está conectado el potenciómetro

void setup() {
  // Inicializa el pin del LED como una salida
  pinMode(ledPin, OUTPUT);
  // No es necesario configurar el pin analógico para entrada, ya lo es por defecto
}

void loop() {
  // Lee el valor del potenciómetro (0 a 1023)
  int potValue = analogRead(potPin);

  // Mapea el valor del potenciómetro (0-1023) al rango de PWM del LED (0-255)
  int brightness = map(potValue, 0, 1023, 0, 255);

  // Escribe el valor de brillo al LED usando PWM
  analogWrite(ledPin, brightness);

  // Pequeño retardo para estabilidad (opcional, puedes ajustarlo o quitarlo)
  delay(10);
}
