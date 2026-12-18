
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define LDR_PIN 34

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(
  SCREEN_WIDTH, SCREEN_HEIGHT,
  &Wire, -1
);

void setup() {
  Serial.begin(115200);

  analogReadResolution(12);
  analogSetPinAttenuation(LDR_PIN, ADC_11db);

  Wire.begin(21, 22);

  if (!display.begin(
      SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED Error!");
    while (true);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(15, 10);
  display.println("OPTISENSE");

  display.setTextSize(1);
  display.setCursor(20, 40);
  display.println("Starting...");
  display.display();

  delay(2000);
}

void loop() {

  int ldrValue = analogRead(LDR_PIN);

  String status;

  if (ldrValue < 1000)
    status = "LOW";
  else if (ldrValue < 2500)
    status = "MEDIUM";
  else
    status = "HIGH";

  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  display.clearDisplay();

  display.setTextSize(2);
  display.setCursor(15, 2);
  display.println("OPTISENSE");

  display.drawLine(0, 23, 128, 23,
                   SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(5, 32);
  display.print("Light Reading: ");
  display.println(ldrValue);

  display.setCursor(5, 49);
  display.print("Light Level: ");
  display.println(status);

  display.display();

  delay(500);
}

