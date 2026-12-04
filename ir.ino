unsigned int in=2;
void setup() {
 pinMode(in,INPUT); // reads for ir sensor
 pinMode(3,OUTPUT); // output to fan 
}

void loop() {
  if(digitalRead(in)==0){
    digitalWrite(3,HIGH);
  }
  else{
    digitalWrite(3,LOW);
  }


}
