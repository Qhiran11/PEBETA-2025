void setup() {
  SerialUSB.begin(); 

  Serial2.begin(9600);

  for (int i=1;i<=20;i++){
    PrevGoalPos[i]=step[i];
  }
  MotionPagePlay(step, 10000, 0);
  // Dynamixel 2.0 Baudrate -> 0: 9600, 1: 57600, 2: 115200, 3: 1Mbps 
  Dxl.begin(3); 
  Dxll.begin(3); 
  Dxl.setPacketType(DXL_PACKET_TYPE1); 
  for (int i=1;i<=18;i++)
  {
    Dxl.jointMode(id[i]); 
  }
  
  Dxll.setPacketType(DXL_PACKET_TYPE2);
  for (int i=19;i<=20;i++)
  {
    Dxll.jointMode(id[i]);
  }
 
  // delay(1000);
  //--------------------------------------------------------------------------------
  ready11(ready2, 10000); 

  // delay(1000);
  
} 
// Akhir dari setup()

bool combat_mode = false;

void loop () {  
  // majuPelan2(1000);
  // putarkanan();
  // putarkiri();




  if (Serial2.available()) {
    char c = Serial2.read();
    if (c >= '0' && c <= '9') {
      nilaiInteger = c - '0'; // (karakter '5' - karakter '0') -> 5
      SerialUSB.print("Diterima: ");
      SerialUSB.println(nilaiInteger);

    }
  }

  // if (combat_mode == false){
  //   if (nilaiInteger == 0){
  //   ready11(ready2, 4000); 
  //   }
  //   else if (nilaiInteger == 5){
  //     ready11(hai, 4000); 
  //   }
  // }
  
  // if (nilaiInteger == 6)combat_mode =true;
  
  // if (combat_mode == true){
  //   stop1();  
  // }
} 



