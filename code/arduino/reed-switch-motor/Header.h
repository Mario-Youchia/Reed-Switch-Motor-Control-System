#ifndef HEADER_H
#define HEADER_H

#define REMOTEXY_MODE__SOFTSERIAL
#include <SoftwareSerial.h>
#include <RemoteXY.h>

#define MAXPWM 255
#define REMOTEXY_SERIAL_RX 2
#define REMOTEXY_SERIAL_TX 3
#define REMOTEXY_SERIAL_SPEED 9600
#define EnableB 6
#define In4 7
#define In3 8


#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <math.h>

#pragma pack(push, 1)
uint8_t RemoteXY_CONF[] =
  { 255,2,0,0,0,28,0,16,24,1,2,1,18,6,26,11,148,1,24,24,
  79,78,0,79,70,70,0,4,0,30,21,5,72,6,31 };
struct {
  uint8_t switch_1;
  int8_t slider_1;
  uint8_t connect_flag;
} RemoteXY;
#pragma pack(pop)

Adafruit_SSD1306 display(128, 32, &Wire, -1);

float CalculateVolt(int PWM) {
  return 7.1348 + 0.0297*PWM - -0.2196*log10(1813.6895*PWM) + -0.0001*pow(PWM,2);
}

float CalculateSpeed(float Voltage) {
  return Voltage*2;
}

float CalculateTorque(float Voltage) {
  return Voltage*3;
}

int CalculatePWM(int slider) {
  int PWM = (int)((slider / 100.0) * MAXPWM);
  if (PWM > 255)
    PWM = MAXPWM;
  else if (PWM < 0)
    PWM = 0;
  return PWM;
}

void updateScreen(bool status, int PWM) {
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,0);
  Serial.println("PWM = " + String(PWM));
  if(status) {
    display.println("Motor Status: ON");
    float Voltage = CalculateVolt(PWM);
    Serial.println("Voltage = " + String(Voltage) + "V");
    display.println("Voltage = " + String(Voltage) + "V");
    float Speed = CalculateSpeed(Voltage);
    Serial.println("Speed = " + String(Speed) + "RPM");
    display.println("Speed = " + String(Speed) + "RPM");
    float Torque = CalculateTorque(Voltage);
    Serial.println("Torque = " + String(Torque) + "Nm");
    display.println("Torque = " + String(Torque) + "Nm");
  }
  else {    
    display.println("Motor Status: OFF");
    display.println("Voltage = 0V");
    Serial.println("Voltage = 0V");
    display.println("Speed = 0RPM");
    Serial.println("Speed = 0 RPM");
    display.println("Torque = 0Nm");
    Serial.println("Torque = 0Nm");
  }
  display.display();
}



void CheckDisplay() {
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    while(true);
  }  
}
#endif