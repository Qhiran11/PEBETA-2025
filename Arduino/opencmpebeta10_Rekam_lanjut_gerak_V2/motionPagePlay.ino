void MotionPagePlay(word * wGoalPos, word wTimeMill, word wPauseTime)
{
  if (wPauseTime > 0)delay(wPauseTime);
  word wNumOfStep = wTimeMill / 20;
  word wCount;
  int i = 0;
  int j = 1;


  for (wCount = 0; wCount < wNumOfStep; wCount++)
  {
    for (i = 0; i < 20; i++)
    {
      if(wGoalPos[i] > PrevGoalPos[i])
        GoalPos[i] = PrevGoalPos[i] + (wGoalPos[i] - PrevGoalPos[i]) * wCount / wNumOfStep;
      else
        GoalPos[i] = PrevGoalPos[i] - (PrevGoalPos[i] - wGoalPos[i]) * wCount / wNumOfStep;
    }

    // Mengisi SyncPage1 (Servo ID 1-18, indeks array 0-17)
    // Struktur SyncPage: [ID, POS, SPD, ID, POS, SPD...]
    // Kita mengisi slot POS yang ada di indeks 1, 4, 7... (j=1, j+=3)
    i = 0; // Reset i untuk membaca GoalPos dari indeks 0
    for(j = 1; j <= 54; j += 3){
      SyncPage1[j] = GoalPos[i];
      i++;
    }
    
    // Mengisi SyncPage2 (Servo ID 19-20, indeks array 18-19)
    // i tidak di-reset, melanjutkan dari servo ke-19 (indeks 18)
    for(j = 1; j <= 6; j += 3){
      SyncPage2[j] = GoalPos[i];
      i++;
    }

    Dxl.setPacketType(DXL_PACKET_TYPE1);
    Dxl.syncWrite(30, 2, SyncPage1, 54); // 18 servo * 3 byte
    Dxll.syncWrite(30, 2, SyncPage2, 6);  // 2 servo * 3 byte
  }

  // Simpan posisi akhir sebagai posisi awal untuk gerakan berikutnya
  for (i = 0; i < 20; i++)
  {
    PrevGoalPos[i] = wGoalPos[i];
  }
}