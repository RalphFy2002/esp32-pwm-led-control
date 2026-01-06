#include <analogWrite.h>  

// Configuration des broches
const byte ledPins[] = {12, 13, 14}; // Broches des LEDs
ESP32AnalogWrite pwm[3];              // 3 contrôleurs PWM

void setup() {
  Serial.begin(115200);
  
  // Initialisation PWM
  for(byte i = 0; i < 3; i++) {
    pwm[i].attach(ledPins[i]); // Associe les broches
    pwm[i].setResolution(8);   // Résolution 8 bits (0-255)
  }
  
  Serial.println("Contrôle PWM prêt !");
}

void loop() {
  Serial.println("LED1 -> LED2");
  for(int val = 0; val <= 255; val++) {
    pwm[0].write(val);       
    pwm[1].write(255 - val); 
    delay(10);
  }

  Serial.println("Pulse simultané");
  for(int i = 0; i < 2; i++) {
    for(int val = 0; val < 256; val++) {
      for(byte led = 0; led < 3; led++) {
        pwm[led].write(val);
      }
      delay(5);
    }
    for(int val = 255; val >= 0; val--) {
      for(byte led = 0; led < 3; led++) {
        pwm[led].write(val);
      }
      delay(5);
    }
  }

  Serial.println("Effet chenillard");
  for(byte led = 0; led < 3; led++) {
    for(int val = 0; val < 256; val++) {
      pwm[led].write(val);
      delay(3);
    }
    delay(100);
    for(int val = 255; val >= 0; val--) {
      pwm[led].write(val);
      delay(3);
    }
  }
}