 CÓDIGO DEL PROYECTO: RELOJ INTELIGENTE CON ESP32

 #include <Wire.h>
 #include <Adafruit_GFX.h>
 #include <Adafruit_SSD1306.h>
 #include <Adafruit_MLX90614.h>
 #include <WiFi.h>
 #include "time.h"
 #include <MPU6050.h>

 const char* ssid = "Telecable-081434-D";
 const char* password = "WE4563HTR3R";

 Adafruit_SSD1306 display(128, 32, &Wire, -1);
 Adafruit_MLX90614 mlx = Adafruit_MLX90614();
 MPU6050 mpu;

 void setup() {
   Serial.begin(115200);
   Wire.begin();
   display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
   WiFi.begin(ssid, password);
   mlx.begin();
   mpu.initialize();
 }

 void loop() {
   float temp = mlx.readObjectTempC();
   display.clearDisplay();
   display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
   display.setCursor(0, 0);
   display.print("Temp: ");
   display.print(temp);
   display.println(" C");
   display.display();
   delay(1000);
 }