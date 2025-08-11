#include <Servo.h>

Servo servo;
int ldrLeftPin = A0;
int ldrRightPin = A1;
int ledGreen = 9;
int ledRed = 10;
int servoPin = 6;

void setup() {
  servo.attach(servoPin);
  pinMode(ledGreen, OUTPUT);
  pinMode(ledRed, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightLeft = analogRead(ldrLeftPin);
  int lightRight = analogRead(ldrRightPin);
  
  // Mostrar los valores por Serial Monitor
  Serial.print("Izq: "); Serial.print(lightLeft);
  Serial.print(" | Der: "); Serial.println(lightRight);
  
  // Determinar hacia dónde girar
  int angle = 90; // posición central
  int diff = lightLeft - lightRight;

  if (abs(diff) > 50) { // umbral para evitar ruido
    if (lightLeft > lightRight) {
      angle = 120; // gira a la izquierda
    } else {
      angle = 60;  // gira a la derecha
    }
  }

  servo.write(angle);

  // Iluminación total
  int avgLight = (lightLeft + lightRight) / 2;
  if (avgLight > 600) {
    digitalWrite(ledGreen, HIGH);
    digitalWrite(ledRed, LOW);
  } else {
    digitalWrite(ledGreen, LOW);
    digitalWrite(ledRed, HIGH);
  }

  delay(200);
}
