/*
 * ESP32 LED Respirant (Breathing LED)
 * Ce code fait varier l'intensité d'une LED connectée à la pin 2
 * pour créer un effet de "respiration" doux.
 */

#include <Arduino.h>
#include <math.h>

// Définition de la pin où la LED est connectée
const int ledPin = 14;

void setup() {
  // Initialisation de la pin comme sortie
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Augmentation graduelle de l'intensité (inspiration)
  for(int brightness = 0; brightness <= 255; brightness++) {
    // Application d'une fonction sinusoïdale pour un effet plus naturel
    float sinVal = sin(brightness * PI / 255);
    int value = int(sinVal * sinVal * 255);  // Effet plus prononcé avec le carré du sinus
   
    // Écriture de la valeur PWM
    analogWrite(ledPin, value);
    delay(8);  // Ajustez cette valeur pour changer la vitesse de respiration
  }
 
  // Diminution graduelle de l'intensité (expiration)
  for(int brightness = 255; brightness >= 0; brightness--) {
    // Application d'une fonction sinusoïdale pour un effet plus naturel
    float sinVal = sin(brightness * PI / 255);
    int value = int(sinVal * sinVal * 255);  // Effet plus prononcé avec le carré du sinus
   
    // Écriture de la valeur PWM
    analogWrite(ledPin, value);
    delay(8);  // Ajustez cette valeur pour changer la vitesse de respiration
  }
}
