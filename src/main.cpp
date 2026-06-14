#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>
#include <Adafruit_NeoPixel.h>
#include "Constants.h"

// Donanım Tanımlamaları
Adafruit_ILI9341 tft = Adafruit_ILI9341(TFT_CS, TFT_DC, TFT_RST);
Adafruit_NeoPixel pixels(1, NEO_PIN, NEO_GRB + NEO_KHZ800);


namespace Ritim {
    const int FPS = 30; 

    constexpr unsigned long Zaman(int saniye, int frame) {
        return (saniye * 1000) + (frame * (1000 / FPS));
    }
    constexpr unsigned long Saniye(int s) { return s * 1000; }

    // 1. Kısım: Giriş Harfleri (F-R-I-E-N-D-S)
    const unsigned long F_TIME       = Zaman(0, 0);  
    const unsigned long R_TIME       = Zaman(0, 9);  
    const unsigned long I_TIME       = Zaman(0, 17); 
    const unsigned long E_TIME       = Zaman(0, 26); 
    const unsigned long N_TIME       = Zaman(1, 6);  
    const unsigned long D_TIME       = Zaman(1, 16); 
    const unsigned long S_TIME       = Zaman(1, 24); 
    const unsigned long HARF_SONRASI = Zaman(2, 13); 

    // 2. Kısım: We're just friends
    const unsigned long WERE_TIME    = Zaman(3, 2);  
    const unsigned long JUST_TIME    = Zaman(3, 10); 
    const unsigned long FRIENDS_BASS = Zaman(3, 17); 

    // 3. Kısım: So don't go look at me...
    const unsigned long SO_TIME      = Zaman(4, 2);  
    const unsigned long DONT_TIME    = Zaman(4, 10); 
    const unsigned long GO_TIME      = Zaman(4, 22); 
    const unsigned long LOOK_SHOCK_1 = Zaman(5, 2);   
    const unsigned long AT_TIME      = Zaman(5, 10); 
    const unsigned long ME_TIME      = Zaman(5, 22); 
    const unsigned long WITH_TIME    = Zaman(6, 5);  
    const unsigned long THAT_TIME    = Zaman(6, 15); 
    const unsigned long LOOK_2_TIME  = Zaman(6, 25); 
    const unsigned long IN_TIME      = Zaman(7, 0);  
    const unsigned long YOUR_TIME    = Zaman(7, 7);  
    const unsigned long EYE_TIME     = Zaman(7, 15);  

    // 4. Kısım: You really ain't going nowhere...
    const unsigned long YOU_1_TIME   = Zaman(8, 25); 
    const unsigned long REALLY_TIME  = Zaman(9, 10);  
    const unsigned long AINT_TIME    = Zaman(9, 25);  
    const unsigned long GOING_TIME   = Zaman(10, 10); 
    const unsigned long NOWHERE_TIME = Zaman(10, 25); 
    const unsigned long WITHOUT_TIME = Zaman(11, 10);
    const unsigned long A_TIME       = Zaman(11, 25);
    const unsigned long FIGHT_SHOCK  = Zaman(12, 10); 

    // 5. Kısım: You can't be reasoned with...
    const unsigned long YOU_2_TIME   = Zaman(14, 9);   
    const unsigned long CANT_TIME    = Zaman(14, 20); 
    const unsigned long BE_TIME      = Zaman(15, 0);  
    const unsigned long REASONED_SHK = Zaman(15, 12); 
    const unsigned long WITH_TIME_2  = Zaman(16, 5);  
    const unsigned long IM_TIME      = Zaman(16, 17); 
    const unsigned long DONE_TIME    = Zaman(17, 0);  
    const unsigned long BEING_TIME   = Zaman(17, 8);  
    const unsigned long POLITE_SHOCK = Zaman(17, 18); 

    // 6. Kısım: I've told you 1 2 3 4 5 6 Thousand Times
    const unsigned long IVE_TIME      = Zaman(19, 15); 
    const unsigned long TOLD_TIME     = Zaman(19, 23); 
    const unsigned long YOU_3_TIME    = Zaman(19, 28); 
    const unsigned long THOUSAND_TIME = Zaman(20, 2);  
    
    const unsigned long N1 = Zaman(20, 6);   
    const unsigned long N2 = Zaman(20, 15);  
    const unsigned long N3 = Zaman(20, 24); 
    const unsigned long N4 = Zaman(21, 3);  
    const unsigned long N5 = Zaman(21, 15); 
    const unsigned long N6 = Zaman(21, 27);  
    const unsigned long TIMES_SHOCK   = Zaman(23, 1);   

    // 7. Kısım: Haven't I made it obvious...
    const unsigned long HAVENT_1_TIME = Zaman(24, 8);   
    const unsigned long I_1_TIME      = Zaman(24, 15); 
    const unsigned long MADE_1_TIME   = Zaman(24, 22); 
    const unsigned long IT_1_TIME     = Zaman(24, 28); 
    const unsigned long OBVIOUS_TIME  = Zaman(25, 18);  
    
    const unsigned long HAVENT_2_TIME = Zaman(26, 22);  
    const unsigned long I_2_TIME      = Zaman(26, 28); 
    const unsigned long MADE_2_TIME   = Zaman(27, 8);  
    const unsigned long IT_2_TIME     = Zaman(27, 16); 
    const unsigned long CLEAR_SHOCK   = Zaman(27, 26);  

    // 8. Kısım: Want me to spell it out...
    const unsigned long WANT_TIME     = Zaman(28, 21);  
    const unsigned long ME_2_TIME     = Zaman(29, 0);  
    const unsigned long TO_TIME       = Zaman(29, 8);  
    const unsigned long SPELL_TIME    = Zaman(29, 18); 
    const unsigned long IT_3_TIME     = Zaman(29, 28); 
    const unsigned long OUT_TIME      = Zaman(30, 8);  
    const unsigned long FOR_TIME      = Zaman(30, 18); 
    const unsigned long YOU_SORU_TIME = Zaman(30, 27); 
    const unsigned long FINAL_FRIENDS = Zaman(31, 15);  

    const unsigned long TOTAL_TIME    = Saniye(34);     
}
// ====================================================
#define COLOR_CREAM       0xF7F3 
#define COLOR_DARK        0x0842 
#define COLOR_WHITE       0xFFFF
#define PASTEL_PINK       0xFDB8 
#define PASTEL_PURPLE     0xCBEF 
#define PASTEL_CYAN       0x9EFC 
#define PASTEL_YELLOW     0xFFFA 
#define PASTEL_GREEN      0xCFF3 
#define SCREEN_WIDTH   320
#define SCREEN_HEIGHT  240

unsigned long loopStartTime = 0;

void flashLED(uint8_t r, uint8_t g, uint8_t b) {
    pixels.setPixelColor(0, pixels.Color(r, g, b));
    pixels.show();
}

void syncToTime(unsigned long targetMs) {
    while ((millis() - loopStartTime) < targetMs) {
        delay(1); 
    }
}

void renderFixedWord(const char* word, int x, int y, uint16_t textColor, uint16_t bg_color, int text_size) {
    tft.setTextSize(text_size);
    tft.setCursor(x, y);
    tft.setTextColor(textColor, bg_color);
    tft.print(word);
}

void renderShockWord(const char* word, uint16_t bg_color, uint16_t text_color, uint8_t r, uint8_t g, uint8_t b) {
    tft.fillScreen(bg_color);
    tft.setTextSize(5);
    int len = strlen(word);
    int x = (SCREEN_WIDTH - (len * 30)) / 2;
    int y = (SCREEN_HEIGHT - 40) / 2;
    tft.setCursor(x, y);
    tft.setTextColor(text_color, bg_color);
    tft.print(word);
    flashLED(r, g, b); 
}

void renderCenterLetter(const char* letter, uint16_t text_color, uint16_t bg_color, uint8_t r, uint8_t g, uint8_t b) {
    tft.fillScreen(bg_color);
    tft.setTextSize(7);
    int x = (SCREEN_WIDTH - 42) / 2;
    int y = (SCREEN_HEIGHT - 56) / 2;
    tft.setCursor(x, y);
    tft.setTextColor(text_color, bg_color);
    tft.print(letter);
    flashLED(r, g, b); 
}

void setup() {
    pinMode(TFT_DC, OUTPUT);
    pinMode(TFT_CS, OUTPUT);
    pinMode(TFT_RST, OUTPUT);
    
    digitalWrite(TFT_RST, LOW);  delay(50);
    digitalWrite(TFT_RST, HIGH); delay(100);

    pixels.begin();
    pixels.setBrightness(40); 
    pixels.show();

    SPI.begin(12, -1, 11, 10); 
    tft.begin(4000000); 
    tft.setRotation(3); 
}

void loop() {
    loopStartTime = millis();

    // 1. GİRİŞ HARFLERİ
    syncToTime(Ritim::F_TIME); renderCenterLetter("F", COLOR_DARK, PASTEL_PINK, 200, 100, 120);
    syncToTime(Ritim::R_TIME); renderCenterLetter("R", COLOR_DARK, PASTEL_PURPLE, 120, 100, 200);
    syncToTime(Ritim::I_TIME); renderCenterLetter("I", COLOR_DARK, PASTEL_CYAN, 80, 180, 200);
    syncToTime(Ritim::E_TIME); renderCenterLetter("E", COLOR_DARK, PASTEL_YELLOW, 180, 180, 100);
    syncToTime(Ritim::N_TIME); renderCenterLetter("N", COLOR_DARK, PASTEL_GREEN, 100, 180, 120);
    syncToTime(Ritim::D_TIME); renderCenterLetter("D", COLOR_DARK, PASTEL_PINK, 200, 100, 120);
    syncToTime(Ritim::S_TIME); renderCenterLetter("S", COLOR_DARK, PASTEL_PURPLE, 120, 100, 200);
    
    syncToTime(Ritim::HARF_SONRASI); tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);

    // 2. We're just friends
    syncToTime(Ritim::WERE_TIME);    renderFixedWord("We're", 40, 90, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::JUST_TIME);    renderFixedWord("just", 140, 90, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::FRIENDS_BASS); renderShockWord("FRIENDS", PASTEL_PINK, COLOR_DARK, 220, 80, 140);

    // 3. SO DON'T GO [LOOK] AT ME...
    syncToTime(Ritim::SO_TIME);      tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("SO", 20, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::DONT_TIME);    renderFixedWord("DON'T", 70, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::GO_TIME);      renderFixedWord("GO", 170, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::LOOK_SHOCK_1); renderShockWord("LOOK", PASTEL_PURPLE, COLOR_DARK, 120, 80, 180);
    
    syncToTime(Ritim::AT_TIME);      tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("AT", 20, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::ME_TIME);      renderFixedWord("ME", 70, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::WITH_TIME);    renderFixedWord("WITH", 20, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::THAT_TIME);    renderFixedWord("THAT", 100, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::LOOK_2_TIME);  renderFixedWord("LOOK", 180, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::IN_TIME);      renderFixedWord("IN", 20, 160, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::YOUR_TIME);    renderFixedWord("YOUR", 70, 160, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::EYE_TIME);     renderFixedWord("EYE", 150, 160, COLOR_DARK, COLOR_CREAM, 3);

    // 4. YOU REALLY AIN'T GOING NOWHERE...
    syncToTime(Ritim::YOU_1_TIME);   tft.fillScreen(COLOR_CREAM);
                                     renderFixedWord("YOU", 20, 40, COLOR_DARK, COLOR_CREAM, 4); 
    syncToTime(Ritim::REALLY_TIME);  renderFixedWord("REALLY", 110, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::AINT_TIME);    renderFixedWord("AIN'T", 230, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::GOING_TIME);   renderFixedWord("GOING", 20, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::NOWHERE_TIME); renderFixedWord("NOWHERE", 130, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::WITHOUT_TIME); renderFixedWord("WITHOUT", 20, 160, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::A_TIME);       renderFixedWord("A", 160, 160, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::FIGHT_SHOCK);  renderShockWord("FIGHT!", PASTEL_PINK, COLOR_DARK, 220, 80, 140);

    // 5. YOU CAN'T BE [REASONED] WITH...
    syncToTime(Ritim::YOU_2_TIME);   tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("YOU", 20, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::CANT_TIME);    renderFixedWord("CAN'T", 90, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::BE_TIME);      renderFixedWord("BE", 200, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::REASONED_SHK); renderShockWord("REASONED", PASTEL_CYAN, COLOR_DARK, 80, 180, 200);
    
    syncToTime(Ritim::WITH_TIME_2);  tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("WITH,", 20, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::IM_TIME);      renderFixedWord("I'M", 120, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::DONE_TIME);    renderFixedWord("DONE", 180, 50, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::BEING_TIME);   renderFixedWord("BEING", 20, 120, COLOR_DARK, COLOR_CREAM, 3); 
    syncToTime(Ritim::POLITE_SHOCK); renderShockWord("POLITE!", PASTEL_PURPLE, COLOR_DARK, 120, 80, 180);

    // 6. I'VE TOLD YOU 1 2 3 4 5 6 THOUSAND [TIMES]
    syncToTime(Ritim::IVE_TIME);     tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("I'VE", 15, 30, COLOR_DARK, COLOR_CREAM, 4);
    syncToTime(Ritim::TOLD_TIME);    renderFixedWord("TOLD", 15, 80, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::YOU_3_TIME);   renderFixedWord("YOU", 15, 120, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::THOUSAND_TIME);renderFixedWord("THOUSAND", 15, 170, COLOR_DARK, COLOR_CREAM, 3); 

    syncToTime(Ritim::N1); renderFixedWord("1", 290, 20, COLOR_DARK, COLOR_CREAM, 3);  flashLED(200, 100, 150);
    syncToTime(Ritim::N2); renderFixedWord("2", 290, 55, COLOR_DARK, COLOR_CREAM, 3);  flashLED(120, 100, 200);
    syncToTime(Ritim::N3); renderFixedWord("3", 290, 90, COLOR_DARK, COLOR_CREAM, 3);  flashLED(80, 180, 200);
    syncToTime(Ritim::N4); renderFixedWord("4", 290, 125, COLOR_DARK, COLOR_CREAM, 3); flashLED(180, 180, 100);
    syncToTime(Ritim::N5); renderFixedWord("5", 290, 160, COLOR_DARK, COLOR_CREAM, 3); flashLED(100, 180, 120);
    syncToTime(Ritim::N6); renderFixedWord("6", 290, 195, COLOR_DARK, COLOR_CREAM, 3); flashLED(200, 100, 120);
    syncToTime(Ritim::TIMES_SHOCK); renderShockWord("TIMES!", PASTEL_PINK, COLOR_DARK, 220, 80, 140);

    // 7. HAVEN'T I MADE IT OBVIOUS...
    syncToTime(Ritim::HAVENT_1_TIME); tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                      renderFixedWord("HAVEN'T", 15, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::I_1_TIME);     renderFixedWord("I", 155, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::MADE_1_TIME);  renderFixedWord("MADE", 185, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::IT_1_TIME);    renderFixedWord("IT", 265, 40, COLOR_DARK, COLOR_CREAM, 3); 
    syncToTime(Ritim::OBVIOUS_TIME);  renderFixedWord("OBVIOUS?", 15, 110, COLOR_DARK, COLOR_CREAM, 4);
    
    syncToTime(Ritim::HAVENT_2_TIME); tft.fillScreen(COLOR_CREAM);
                                      renderFixedWord("HAVEN'T", 15, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::I_2_TIME);     renderFixedWord("I", 155, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::MADE_2_TIME);  renderFixedWord("MADE", 185, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::IT_2_TIME);    renderFixedWord("IT", 265, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::CLEAR_SHOCK);  renderShockWord("CLEAR?", PASTEL_CYAN, COLOR_DARK, 80, 180, 200);

    // 8. WANT ME TO SPELL IT OUT...
    syncToTime(Ritim::WANT_TIME);    tft.fillScreen(COLOR_CREAM); flashLED(0, 0, 0);
                                     renderFixedWord("WANT", 20, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::ME_2_TIME);    renderFixedWord("ME", 100, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::TO_TIME);      renderFixedWord("TO", 150, 40, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::SPELL_TIME);   renderFixedWord("SPELL", 20, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::IT_3_TIME);    renderFixedWord("IT", 120, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::OUT_TIME);     renderFixedWord("OUT", 170, 100, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::FOR_TIME);     renderFixedWord("FOR", 20, 160, COLOR_DARK, COLOR_CREAM, 3);
    syncToTime(Ritim::YOU_SORU_TIME);renderFixedWord("YOU?", 80, 160, COLOR_DARK, COLOR_CREAM, 3); // Eksik Y koordinatı (160) tamamlandı!
    
    // Büyük Final: Yan Yana Dizilen Hızlı FRIENDS!
    syncToTime(Ritim::FINAL_FRIENDS);
    tft.fillScreen(COLOR_CREAM); 
    tft.setTextSize(5);          
    
    const char* finalLetters[] = {"F", "R", "I", "E", "N", "D", "S", "!"};
    int finalStartX = (SCREEN_WIDTH - (8 * 30)) / 2; 
    
    for(int i = 0; i < 8; i++) {
        tft.setCursor(finalStartX + (i * 30), 100);
        tft.setTextColor(COLOR_DARK, COLOR_CREAM);
        tft.print(finalLetters[i]);
        
        if(i % 2 == 0) flashLED(220, 80, 140);
        else flashLED(80, 180, 200);
        
        delay(60); 
    }
    flashLED(120, 80, 180); 
    
    syncToTime(Ritim::TOTAL_TIME);
    flashLED(0, 0, 0);
}