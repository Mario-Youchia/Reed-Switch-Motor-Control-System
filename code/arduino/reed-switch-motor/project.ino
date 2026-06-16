#include "Header.h"
void setup() 
{
  RemoteXY_Init ();
  pinMode(EnableB, OUTPUT);
  pinMode(In3, OUTPUT);
	pinMode(In4, OUTPUT);
  analogWrite(EnableB, LOW);
	digitalWrite(In3, LOW);
	digitalWrite(In4, LOW);
  Serial.begin(9600);
  CheckDisplay();
  display.clearDisplay();
  updateScreen(false,0);
}

void loop() 
{ 
  RemoteXY_Handler ();
  delay(1000);
  uint8_t status = RemoteXY.switch_1;
  if (status == 1) {
    Serial.println("Status is HIGH");
    digitalWrite(In3, HIGH);
    digitalWrite(In4, LOW);
    int slider = RemoteXY.slider_1;
    Serial.println("Slider Value = " + String(slider));
    int PWM = CalculatePWM(slider);
    analogWrite(EnableB, PWM);
    updateScreen(true, PWM);
  } else {
    Serial.println("Status is LOW");
    digitalWrite(In3, LOW);
    digitalWrite(In4, LOW);
    analogWrite(EnableB, 0);
    updateScreen(false, 0);
  }
  Serial.println(RemoteXY.switch_1);
  Serial.println(RemoteXY.slider_1);
  Serial.println(String('-', 10));
}
