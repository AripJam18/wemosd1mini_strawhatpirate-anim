#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Wire.h>

// Gambar dalam file header eksternal
#include "gambar1.h"
#include "gambar2.h"
#include "gambar3.h"
#include "gambar4.h"
#include "gambar5.h"
#include "gambar6.h"
#include "gambar7.h"
#include "gambar8.h"
#include "gambar9.h"
#include "gambar10.h"
#include "gambar11.h"
#include "gambar12.h"
#include "gambar13.h"

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1  // Reset pin tidak digunakan

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// Array pointer ke gambar
const unsigned char* gambarList[] = {gambar1, gambar2, gambar3, gambar4,gambar5, gambar6, gambar7, gambar8, gambar9,gambar10, gambar11, gambar12, gambar13};
const int jumlahGambar = 13;

void setup() {
  Serial.begin(115200);
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {  // Alamat I2C biasa 0x3C
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);
  }
  display.clearDisplay();
}

void loop() {
  for (int i = 0; i < jumlahGambar; i++) {
    display.clearDisplay();

    // Tampilkan teks judul di bagian kuning (0-15 px)
    display.setTextSize(1);             // Ukuran teks normal
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(20, 2);            // Posisi teks (X, Y)
    display.print("Freedom Seeker");

    // Tampilkan gambar di bawahnya (mulai dari Y = 16)
    display.drawBitmap(0, 16, gambarList[i], 128, 48, SSD1306_WHITE);

    display.display();
    delay(200); // Tampilkan setiap slide selama 2 detik
  }
}
