// void MotionPagePlay(word * wGoalPos, word wTimeMill, word wPauseTime)
// {
//   delay(wPauseTime);
//   word wNumOfStep = wTimeMill / 20;
//   word wCount;
//   int i = 0;
//   int j = 1;
//   word wTempGoalPos[21];
//   for (wCount = 0; wCount < wNumOfStep; wCount++)
//   {
//     for (i = 1; i<=20; i++)
//     {
//       if(wGoalPos[i] > PrevGoalPos[i])
//         GoalPos[i] = PrevGoalPos[i] + (wGoalPos[i] - PrevGoalPos[i]) * wCount / wNumOfStep;
//       else
//         GoalPos[i] = PrevGoalPos[i] - (PrevGoalPos[i] - wGoalPos[i]) * wCount / wNumOfStep;
//     }
//     i=1;
//     for(j = 1;j<=54;j+=3){
//       SyncPage1[j] = GoalPos[i];
//       i++;
//     }
    
//     for(j = 1;j<=6;j+=3){
//       SyncPage2[j] = GoalPos[i];
//       i++;
//     }
//     Dxl.setPacketType(DXL_PACKET_TYPE1);
//     Dxll.setPacketType(DXL_PACKET_TYPE2);
//     Dxl.syncWrite(30,2, SyncPage1, 54);
//     Dxll.syncWrite(30,2, SyncPage2 , 6);


//   }
//   for (i = 1; i<21; i++)
//   {
//     PrevGoalPos[i] = wGoalPos[i];
//   }
//   //delay(5);
// }