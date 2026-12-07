void gerak(int nilai_derajat[18], int tunda){
  if (tunda == 0){
    for (int i = 0; i < JUMLAH_SERVO; i++) {Dxl.goalPosition(id[i], nilai_derajat[i]);}
    delay(50);
  }
  else {
    for (int i = 0; i < JUMLAH_SERVO; i++) {
      Dxl.goalPosition(id[i], nilai_derajat[i]);
      if (i == 6 || i ==12 ){delay(tunda);}
    }
  }

}


void jalankan_gerakan(){

  for (int i = 0; i < JUMLAH_SERVO; i++) {
    Dxl.jointMode(id[i]);
//    Dxl.writeByte(id[i], ADDR_COMPLIANCE_SLOPE, NILAI_SLOPE_BARU);
//    Dxl.writeByte(id[i], ADDR_COMPLIANCE_SLOPE + 1, NILAI_SLOPE_BARU);
    Dxl.writeByte(id[i], ADDR_TORQUE_ENABLE, 1); // Kirim nilai 0 (OFF) ke alamat Torque Enable (24)
  }
}

void rekam_gerakan(){
  for (int id = 0; id < JUMLAH_SERVO; id++) {// Loop ke setiap servo dan matikan torsi-nya
    Dxl.writeByte(id, ADDR_TORQUE_ENABLE, 0); // Kirim nilai 0 (OFF) ke alamat Torque Enable (24)
  }
}
