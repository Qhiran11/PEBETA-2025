void ready11(word nilai_derajat[18], word time){
  // Copy 18 nilai (indeks 0-17)
  for(int i=0; i<18; i++){    
    step[i] = nilai_derajat[i];
  }
  MotionPagePlay(step, time, 0);
}

void sapa_orang(word time){
  for(int i=0; i<18; i++){    
    step[i] = sapa_orang1[i];
  }
  MotionPagePlay(step, time, 0);

  delay(500);
  for (int k = 0; k < 5; k++){ // Ubah var loop jadi k biar aman
    for(int i=0; i<18; i++){    
      step[i] = sapa_orang2[i];
    }
    MotionPagePlay(step, time, 0);

    for(int i=0; i<18; i++){    
      step[i] = sapa_orang3[i];
    }
    MotionPagePlay(step, time, 0);
  }
}

void putarkanan(word time){
  putarmaxkn(25, time);
  putarminkn(25, time);
}

void putarkiri(word time){
  putarmaxkr(25, time);
  putarminkr(25, time);
}

void majuPelan2(word time)
{
  // Loop copy 0-17 (untuk 18 servo)
  for(int i=0; i<18; i++){ step[i] = stepmaju3[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
  
  for(int i=0; i<18; i++){ step[i] = stepmaju4[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
  
  for(int i=0; i<18; i++){ step[i] = stepmaju5[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
  
  for(int i=0; i<18; i++){ step[i] = stepmaju0[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
  
  for(int i=0; i<18; i++){ step[i] = stepmaju1[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
  
  for(int i=0; i<18; i++){ step[i] = stepmaju2[i]; }
  speedmax=1023;
  MotionPagePlay(step, time, 0);
}


// Putar kanan ===================================================
// CATATAN PENTING: 
// step[0] = ID 1, step[1] = ID 2, dst.
// Indeks bergeser -1 dari kode asli.
// Loop i=7 (ID 8) di kode asli, sekarang menjadi i=6 (ID 7) jika data array dimulai dari servo 1.
// TAPI: Di file header, array stepputarX[18] sudah berisi data dari ID 1.
// Kode asli: loop i=7 copy stepputarX[i].
// Karena array stepputar sekarang 0-based (berisi ID 1-18), maka ID 8 ada di indeks 7.
// Jadi loop tetap i=6 sampai 17 (untuk ID 7 sampai 18).

void putarmaxkn(int derajat, word time)
{
  // Modifikasi kaki (ID 1-6 -> Indeks 0-5)
  step[0] = 512 - derajat;
  step[1] = 512 + derajat;
  step[2] = 512 + derajat;
  step[3] = 512 - derajat;
  step[4] = 512 - derajat;
  step[5] = 512 + derajat;

  // 0 (Copy sisa body, ID 7-18 -> Indeks 6-17)
  for(int i=6; i<18; i++){ step[i] = stepputar0[i]; }
  MotionPagePlay(step, time, 0);

  // 1
  for(int i=6; i<18; i++){ step[i] = stepputar1[i]; }
  MotionPagePlay(step, time, 0);

  // 2
  for(int i=6; i<18; i++){ step[i] = stepputar2[i]; }
  MotionPagePlay(step, time, 0);
}

void putarminkn(int derajat, word time)
{
  // ID 1-6 -> Indeks 0-5
  step[0] = 512 + derajat;
  step[1] = 512 - derajat;
  step[2] = 512 - derajat;
  step[3] = 512 + derajat;
  step[4] = 512 + derajat;
  step[5] = 512 - derajat;

  // 3
  for(int i=6; i<18; i++){ step[i] = stepputar3[i]; }
  MotionPagePlay(step, time, 0);
  
  // 4
  for(int i=6; i<18; i++){ step[i] = stepputar4[i]; }
  MotionPagePlay(step, time, 0);
  
  // 5
  for(int i=6; i<18; i++){ step[i] = stepputar5[i]; }
  MotionPagePlay(step, time, 0);
}

// Putar Kiri ====================================================
void putarmaxkr(int derajat, word time)
{
  step[0] = 512 + derajat;
  step[1] = 512 - derajat;
  step[2] = 512 - derajat;
  step[3] = 512 + derajat;
  step[4] = 512 + derajat;
  step[5] = 512 - derajat;

  // 0
  for(int i=6; i<18; i++){ step[i] = stepputar0[i]; }
  MotionPagePlay(step, time, 0);
  
  // 1
  for(int i=6; i<18; i++){ step[i] = stepputar1[i]; }
  MotionPagePlay(step, time, 0);
  
  // 2
  for(int i=6; i<18; i++){ step[i] = stepputar2[i]; }
  MotionPagePlay(step, time, 0);
}

void putarminkr(int derajat, word time)
{
  step[0] = 512 - derajat;
  step[1] = 512 + derajat;
  step[2] = 512 + derajat;
  step[3] = 512 - derajat;
  step[4] = 512 - derajat;
  step[5] = 512 + derajat;

  // 3
  for(int i=6; i<18; i++){ step[i] = stepputar3[i]; }
  MotionPagePlay(step, time, 0);
  
  // 4
  for(int i=6; i<18; i++){ step[i] = stepputar4[i]; }
  MotionPagePlay(step, time, 0); 

  // 5
  for(int i=6; i<18; i++){ step[i] = stepputar5[i]; }
  MotionPagePlay(step, time, 0);
}