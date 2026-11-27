/*
 CIEL 2 - Mini-Project - Scanner I2C LCD
 FAIT PAR GAINCHE VALENTIN
 Bibliotheque : TinyWireM (gestionnaire de bibliotheques)
                LiquidCrystal ( communication )

 Branchements I2C :
   SDA = broche 6 
   SCL = broche 4 
 */
#include <TinyWireM.h>
#include <LiquidCrystal.h>

const int rs = 9, en = 10, d4 = 0, d5 = 1, d6 = 2, d7 = 3;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() {
  TinyWireM.begin();
  lcd.begin(16, 2);
  lcd.print("Scan I2C ...");
  delay(1000);
}

void loop() {
  byte nbTrouves = 0;

  for (byte i = 1; i < 127; i++) {
    lcd.clear();
    lcd.print("Test : 0x");
    if (i < 16) lcd.print("0");
    lcd.print(i, HEX);

    TinyWireM.beginTransmission(i);
    byte erreur = TinyWireM.endTransmission();

    if (erreur == 0) {
      nbTrouves++;
      lcd.clear();
      lcd.print("Composant trouve");
      lcd.setCursor(0, 1);
      lcd.print("Adresse : 0x");
      if (i < 16) lcd.print("0");
      lcd.print(i, HEX);
      delay(2000);
    }
    delay(50);
  }

  lcd.clear();
  if (nbTrouves == 0) {
    lcd.print("Aucun composant");
  } else {
    lcd.print("Fin du scan");
    lcd.setCursor(0, 1);
    lcd.print("Trouves : ");
    lcd.print(nbTrouves);
  }
  delay(2000);
}
