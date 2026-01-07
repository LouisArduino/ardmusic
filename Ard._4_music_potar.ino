const int A = 2;
const int B = 3;
const int C = 4;
const int D = 6;
const int E = 5;
const int sF = 7;
const int G = 8;

const int d1 = 9;

#define r 10
#define g 11
#define b 12
#define buzzer 13
int button = digitalRead(7);
int s = 200;
int d = 400;
int e = 800;
int a = 700;


// définir les notes

//octave 4
#define DO 262
#define DOd 277
#define reb 277
#define re 284
#define red 311
#define mib 311
#define mi 330
#define mid 349
#define fab 330
#define fa 349
#define fad 370
#define solb 370
#define sol 392
#define sold 415
#define lab 415
#define la 440
#define lad 466
#define sib 466
#define si 494
//octave 5
#define DO5 523
#define DOd5 554
#define reb5 554
#define re5 587
#define red5 622
#define mib5 622
#define mi5 659
#define fa5 698
#define fad5 740
#define solb5 740
#define sol5 784
#define sold5 831
#define lab5 831
#define la5 880
#define lad5 932
#define sib5 932
#define si5 987

void clearAll() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(sF, HIGH);
  digitalWrite(G, HIGH);
}

void afficherChiffre(int n) {
  clearAll();

  if (n == 1) {
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 2) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(G, LOW);
    digitalWrite(D, LOW);
    digitalWrite(E, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 3) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(G, LOW);
    digitalWrite(D, LOW);
    digitalWrite(C, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 4) {
    digitalWrite(sF, LOW);
    digitalWrite(B, LOW);
    digitalWrite(G, LOW);
    digitalWrite(C, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 5) {
    digitalWrite(A, LOW);
    digitalWrite(sF, LOW);
    digitalWrite(G, LOW);
    digitalWrite(D, LOW);
    digitalWrite(C, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 6) {
    digitalWrite(A, LOW);
    digitalWrite(C, LOW);
    digitalWrite(D, LOW);
    digitalWrite(E, LOW);
    digitalWrite(sF, LOW);
    digitalWrite(G, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 7) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(C, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 8) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(G, LOW);
    digitalWrite(D, LOW);
    digitalWrite(E, LOW);
    digitalWrite(C, LOW);
    digitalWrite(sF, LOW);

    digitalWrite(d1, HIGH);
  } else if (n == 9) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(G, LOW);
    digitalWrite(D, LOW);
    digitalWrite(C, LOW);
    digitalWrite(sF, LOW);


    digitalWrite(d1, HIGH);
  } else if (n == 0) {
    digitalWrite(A, LOW);
    digitalWrite(B, LOW);
    digitalWrite(D, LOW);
    digitalWrite(E, LOW);
    digitalWrite(C, LOW);
    digitalWrite(sF, LOW);

    digitalWrite(d1, HIGH);
  } else {
    digitalWrite(d1, LOW);
  }
}

void digitalWriteW() {
  digitalWrite(r, 255);
  digitalWrite(g, 255);
  digitalWrite(b, 255);
}

//Musiques
void JingleBells() {
  afficherChiffre(1);
  digitalWrite(g, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);  //end
  delay(800);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 659);  //end
  delay(800);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 784);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 523);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 587);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);  //end
  delay(800);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 698);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 698);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 698);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 698);  //end
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 698);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 587);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 587);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 659);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, 587);  //end
  delay(800);
  noTone(buzzer);
  setLOW();
  digitalWrite(r, 255);
  tone(buzzer, 784);
  delay(800);
  noTone(buzzer);
}

void PetitPapaNoel() {
  afficherChiffre(2);
  digitalWrite(b, 255);
  tone(buzzer, DO);  // 1
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sol);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(2000);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);  // 2
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, sol);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, la);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, la);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, la);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, lad);  //error
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, la);
  delay(2000);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, sol);  // 3
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, mi);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, re);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, DO);
  delay(2000);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, DO);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, DO);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(1500);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, fa);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sol);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWriteW();
  tone(buzzer, sol);
  delay(400);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(1500);
  noTone(buzzer);
}

void MonBeauSapin() {
  afficherChiffre(3);
  for (int i = 1; i <= 2; i++) {
    digitalWrite(g, 255);
    tone(buzzer, DO);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(r, 255);
    tone(buzzer, fa);
    delay(600);
    noTone(buzzer);
    setLOW();
    digitalWrite(b, 255);
    tone(buzzer, fa);
    delay(150);
    noTone(buzzer);
    setLOW();
    digitalWrite(g, 255);
    tone(buzzer, fa);
    delay(1400);
    noTone(buzzer);
    setLOW();
    digitalWrite(r, 255);
    tone(buzzer, sol);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(b, 255);
    tone(buzzer, la);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(g, 255);
    tone(buzzer, la);
    delay(150);
    noTone(buzzer);
    setLOW();
    digitalWrite(r, 255);
    tone(buzzer, la);
    delay(1100);
    noTone(buzzer);
    tone(buzzer, la);
    delay(300);
    noTone(buzzer);
    setLOW();
    digitalWrite(b, 255);
    tone(buzzer, sol);
    delay(300);
    noTone(buzzer);
    setLOW();
    digitalWrite(g, 255);
    tone(buzzer, la);
    delay(300);
    noTone(buzzer);
    setLOW();
    digitalWrite(r, 255);
    tone(buzzer, lad);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(b, 255);
    tone(buzzer, mi);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(g, 255);
    tone(buzzer, sol);
    delay(a);
    noTone(buzzer);
    setLOW();
    digitalWrite(r, 255);
    tone(buzzer, fa);
    delay(a);
    noTone(buzzer);
  }
}

void LetItSnow() {
  afficherChiffre(4);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, sib5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sib5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, lab5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sol5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, fa5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, mib5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, sib);
  delay(d);
  noTone(buzzer);
  setLOW();
  delay(d);
  tone(buzzer, sib);
  setLOW();
  digitalWrite(b, 255);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, fa5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, mib5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, fa5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, mib5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, re5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sib);
  delay(d);
  noTone(buzzer);
  setLOW();
  delay(d);
  digitalWrite(g, 255);
  tone(buzzer, DO5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, DO5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, DO5);
  delay(s);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sib);
  delay(s);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, lab);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sol);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, fa);
  delay(e);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, re5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, DO5);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, sib);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, lab);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(s);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, sol);
  delay(s);
  noTone(buzzer);
  setLOW();
  digitalWrite(b, 255);
  tone(buzzer, fa);
  delay(d);
  noTone(buzzer);
  setLOW();
  digitalWrite(g, 255);
  tone(buzzer, mib);
  delay(e);
  noTone(buzzer);
}


void setLOW() {
  digitalWrite(r, LOW);
  digitalWrite(g, LOW);
  digitalWrite(b, LOW);
}

void setup() {
  // put your setup code here, to run once:
  pinMode(r, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(b, OUTPUT);
  pinMode(A0, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(button, INPUT);
  Serial.begin(9600);
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(sF, OUTPUT);
  pinMode(G, OUTPUT);

  pinMode(d1, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int button = analogRead(A1);
  int potar = analogRead(A0);
  Serial.println(button);
  Serial.println(potar);
  delay(100);
  if (potar > 100 && potar < 300 && button == 1023) {
    JingleBells();
  } else if (potar > 100 && potar < 300) {
    setLOW();
    afficherChiffre(1);
    Serial.println("Musique 1");
  } else if (potar > 300 && potar < 500 && button == 1023) {
    PetitPapaNoel();
  } else if (potar > 300 && potar < 500) {
    setLOW();
    afficherChiffre(2);
    Serial.println("Musique 2");
  } else if (potar > 500 && potar < 700 && button == 1023) {
    MonBeauSapin();
  } else if (potar > 500 && potar < 700) {
    setLOW();
    afficherChiffre(3);
    Serial.println("Musique 3");
  } else if (potar > 700 && potar < 900 && button == 1023) {
    LetItSnow();
  } else if (potar > 700 && potar < 900) {
    setLOW();
    afficherChiffre(4);
    Serial.println("Musique 4");
    }
  else {
    setLOW();
    noTone(buzzer);
    clearAll();
  }
}
