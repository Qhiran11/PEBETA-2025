void MotionPagePlay(word * wGoalPos, word wTimeMill, word wPauseTime)
{
  delay(wPauseTime);
  word wNumOfStep = wTimeMill / 20;
  word wCount;
  int i = 0;
  int j = 1;
  word wTempGoalPos[21];
  for (wCount = 0; wCount < wNumOfStep; wCount++)
  {
    for (i = 1; i<=20; i++)
    {
      if(wGoalPos[i] > PrevGoalPos[i])
        GoalPos[i] = PrevGoalPos[i] + (wGoalPos[i] - PrevGoalPos[i]) * wCount / wNumOfStep;
      else
        GoalPos[i] = PrevGoalPos[i] - (PrevGoalPos[i] - wGoalPos[i]) * wCount / wNumOfStep;
    }
    i=1;
    for(j = 1;j<=54;j+=3){
      SyncPage1[j] = GoalPos[i];
      i++;
    }
    
    for(j = 1;j<=6;j+=3){
      SyncPage2[j] = GoalPos[i];
      i++;
    }
    Dxl.setPacketType(DXL_PACKET_TYPE1);
    Dxll.setPacketType(DXL_PACKET_TYPE2);
    Dxl.syncWrite(30,2, SyncPage1, 54);
    Dxll.syncWrite(30,2, SyncPage2 , 6);


  }
  for (i = 1; i<21; i++)
  {
    PrevGoalPos[i] = wGoalPos[i];
  }
  //delay(5);
}



void stop2()
{
  for(int i=0; i<19; i++){    
    step[i]=stepstop3[i];  
  }
  MotionPagePlay(step, 1000, 0);  
}  


int speedkiri=38;
int speedkanan=38;
void maju(){
  majumax(speedkiri,speedkanan);
  majumin(speedkiri,speedkanan);

}


void majumax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
  //0
  for(int i=7; i<19; i++){
    step[i]=stepmaju0[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 450, 0);
  for(int i=7; i<19; i++){
    step[i]=stepmaju1[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 650, 0);
  for(int i=7; i<19; i++){
    step[i]=stepmaju2[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 150, 0);
}

void majumin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  
  for(int i=7; i<19; i++){
    step[i]=stepmaju3[i];  
  }
  
  speedmax=1023;
  MotionPagePlay(step, 450, 0);

  for(int i=7; i<19; i++)
  {
    step[i]=stepmaju4[i];  
  }
  
  speedmax=1023;
  MotionPagePlay(step, 650, 0);

  for(int i=7; i<19; i++){
    step[i]=stepmaju5[i];  
  }
  
  speedmax=1023;
  MotionPagePlay(step, 150, 0);

}