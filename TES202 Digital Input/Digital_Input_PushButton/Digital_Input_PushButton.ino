int btnCond;
int pushButton = 2;
int led1 = 3;
int led2 = 4;
void setup()
{
 pinMode(pushButton,INPUT);
 pinMode(led1,OUTPUT);
 pinMode(led2,OUTPUT);
}
void loop()
{
 btnCond == LOW;
 btnCond = digitalRead(pushButton);
 if(btnCond == HIGH)
 {
 digitalWrite(led1,HIGH);
 digitalWrite(led2,HIGH);
 }
 else
 {
 digitalWrite(led1,LOW);
 digitalWrite(led2,LOW);
 }
}