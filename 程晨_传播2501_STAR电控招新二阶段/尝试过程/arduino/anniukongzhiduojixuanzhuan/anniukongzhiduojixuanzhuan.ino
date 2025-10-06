#include <Servo.h>
Servo myservo; // 创建舵机对象
bool pushButton1; // 按钮1状态
bool pushButton2; // 按钮2状态
int pos = 180;    // 舵机位置变量 (初始位置180度)

void setup() {
  myservo.attach(9);      // 舵机连接到数字引脚9
  Serial.begin(9600);     // 初始化串口通信
  pinMode(2, INPUT_PULLUP); // 按钮1连接到引脚2，启用内部上拉电阻
  pinMode(4, INPUT_PULLUP); // 按钮2连接到引脚4，启用内部上拉电阻
} 
void loop() {
  pushButton1 = digitalRead(2); // 读取按钮1状态
  pushButton2 = digitalRead(4); // 读取按钮2状态
  
  // 如果按钮1被按下且位置小于180度，正向旋转
  if (!pushButton1 && pos < 180) {
    pos++;
  }
  // 如果按钮2被按下且位置大于0度，反向旋转
  else if (!pushButton2 && pos > 0) {
    pos--;
  }
  
  myservo.write(pos);  // 将位置值写入舵机
  Serial.println(pos); // 串口输出当前位置
  delay(15);           // 延迟使舵机运动更平滑
}

/*程序说明：

1. 硬件连接：
   · 舵机信号线 → 数字引脚9
   · 按钮1 → 数字引脚2
   · 按钮2 → 数字引脚4
   · 按钮使用内部上拉电阻，按钮另一端接地
2. 工作原理：
   · 当按下按钮1时，舵机位置值pos增加，舵机正向旋转
   · 当按下按钮2时，舵机位置值pos减少，舵机反向旋转
   · 位置范围限制在0-180度之间，防止超出舵机工作范围
3. 注意事项：
   · 使用INPUT_PULLUP模式，按钮按下时为低电平(LOW)，所以用!pushButton1检测按下状态
   · delay(15)使舵机运动更平滑，同时给舵机足够时间到达指定位置

这个程序可以让你通过两个按钮精确控制舵机在0-180度范围内正向或反向旋转。*/