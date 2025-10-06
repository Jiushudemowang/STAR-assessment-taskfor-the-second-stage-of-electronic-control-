//在串口发送指令控制LED灯的亮起和熄灭（两种效果相同）
int serialData;//char serialData;

void setup(){
  Serial.begin(9600);//启动串口通信
  pinMode(11,OUTPUT);//将11号引脚设置为输出模式
}

void loop(){
  if(Serial.available()>0){
    serialData=Serial.parseInt();//读取输入到串口的内容
    //serialData=Serial.read()
    //如果输入的是1，则LED灯亮起
    if(serialData==1){  
      Serial.print("Got command:");
      Serial.println(serialData);
      Serial.println("LED-ON");
      digitalWrite(11,HIGH);
    }
    //否则，LED灯熄灭
      else{
        Serial.print("Got command:");
      Serial.println(serialData);
      Serial.println("LED-OFF");
      digitalWrite(11,LOW);
      }
  }
}
