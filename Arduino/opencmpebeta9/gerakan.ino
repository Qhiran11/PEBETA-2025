void gerak(int nilai_derajat[18], int tunda){
  if (tunda == 0){
    for (int i = 0; i < SERVO_COUNT; i++) {Dxl.goalPosition(id[i], nilai_derajat[i]);}
    delay(50);
  }
  else {
    for (int i = 0; i < SERVO_COUNT; i++) {
      Dxl.goalPosition(id[i], nilai_derajat[i]);
      if (i == 6 || i ==12 ){delay(tunda);}
    }
  }

}
