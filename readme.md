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
| `docs/` | Cahier des charges et datasheet de l'ATtiny24/44/84 / Gamme de Montage et Fiche de Maintenance |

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
| Microcontrôleur | [ATtiny84](docs/ATTINY24.PDF) (boîtier DIP-14) | 1 |
| Écran LCD | [Hitachi HD44780](https://www.alldatasheet.com/datasheet-pdf/pdf/63673/HITACHI/HD44780.html) 16×2, en mode parallèle 4 bits | 1 |
| Résistances de tirage I2C | 4,7 kΩ | 2 |
| Potentiomètre (contraste LCD) | 10 kΩ horizontal | 1 |
| Condensateur de découplage | 100 nF | 1 |
| Interrupteur | SPST | 1 |
| Bornier à vis | 5,08 mm | 1 |
| Connecteur du module I2C | PinHeader 4 broches | 1 |
| Points de test | TP1 à TP6 | 6 |

---

## 🗃️ Feuille de route

- [x] Conception du schéma et du PCB
- [x] Programmation en C / Arduino
- [x] Simulation sous SimulIDE
- [X] Procédure de test complète
- [X] Gamme de montage
- [ ] Diagramme SysML de séquence
- [ ] Dossier technique
- [x] Versionnage avec Git
- [x] README

---

#### Merci d'avoir pris connaissance de ce dépôt
