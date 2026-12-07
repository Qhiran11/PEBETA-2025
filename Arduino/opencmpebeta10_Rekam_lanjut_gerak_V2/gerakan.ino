void setup() {
  SerialUSB.begin(); 
  Dxl.begin(3); 
  Dxll.begin(3); 
  Dxl.setPacketType(DXL_PACKET_TYPE1);

  for (int i = 0; i < 20; i++){
    PrevGoalPos[i] = step[i];
  }
  
  MotionPagePlay(step, 10000, 0);
  for (int i = 0; i < 18; i++)
  {
    Dxl.jointMode(id[i]); 
  }
  
  Dxll.setPacketType(DXL_PACKET_TYPE2);
  for (int i = 18; i < 20; i++)
  {
    Dxll.jointMode(id[i]);
  }
}

void loop() {
  gerak( ,2000)
}

void gerak(word nilai_derajat[][18], word time){
  for (int i = 0; i < (sizeof(Maju_Baru1) / sizeof(nilai_derajat[0])); i++) { // 2. Loop, baca, dan kirim data setiap servo
    for(int j = 0; j < 18; j++){    
      step[i] = nilai_derajat[i][j];
    }
    MotionPagePlay(step, time, 0);
  }

}







