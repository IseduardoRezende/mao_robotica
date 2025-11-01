#include<Servo.h>

//definição dos nomes dos servos
Servo s1,s2,s3,s4;

void setup() {
  //definições das portas dos servos
  s1.attach(2);
  s2.attach(3);
  s3.attach(4);
  s4.attach(5);

  delay(110);
  Serial.begin(9600);//faltava o serial begin.
}

void loop() {
  int i = Serial.read(); //comando responsável por ler os comandos do bluetooth
  
  //Programando o dedo acoplado no servo 1  
  if (i == '1') {
    s1.write(10);//aberto quando receber este comando
    delay(10);
  }
 if (i == 'a') {
    s1.write(170);//fechado quando receber este comando
    delay(10);
  }
 
  //Programando o dedo acoplado no servo 2
  if (i == '2') {
    s2.write(10);//aberto quando receber este comando
    delay(10);
  }
  if (i == 'b') {
    s2.write(170);//fechado quando receber este comando
    delay(10);
  }
}