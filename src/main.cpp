#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

const int pinoBotao = 2;
const int pinoSpeaker = 4;
const int pinoLed = 3;
const int quantidadeLed = 30;
Adafruit_NeoPixel fita(quantidadeLed, pinoLed, NEO_GRB + NEO_KHZ800);

const int melodia[] = {
  659, 659, 659, 0,
  659, 659, 659, 0,
  659, 784, 523, 587, 659, 0,
  698, 698, 698, 698, 698, 659, 659,
  659, 587, 587, 659, 587, 784, 0,
  659, 659, 659, 0,
  659, 659, 659, 0,
  659, 784, 523, 587, 659, 0,
  698, 698, 698, 698, 698, 659, 659,
  659, 784, 784, 698, 587, 523
};

const unsigned int duracaoNotas[] = {
  300, 300, 600, 150,
  300, 300, 600, 150,
  300, 300, 300, 300, 900, 150,
  300, 300, 300, 300, 300, 300, 300,
  300, 300, 300, 300, 300, 900, 150,
  300, 300, 600, 150,
  300, 300, 600, 150,
  300, 300, 300, 300, 900, 150,
  300, 300, 300, 300, 300, 300, 300,
  300, 300, 300, 300, 300, 900
};

const int numeroNotas = sizeof(melodia) / sizeof(melodia[0]);
int notaAtual = 0;
unsigned long tempoUltimaNota = 0;
bool botaoAnterior = LOW;

void acenderLuzesNatal(bool laranjaAtivo) {
  for (int i = 0; i < quantidadeLed; i++) {
    if ((i % 2 == 0) == laranjaAtivo) {
      fita.setPixelColor(i, fita.Color(255, 140, 0));
    } else {
      fita.setPixelColor(i, fita.Color(20, 255, 80));
    }
  }
  fita.show();
}

void setup() {
  pinMode(pinoBotao, INPUT);
  pinMode(pinoSpeaker, OUTPUT);

  fita.begin();
  fita.setBrightness(80);
  fita.clear();
  fita.show();

  acenderLuzesNatal(true);
  delay(300);
  fita.clear();
  fita.show();
}

void loop() {
  bool estadoBotao = digitalRead(pinoBotao);

  if (estadoBotao == HIGH && botaoAnterior == LOW) {
    notaAtual = 0;
    tempoUltimaNota = millis();
    tone(pinoSpeaker, melodia[notaAtual]);
    acenderLuzesNatal(true);
  }

  if (estadoBotao == HIGH && millis() - tempoUltimaNota >= duracaoNotas[notaAtual] * 7 / 10) {
    noTone(pinoSpeaker);
  }

  if (estadoBotao == HIGH && millis() - tempoUltimaNota >= duracaoNotas[notaAtual]) {
    notaAtual = (notaAtual + 1) % numeroNotas;
    tempoUltimaNota = millis();
    tone(pinoSpeaker, melodia[notaAtual]);
    acenderLuzesNatal(notaAtual % 2 == 0);
  }

  if (estadoBotao == LOW && botaoAnterior == HIGH) {
    noTone(pinoSpeaker);
    fita.clear();
    fita.show();
  }

  botaoAnterior = estadoBotao;
}
