#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define PIN_SDA 4
#define PIN_SCL 5

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  Serial.begin(115200);
  delay(2000);
  Serial.println("\n=== TES I2C & OLED ===");

  Wire.begin(PIN_SDA, PIN_SCL);

  // Scan alamat I2C
  byte foundAddr = 0;
  for (byte addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      Serial.print("I2C ditemukan di alamat: 0x");
      Serial.println(addr, HEX);
      foundAddr = addr;
    }
  }

  if (foundAddr == 0) {
    Serial.println("TIDAK ADA perangkat I2C terdeteksi! Cek kabel VDD, GND, SDA(4), SCK(5).");
    return;
  }

  if (!display.begin(SSD1306_SWITCHCAPVCC, foundAddr)) {
    Serial.println("OLED gagal init!");
    return;
  }

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 20);
  display.println("HALO S3!");
  display.display();
  Serial.println("OLED harusnya menyala sekarang!");
}

void loop() {}