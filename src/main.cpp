#include <Arduino.h>

#include <LiquidCrystal_I2C.h>

// Inisialisasi alamat I2C (0x27) dan ukuran LCD (16 kolom, 2 baris)
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Teks 1 - 6
// Mendeklarasikan dan menginisialisasi variabel 
// bernama teks1 yang bertipe data String 
// dengan nilai awal "Selamat Datang"
String teks1 = "Selamat Datang";
String teks2 = "Simulasi LCD";
String teks3 = "BQ Islamic School";
String teks4 = "Arduino Uno ";
String teks5 = "REVAN";
String teks6 = "Kelas 8B ";

void setup() {
  // Inisialisasi LCD
  lcd.init();
  
  // Nyalakan lampu latar
  lcd.backlight();
}

void loop() {
  // Menampilkan Teks 1 dan Teks 2
  lcd.clear();
  lcd.setCursor(0, 0); // Baris 1
  lcd.print(teks1);
  lcd.setCursor(0, 1); // Baris 2
  lcd.print(teks2);
  delay(2000); // Tunggu 2 detik

  // Menampilkan Teks 3 dan Teks 4
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(teks3);
  lcd.setCursor(0, 1);
  lcd.print(teks4);
  delay(2000);

  // Menampilkan Teks 5 dan Teks 6
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(teks5);
  lcd.setCursor(0, 1);
  lcd.print(teks6);
  delay(2000);
}