# 🔎 Scanner I2C LCD – ATtiny84

> Mini-projet PCB – BTS CIEL 2 (Électronique et Réseaux)
> Réalisé par **Valentin**

Un scanner d'adresses I2C **autonome** : on branche un module I2C (écran, capteur…), et son adresse s'affiche directement sur un écran LCD 16×2. Pas besoin de PC ni de moniteur série.

Pratique quand la documentation d'un module est introuvable, ou quand un même module change d'adresse selon le fabricant.

---

## 📂 Contenu du dépôt

| Dossier / fichier | Contenu |
| --- | --- |
| `code/Scanner_I2C/Scanner_I2C.ino` | Programme en C |
| `code/Scanner_I2C/Scanner_I2C.ino.tiny14.hex` | Programme compilé, à charger dans SimulIDE |
| `code/scanner.sim1` | Simulation du montage sous SimulIDE |
| `kicad/Scanner_I2C/` | Projet KiCad (schéma + PCB) et sauvegardes |
| `kicad/Scanner_I2C_Gainche_valentin.7z` | Archive du projet KiCad |
| `docs/` | Cahier des charges, datasheet de l'ATtiny24/44/84, gamme de montage et fiche de maintenance, diagramme SysML de séquence, dossier technique |

---

## ⚙️ Fonctionnement

1. Au démarrage, l'écran affiche `Scan I2C ...`.
2. Le programme teste une à une les adresses de `0x01` à `0x7E` (`Test : 0x..`).
3. Si un composant répond, l'écran affiche :
   ```
   Composant trouve
   Adresse : 0x3C
   ```
4. En fin de scan, il affiche le nombre de composants trouvés, ou `Aucun composant`.
5. Le scan recommence en boucle.

Un seul module est branché à la fois, donc la première adresse trouvée est la bonne.

---

## 🧰 Matériel

| Composant | Valeur / référence | Quantité |
| --- | --- | --- |
| Microcontrôleur (U1) | [ATtiny84A-P](docs/ATTINY24.PDF) (boîtier DIP-14) | 1 |
| Écran LCD (LCD1) | [Hitachi HD44780](https://www.alldatasheet.com/datasheet-pdf/pdf/63673/HITACHI/HD44780.html) 16×2, en mode parallèle 4 bits | 1 |
| Résistances de tirage I2C (R1, R2) | 4,7 kΩ | 2 |
| Potentiomètre de contraste LCD (RV1) | 10 kΩ horizontal | 1 |
| Condensateur de découplage (C1) | 100 nF | 1 |
| Interrupteur des résistances de tirage (SW1) | SPST | 1 |
| Bornier à vis d'alimentation 5 V (J2) | 5,08 mm, 2 points | 1 |
| Connecteur du module I2C (J1) | PinHeader 4 broches : SDA, GND, SCL, +5 V | 1 |
| Points de test | TP1 à TP6 | 6 |

---

## 🗃️ Feuille de route

- [x] Conception du schéma et du PCB
- [x] Programmation en C / Arduino
- [x] Simulation sous SimulIDE
- [x] Procédure de test complète
- [x] Gamme de montage
- [x] Diagramme SysML de séquence
- [x] Dossier technique
- [x] Versionnage avec Git
- [x] README

---

#### Merci d'avoir pris connaissance de ce dépôt
