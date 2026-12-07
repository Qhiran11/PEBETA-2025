// //#define DXL_BUS_SERIAL1 1  //Dynamixel on Serial3(USART3)  <-OpenCM 485EXP
// #define DXL_BUS_SERIAL3 3  //Dynamixel on Serial3(USART3)  <-OpenCM 485EXP

// /* Dynamixel ID defines */
// // i ID servo evi
// word id[21]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};

// int speed=0; 
// int speedmax=1023;
// int speedmaxleft = 450;
// int goal=512;
// int speedkiri=38;
// int speedkanan=38;
// int derajatputar=38;
// int value=0;
// int mod=0; 
// int mod1=0;
// int mj=0;
// int count=0;

// char received[10];  // Buffer untuk menyimpan data
// int index = 0;      // Index buffer

// word ready[21]={0,512,512,512,512,512,512,527,492,527,492,527,492,527,492,527,492,527,492,}; 

// // Maju                1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18 
// word stepstop1[19]={0,512,512,512,512,512,512,580,444,580,444,580,444,590,434,590,434,590,434};  //naik normal
// word stepstop0[19]={0,512,512,512,512,512,512,527,492,527,492,527,492,527,492,527,492,527,492,}; // naik setengah
// word stepstop2[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,}; // naik tinggi
// word stepstop3[19]={0,610,414,512,512,414,610,542,482,542,482,542,482,542,482,542,482,542,482,}; // stop geser

// //sodok                       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18  
// word stepsodokkorban1[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban2[19]={0,558,466,558,466,558,466,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban3[19]={0,604,420,604,420,604,420,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban4[19]={0,650,374,650,374,650,374,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban5[19]={0,604,420,604,420,604,420,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban6[19]={0,558,466,558,466,558,466,542,482,542,482,542,482,542,482,542,482,542,482,};
// word stepsodokkorban7[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,};

// // Maju4444            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmaju0[19]={0,550,550,474,474,550,550,425,662,362,599,425,662,430,626,398,594,430,626};
// word stepmaju1[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
// word stepmaju2[19]={0,550,550,474,474,550,550,362,599,425,662,362,599,398,594,430,626,398,594};
// word stepmaju3[19]={0,474,474,550,550,474,474,362,599,425,662,362,599,398,594,430,626,398,594};
// word stepmaju4[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
// word stepmaju5[19]={0,474,474,550,550,474,474,425,662,362,599,425,662,430,626,398,594,430,626};

// // miring rahid          1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmiring0[19]={0,550,550,474,474,550,550,580,555,349,330,580,555,590,547,339,341,590,547};
// word stepmiring1[19]={0,550,550,474,474,550,550,580,330,580,330,580,330,590,341,590,341,590,341};
// word stepmiring2[19]={0,550,550,474,474,550,550,341,330,580,555,341,330,351,341,590,547,351,341};
// word stepmiring3[19]={0,474,474,550,550,474,474,341,330,580,555,341,330,351,341,590,547,351,341};
// word stepmiring4[19]={0,474,474,550,550,474,474,580,330,580,330,580,330,590,341,590,341,590,341};
// word stepmiring5[19]={0,474,474,550,550,474,474,580,555,349,330,580,555,590,547,339,341,590,547}; //belum done

// word majuatas0[19]={0,550,550,474,474,550,550,580,555,349,330,580,555,590,547,339,341,590,547};// kiri maju angkat, kanan turun mundur
// word majuatas1[19]={0,550,550,474,474,550,550,580,330,580,330,580,330,590,341,590,341,590,341};// turun
// word majuatas2[19]={0,550,550,474,474,550,550,341,330,580,555,341,330,351,341,590,547,351,341};//kanan
// word majuatas3[19]={0,474,474,550,550,474,474,341,330,580,555,341,330,351,341,590,547,351,341};//maju, kanan
// word majuatas4[19]={0,474,474,550,550,474,474,580,330,580,330,580,330,590,341,590,341,590,341};//turun
// word majuatas5[19]={0,474,474,550,550,474,474,580,555,349,330,580,555,590,547,339,341,590,547};//kiri angkat DONE

// word stepmundur0[19]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694};
// word stepmundur1[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
// word stepmundur2[19]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594};
// word stepmundur3[19]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594};
// word stepmundur4[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
// word stepmundur5[19]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694};

// // Maju Rintangan tangga     1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word steptanggaasuu0[19]={0,550,550,474,474,610,534,527,600,424,467,607,620,550,590,434,474,600,610};//maju, kiri angkat
// word steptanggaasuu1[19]={0,550,550,474,474,610,534,527,497,557,467,677,347,550,474,550,474,670,354};// turun
// word steptanggaasuu2[19]={0,550,550,474,474,610,534,424,497,557,600,404,417,434,474,550,590,414,354};//kanan
// word steptanggaasuu3[19]={0,474,474,550,550,534,414,424,497,557,600,404,417,434,474,550,590,414,354};//maju, kanan
// word steptanggaasuu4[19]={0,474,474,550,550,534,414,527,497,557,467,677,347,550,474,550,474,670,354};//turun
// word steptanggaasuu5[19]={0,474,474,550,550,534,414,527,600,424,467,607,620,550,590,434,474,600,610};//kiri angkat

// // step ready tangga         1   2   3   4   5   6   7   8   9  10  11  12  13  14  15  16  17  18
//  word steptanggaajg[19]= {0,530,494,512,512,610,414,410,614,512,512,710,314,410,614,512,512,740,284};

// // Maju tangga surga        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word steptanggaajg0[19]={0,550,550,474,474,550,550,607,600,424,417,607,620,600,590,434,424,600,610};// kiri maju angkat, kanan turun mundur
// word steptanggaajg1[19]={0,550,550,474,474,550,550,412,612,512,512,612,412,412,612,512,512,612,412};// turun =
// word steptanggaajg2[19]={0,550,550,474,474,550,550,424,612,512,600,404,412,434,612,512,590,414,412};//kanan =<
// word steptanggaajg3[19]={0,474,474,550,550,474,474,424,417,607,600,404,417,434,424,600,590,414,424};//maju, kanan
// word steptanggaajg4[19]={0,474,474,550,550,474,474,412,612,512,512,612,412,412,612,512,512,612,412};//turun=
// word steptanggaajg5[19]={0,474,474,550,550,474,474,412,600,424,417,612,620,412,590,434,512,612,610};//kiri angkat =<

// // Maju Rintangan             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmajurintang0[19]={0,550,550,474,474,550,550,580,682,349,444,580,672,590,672,339,434,590,672};// kiri maju angkat, kanan turun mundur
// word stepmajurintang1[19]={0,550,550,474,474,550,550,580,444,580,444,580,444,590,434,590,434,590,434};// turun
// word stepmajurintang2[19]={0,550,550,474,474,550,550,341,444,580,670,341,444,351,434,590,682,351,434};//kanan
// word stepmajurintang3[19]={0,474,474,550,550,474,474,341,444,580,670,341,444,351,434,590,682,351,434};//maju, kanan
// word stepmajurintang4[19]={0,474,474,550,550,474,474,580,444,580,444,580,444,590,434,590,434,590,434};//turun
// word stepmajurintang5[19]={0,474,474,550,550,474,474,580,682,349,444,580,672,590,672,339,434,590,672};//kiri angkat DONE

// // Maju Rintang 2024        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmajukadek0[19]={0,550,550,474,474,550,550,540,722,349,444,580,672,650,602,339,434,590,672};// kiri maju angkat, kanan turun mundur
// word stepmajukadek1[19]={0,550,550,474,474,550,550,540,484,580,444,580,444,650,364,590,434,590,434};// turun
// word stepmajukadek2[19]={0,550,550,474,474,550,550,301,484,580,670,341,444,471,364,590,682,351,434};//kanan
// word stepmajukadek3[19]={0,474,474,550,550,474,474,301,484,580,670,341,444,471,364,590,682,351,434};//maju, kanan
// word stepmajukadek4[19]={0,474,474,550,550,474,474,540,484,580,444,580,444,650,364,590,434,590,434};//turun
// word stepmajukadek5[19]={0,474,474,550,550,474,474,540,722,349,444,580,672,650,602,339,434,590,672};//kiri angkat DONE

// // Maju turunan new  dipake        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmajurintangturun0[19]={0,550,570,474,474,550,550,630,630,351,469,480,672,640,676,436,454,500,590};// kiri maju angkat, kanan turun mundur
// word stepmajurintangturun1[19]={0,550,570,474,474,550,550,630,394,555,469,480,544,640,384,570,454,500,524};// turun
// word stepmajurintangturun2[19]={0,550,570,474,474,550,550,424,394,555,650,384,544,348,384,570,588,434,524};//kanan
// word stepmajurintangturun3[19]={0,454,474,550,550,474,474,424,394,555,650,384,544,348,384,570,588,434,524};//maju, kanan
// word stepmajurintangturun4[19]={0,454,474,550,550,474,474,630,394,555,469,480,544,640,384,570,454,500,524};//turun
// word stepmajurintangturun5[19]={0,454,474,550,550,474,474,630,630,351,469,480,672,640,676,436,454,500,590};//kiri angkat  DONE


// // putar rintang TURUNAN            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepputarrintangturun0[19]={0,512,614,614,512,512,614,630,630,424,469,480,662,640,600,434,454,500,610};// kiri maju angkat
// word stepputarrintangturun1[19]={0,512,614,614,512,512,614,630,394,555,469,480,544,640,384,570,454,500,524};// turun
// word stepputarrintangturun2[19]={0,512,614,614,512,512,614,424,394,555,600,362,544,434,384,570,590,424,524};// kanan
// word stepputarrintangturun3[19]={0,614,512,512,614,614,512,424,394,555,600,362,544,434,384,570,590,424,524};// maju kanan
// word stepputarrintangturun4[19]={0,614,512,512,614,614,512,630,394,555,469,480,544,640,384,570,454,500,524};// turunn
// word stepputarrintangturun5[19]={0,614,512,512,614,614,512,630,630,424,469,480,662,640,600,434,454,500,610};// kiri angkat DONE

// // mundur Rintangan          1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepmundurrint0[19]={0,474,474,550,550,474,474,580,600,424,444,580,620,590,590,434,434,590,610};
// word stepmundurrint1[19]={0,474,474,550,550,474,474,580,444,580,444,580,444,590,434,590,434,590,434};
// word stepmundurrint2[19]={0,474,474,550,550,474,474,424,444,580,600,404,444,434,434,590,590,414,434};
// word stepmundurrint3[19]={0,550,550,474,474,550,550,424,444,580,600,404,444,434,434,590,590,414,434};
// word stepmundurrint4[19]={0,550,550,474,474,550,550,580,444,580,444,580,444,590,434,590,434,590,434};
// word stepmundurrint5[19]={0,550,550,474,474,550,550,580,600,424,444,580,620,590,590,434,434,590,610};

// word step[21]={0,512,512,512,512,512,512,450,574,450,574,450,574,450,574,450,574,450,574,200,512};

// // geser 2024 pantek             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word steptangganyamping0[19]={0,610,414,512,512,414,610,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
// word steptangganyamping1[19]={0,610,414,512,512,414,610,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
// word steptangganyamping2[19]={0,610,414,512,512,414,610,344,467,557,680,344,467,340,400,470,684,340,400};// turun
// word steptangganyamping3[19]={0,610,414,512,512,414,610,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
// word steptangganyamping4[19]={0,610,414,512,512,414,610,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
// word steptangganyamping5[19]={0,610,414,512,512,414,610,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri   belum DONE

// /////////////////////////////////////////////////////////////////////////////////NYAMPING LURUS RAHID/////////////////////////////////////////////////////////////////////////////////////////////////////////
// //  2024 nyamping lurus    KIRI 1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18    1.1
// word stepnyampinglurus0[19]={0,610,464,512,512,414,560,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
// word stepnyampinglurus1[19]={0,610,464,512,512,414,560,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
// word stepnyampinglurus2[19]={0,610,464,512,512,414,560,344,467,557,680,344,467,340,400,470,684,340,400};// turun
// word stepnyampinglurus3[19]={0,560,414,512,512,464,610,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
// word stepnyampinglurus4[19]={0,560,414,512,512,464,610,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
// word stepnyampinglurus5[19]={0,560,414,512,512,464,610,557,680,344,467,557,680,470,684,340,400,470,684};// geser tarik kiri

// ////2024 nyamping lurus   KANAN  1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18    1.1
// word stepnyampinglurus6[19] ={0,610,464,512,512,404,590,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
// word stepnyampinglurus7[19] ={0,610,464,512,512,404,590,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
// word stepnyampinglurus8[19] ={0,610,464,512,512,404,590,344,467,557,680,344,467,340,400,470,684,340,400};// turun
// word stepnyampinglurus9[19] ={0,560,404,512,512,464,640,344,467,557,680,344,467,340,535,625,684,340,515};// kiri angkat
// word stepnyampinglurus10[19]={0,560,404,512,512,464,640,557,467,557,467,557,467,470,535,625,400,470,515};// turun, kiri 
// word stepnyampinglurus11[19]={0,560,404,512,512,464,640,557,680,344,467,557,680,470,684,340,400,470,684};// geser tarik kiri

// // geser 2024 atas      1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepgeser0[19]={0,605,400,512,512,414,624,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
// word stepgeser1[19]={0,605,400,512,512,414,624,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
// word stepgeser2[19]={0,605,400,512,512,414,624,344,467,557,680,344,467,340,400,470,684,340,400};// turun
// word stepgeser3[19]={0,605,400,512,512,414,624,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
// word stepgeser4[19]={0,605,400,512,512,414,624,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
// word stepgeser5[19]={0,605,400,512,512,414,624,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri   belum DONE


// //  2024 nyamping pantek   1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepnyamping0[19]={0,560,464,512,512,464,560,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
// word stepnyamping1[19]={0,560,464,512,512,464,560,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
// word stepnyamping2[19]={0,560,464,512,512,464,560,344,467,557,680,344,467,340,400,470,684,340,400};// turun
// word stepnyamping3[19]={0,560,464,512,512,464,560,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
// word stepnyamping4[19]={0,560,464,512,512,464,560,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
// word stepnyamping5[19]={0,560,464,512,512,464,560,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri

// // Putar
// //                      1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepputar0[19]={0,512,614,614,512,512,614,414,680,344,595,414,680,417,664,360,607,417,664};
// word stepputar1[19]={0,512,614,614,512,512,614,414,595,430,595,414,590,417,607,417,607,417,607};
// word stepputar2[19]={0,512,614,614,512,512,614,344,595,430,680,344,590,360,607,417,664,360,607}; 
// word stepputar3[19]={0,614,512,512,614,614,512,344,595,430,680,344,590,360,607,417,664,360,607};
// word stepputar4[19]={0,614,512,512,614,614,512,414,595,430,595,414,590,417,607,417,607,417,607}; 
// word stepputar5[19]={0,614,512,512,614,614,512,414,680,344,595,414,680,417,664,360,607,417,664};

// // putar rintang               1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepputarrintang0[19]={0,512,614,614,512,512,614,557,570,362,467,557,689,550,565,459,474,550,570};// kiri angkat
// word stepputarrintang1[19]={0,512,614,614,512,512,614,557,467,557,467,557,467,550,474,550,474,550,474};// maju, kiri angkat
// word stepputarrintang2[19]={0,512,614,614,512,512,614,362,467,557,570,362,467,459,474,550,565,420,474};// turun
// word stepputarrintang3[19]={0,614,512,512,614,614,512,362,467,557,570,362,467,459,474,550,565,420,474};// kanan angkat
// word stepputarrintang4[19]={0,614,512,512,614,614,512,557,467,557,467,557,467,550,474,550,474,550,474};// maju, kanan angkat
// word stepputarrintang5[19]={0,614,512,512,614,614,512,557,570,362,467,557,689,550,565,459,474,550,570};// turun

// // putar tinggi bet anjay       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepputarrintang6 [19]={0,512,614,614,512,512,614,576,662,330,444,576,662,590,590,434,434,590,590};// kiri angkat
// word stepputarrintang7 [19]={0,512,614,614,512,512,614,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kiri angkat
// word stepputarrintang8 [19]={0,512,614,614,512,512,614,330,444,576,662,330,444,434,434,590,590,400,434};// turun
// word stepputarrintang9 [19]={0,614,512,512,614,614,512,330,444,576,662,330,444,434,434,590,590,400,434};// kanan angkat
// word stepputarrintang10[19]={0,614,512,512,614,614,512,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kanan angkat
// word stepputarrintang11[19]={0,614,512,512,614,614,512,576,662,330,444,576,662,590,590,434,434,590,590};// turun putar biasa 

// //putar slow             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word putarslow6 [19]={0,512,614,614,512,512,614,576,662,350,444,576,662,590,590,434,434,590,590};// kiri angkat
// word putarslow7 [19]={0,512,614,614,512,512,614,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kiri angkat
// word putarslow8 [19]={0,512,614,614,512,512,614,330,444,576,662,330,444,434,434,590,590,400,434};// turun
// word putarslow9 [19]={0,614,512,512,614,614,512,330,444,576,662,330,444,434,434,590,590,400,434};// kanan angkat
// word putarslow10[19]={0,614,512,512,614,614,512,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kanan angkat
// word putarslow11[19]={0,614,512,512,614,614,512,576,662,350,444,576,662,590,590,434,434,590,590};// turun putar biasa


// // Geser Kanan            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepgeserkn0[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,354,664,360,550,354,664};// kiri angkat
// word stepgeserkn1[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,354,610,414,550,354,610};// maju, kiri angkat
// word stepgeserkn2[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,610,414,664,360,610};// turun
// word stepgeserkn3[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,550,354,664,360,550};// kanan angkat
// word stepgeserkn4[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,414,550,354,610,414,550};// maju, kanan angkat
// word stepgeserkn5[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,414,664,360,610,414,664};// turun


// // Geser Kiri
// word stepgeserkr0[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,474,664,360,670,474,664};// kiri angkat
// word stepgeserkr1[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,474,610,414,670,474,610};// maju, kiri angkat
// word stepgeserkr2[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,610,414,664,360,610};// turun
// word stepgeserkr3[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,670,474,664,360,670};// kanan angkat
// word stepgeserkr4[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,414,670,474,610,414,670};// maju, kanan angkat
// word stepgeserkr5[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,414,664,360,610,414,664};// turun


// ///////////////////////////////////////////////////////////////////////////////////////////////////SERONG 2024////////////////////////////////////////////////////////////////////////

// //Serong Kanan
// //                         1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepserongkn0[19]={0,550,550,474,474,550,550,514,580,444,505,514,580,474,644,480,530,474,644};
// word stepserongkn1[19]={0,550,550,474,474,550,550,514,510,514,510,514,510,474,590,534,530,474,590};
// word stepserongkn2[19]={0,550,550,474,474,550,550,444,510,519,580,444,510,480,590,534,644,480,590};
// word stepserongkn3[19]={0,474,474,550,550,474,474,444,510,519,580,444,510,480,530,474,644,480,530};
// word stepserongkn4[19]={0,474,474,550,550,474,474,514,510,514,510,514,510,534,530,474,590,534,530};
// word stepserongkn5[19]={0,474,474,550,550,474,474,514,580,444,505,514,580,534,644,480,590,534,644};


// //Serong Kiri
// //                         1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word stepserongkr0[19]={0,550,550,474,474,550,550,514,580,444,505,514,580,574,564,460,570,574,564};
// word stepserongkr1[19]={0,550,550,474,474,550,550,514,510,514,510,514,510,574,510,514,570,574,510};
// word stepserongkr2[19]={0,550,550,474,474,550,550,444,510,519,580,444,510,460,510,514,564,460,510};
// word stepserongkr3[19]={0,474,474,550,550,474,474,444,510,519,580,444,510,460,570,574,564,460,570};
// word stepserongkr4[19]={0,474,474,550,550,474,474,514,510,514,510,514,510,514,570,574,510,514,570};
// word stepserongkr5[19]={0,474,474,550,550,474,474,514,580,444,505,514,580,514,564,460,510,514,564};


// // rintangpecah       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
// word ripecah0[19]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694};
// word ripecah1[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
// word ripecah2[19]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594};
// word ripecah3[19]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594};
// word ripecah4[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
// word ripecah5[19]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694};
// // ripper
// word stepgrip0[21]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694,200,512};
// word stepgrip1[21]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594,680,320};
// word stepgrip2[21]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594,620,180};
// //word stepgrip3[21]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594,1023,0};
// word stepgrip4[21]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594,450,460};
// //word stepgrip5[21]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694,1023,0};

// word SyncPage1[54]=
// { 
//   // ID, Derajat, Speed
//   id[1],0,speedmax,  
//   id[2],0,speedmax,  
//   id[3],0,speedmax,  
//   id[4],0,speedmax, 
//   id[5],0,speedmax,  
//   id[6],0,speedmax, 
//   id[7],0,speedmax,  
//   id[8],0,speedmax, 
//   id[9],0,speedmax,  
//   id[10],0,speedmax,  
//   id[11],0,speedmax,  
//   id[12],0,speedmax,  
//   id[13],0,speedmax,  
//   id[14],0,speedmax, 
//   id[15],0,speedmax,  
//   id[16],0,speedmax, 
//   id[17],0,speedmax,  
//   id[18],0,speedmax, 
// };

// word SyncPage2[6]=
// {
//   id[19],0,speedmax,
//   id[20],0,speedmax,
// }; 

// word GoalPos[21], PrevGoalPos[21];
// word wGoalPos[21];
// int RcvData =0;



// //Dynamixel Dxl(DXL_BUS_SERIAL1);
// //Dynamixel Dxll(DXL_BUS_SERIAL1);
// Dynamixel Dxl(DXL_BUS_SERIAL3);
// Dynamixel Dxll(DXL_BUS_SERIAL3);

// const int  trigger_motion = 18; 
// int isStair = 0;

// const int  anjayy_motion = 19; /// 19
// int isAnjayy = 0;

// const int  tangga_motion = 17; /// 17
// int isTangga = 0;


// void setup() {
//   SerialUSB.begin();
//   for (int i=1;i<=20;i++){
//     PrevGoalPos[i]=step[i];
//   }
//   MotionPagePlay(step, 10000, 0);

//   // Dynamixel 2.0 Baudrate -> 0: 9600, 1: 57600, 2: 115200, 3: 1Mbps 
//   Dxl.begin(3);
//   Dxll.begin(3);
//   Dxl.setPacketType(DXL_PACKET_TYPE1);
//   for (int i=1;i<=18;i++)
//   {
//     Dxl.jointMode(id[i]); //jointMode() is to use position mode
//   }
  
//   Dxll.setPacketType(DXL_PACKET_TYPE2);
//   for (int i=19;i<=20;i++)
//   {
//     Dxll.jointMode(id[i]);
//   }
 
//   //--------------------------------------------------------------------------------
  
//   for(int i=0;i<7;i++){
//      stop1();
//   }
  
// }

// /// ================= new =================================
// #include <stdint.h> // ==> Digunakan untuk mendefinisikan variabel dengan tipe "int16_t"
// int16_t data[5]; // ==> Array untuk menyimpan derajat yang di kirim dari komputer 
// /// =======================================================
// void loop () {  
   
//   awal:

//   if (SerialUSB.available() >= 10) { // ==> proses membaca data dari komnikasi serial dalam hal ini LAPTOP
//      // ===============Loop untuk menyimpan semua data dari laptop ke dalam array tadi ================
//      for (int i = 0; i < 5; i++) {
//        data[i] = (SerialUSB.read() << 8) | SerialUSB.read(); // ==> proses menyimpan data ke array
//      }
//      value = data[0];
//    }
  
//   if(value==235){
//       majuPelan();
//       goto awal;
//   };
//   //  
//     isStair = digitalRead(trigger_motion);
//     isAnjayy = digitalRead(anjayy_motion);
//     isTangga = digitalRead(tangga_motion);
    
//   if(value==255 && isStair==1 ){ //// void sodok ready
//       sodok();
//       mj=0;  
//       goto awal;
//     }
    
//   if(value>=1 && value <6  && isTangga==1 && isStair==1 && isAnjayy ==1 ){ //// void sodok ready
//       sodok_rahid();
//       mj=0;  
//       goto awal;
//     }

//   //if(value==254 && isStair==1 ){ // void miring tangga
//   //  miring();
//   //  mj=0;
//   //  goto awal;
//   //}

//   if(value==248 && isStair==1 ){ // void miring tangga
//     geser_kiri();
//     mj=0;
//     goto awal;
//   }

//   if(value==248 && isStair==0 ){ // void miring tangga
//     geser_kanan();
//     mj=0;
//     goto awal;
//   }

//   // if(value == 254 ){
//   // sodok();
//   // goto awal;
//   // }

//   //////////////////////////////////////////// PWM MUNDUR SLEBEWEWE //////////////////////////////////////////////////////////////////////

//   if(value>=1 && value <39 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {
//       mundurrintangmax(value-1,38);
      
//       mj=1;
//       goto awal; 
//     };
    
//     if( value>=1 && value <39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {   
//       mundurrintangmin(value-1,38);
//       mj=0;
//       goto awal;
//     }
    
//     if(value==39 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {
//       mundurrintangmax(38,38);   
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     { 
//       mundurrintangmin(38,38);
//       mj=0;
      
//       goto awal;
//     }
    
//   //  PWM Kanan MIRING Tangga
//     if(value>=40 && value<=77 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {
//       mundurrintangmax(38, value-40);
//       mj=1;
        
//       goto awal;
//     }
    
//     if(value>=40 && value<=77 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {
//       mundurrintangmin(38, value-40);
//       mj=0;
        
//       goto awal;
//     }
    
//     if(value==40 && mj==0 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     {
//       mundurrintangmax(38,38);    
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==1 && isAnjayy ==0 && isTangga ==0)
//     { 
//       mundurrintangmin(38,38);
//       mj=0;
      
//       goto awal;
//     }

//   //PWM Kiri Rintang turun anjay
//     if(value>=1 && value <39 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {
//   //    majurintangmax(value-1,38);
//       majukadekmax (value-1,38);
//       mj=1;
//       goto awal; 
//     };
    
//     if( value>=1 && value <39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {   
//   //    majurintangmin(value-1,38);
//       majukadekmin (value-1,38);
//       mj=0;
//       goto awal;
//     }
    
//     if(value==39 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {
//   //    majurintangmax(38,38);
//       majukadekmax (38,38);   
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     { 
//   //    majurintangmin(38,38);
//       majukadekmin (38,38);
//       mj=0;
      
//       goto awal;
//     }
    
    
//     // PWM Kanan rintang turun anjay
//     //================================================================
//     if(value>=40 && value<=77 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {
//       majukadekmax(38, value-40);
//       mj=1;
        
//       goto awal;
//     }
    
//     if(value>=40 && value<=77 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {
//       majukadekmin(38, value-40);
//       mj=0;
        
//       goto awal;
//     }
    
//     if(value==40 && mj==0 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     {
//       majukadekmax(38,38);    
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==1 && isAnjayy ==1 && isTangga ==0)
//     { 
//       majukadekmin(38,38);
//       mj=0;
      
//       goto awal;
//     }

//   ////////////////////////////////////////////// MAJU ////////////////////////////////////////////////////////

//       //PWM Kiri Rintang
//     if(value>=1 && value <39 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {
//       majurintangmax(value-1,38);
//   //    majurintangturunmax (value-1,38);
//       mj=1;
//       goto awal; 
//     };
    
//     if( value>=1 && value <39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {   
//       majurintangmin(value-1,38);
//   //    majurintangturunmin (value-1,38);
//       mj=0;
//       goto awal;
//     }
    
//     if(value==39 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {
//       majurintangmax(38,38);
//   //    majurintangturunmax (38,38);   
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     { 
//       majurintangmin(38,38);
//   //    majurintangturunmin (38,38);
//       mj=0;
      
//       goto awal;
//     }
    
    
//     // PWM Kanan rintang
//     //================================================================
//     if(value>=40 && value<=77 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {
//       majurintangmax(38, value-40);
//       mj=1;
        
//       goto awal;
//     }
    
//     if(value>=40 && value<=77 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {
//       majurintangmin(38, value-40);
//       mj=0;
        
//       goto awal;
//     }
    
//     if(value==40 && mj==0 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     {
//       majurintangmax(38,38);    
//       mj=1;
      
//       goto awal;
//     } 
    
//     if(value==39 && mj==1 && isStair==0 && isAnjayy ==0 && isTangga ==0)
//     { 
//       majurintangmin(38,38);
//       mj=0;
      
//       goto awal;
//     }

//     if(value==78)
//     {
//       mundurrintangmax(38, 38);
//       mundurrintangmin(38, 38);
        
//       goto awal;
//     }
    
//     // Geser Kanan
//     if(value==79)
//     {  
//       gesermaxkn();
//       geserminkn();
        
//       goto awal;
//     }
//     // Geser Kiri
//     if(value==80)
//     { 
//       gesermaxkr();
//       geserminkr();
        
//       goto awal;
//     }
    
//     //Putar Kanan rintang keren*****************************************************************************************************
//     if(value>=81 && value<=152 && mj==0 && isStair==0  && isAnjayy ==0)
//     {  
//       derajatputar=(value-81)*(5);
//   //    putarknmj0();
//       putarknrintangmj0();
        
//       goto awal; 
//     }; 
//     if(value>=81 && value<=152 && mj==1 && isStair==0 && isAnjayy ==0)
//     {  
//       derajatputar=(value-81)*(5);
//   //    putarknmj1();
//       putarknrintangmj1();
          
//       goto awal; 
//     } 
    
//     //Putar Kiri rintang keren******************************************************************************************************
//     if(value>=153 && value<=234 && mj==0 && isStair==0 && isAnjayy ==0)
//     {  
//       derajatputar=(value-153)*(5);
//   //    putarkrmj0();
//       putarkrrintangmj0();
        
//       goto awal;
//     }
//     if(value>=153 && value<=234 && mj==1 && isStair==0 && isAnjayy ==0)
//     {  
//       derajatputar=(value-153)*(5);
//   //    putarkrmj1();
//       putarkrrintangmj1();
        
//       goto awal;
//     }
    
    
//   //  //Putar Kanan*****************************************************************************************************
//   //  if(value>=81 && value<=152 && mj==0 && isStair==1 && isAnjayy ==0)
//   //  {  
//   //    derajatputar=(value-81)*(5);
//   //    putarknmj0();
//   //      
//   //    goto awal; 
//   //  }; 
//   //  if(value>=81 && value<=152 && mj==1 && isStair==1 && isAnjayy ==0)
//   //  {  
//   //    derajatputar=(value-81)*(5);
//   //    putarknmj1();
//   //         
//   //    goto awal; 
//   //  } 
    
//   //  //Putar Kiri******************************************************************************************************
//   //  if(value>=153 && value<=234 && mj==0 && isStair==1 && isAnjayy ==0)
//   //  {  
//   //    derajatputar=(value-153)*(5);
//   //    putarkrmj0();
//   //      
//   //    goto awal;
//   //  }
//   //  if(value>=153 && value<=234 && mj==1 && isStair==1 && isAnjayy ==0)
//   //  {  
//   //    derajatputar=(value-153)*(5);
//   //    putarkrmj1();
//   //      
//   //    goto awal;
//   //  }
    
//     if(value==236 ){
//       serongKanan();
//       goto awal;
//     }
    
//     if (value==237){
//       serongKiri();  
//       goto awal;
//     }
    
//   //  if(value==238){
//   //    putarslowkn1(20);
//   //    putarslowkn2(20);
//   //    goto awal;
//   //  }
//   //  
//   //  if(value==239){
//   //    putarslowkr1(20);
//   //    putarslowkr2(20);
//   //    goto awal;
//   //  }

//   //////===========================putar rintang tiggi bangett
//     if(value == 238 && isStair==0){
//       putarmaxkn_tinggibangetanjay(10); //25
//       putarminkn_tinggibangetanjay(10); //25;
//       goto awal;  
//     }
//     if(value ==239 && isStair==0){
//       putarmaxkr_tinggibangetanjay(10); // 25 
//       putarminkr_tinggibangetanjay(10);
//       goto awal;
//     }
    
//     if(value == 238 && isTangga==1){
//       putarmax_midkn(10); //25
//       putarmin_midkn(10); //25;
//       goto awal;  
//     }
//     if(value ==239 && isTangga==1){
//       putarmax_midkr (10); // 25 
//       putarmin_midkr(10);
//       goto awal;
//     }
    
//     if(value== 238 && isStair==1){
//       putarmax_slowkn(5); //25
//       putarmin_slowkn(5); //25;
//       goto awal;  
//     }
//     if(value==239 && isStair==1){
//       putarmax_slowkr(5); // 25 
//       putarmin_slowkr(5);
//       goto awal;
//     }
//   //////-=================================== 
//     if(value==240 && isStair==1 && isAnjayy ==0){ /// putar kanan laju
//       putarmaxkn(25);
//       putarminkn(25);
//       goto awal;
//     }
    
//     if(value==240 && isStair==0 && isAnjayy ==0){ /// putar kanan rintang 
//       putarmaxkn_rintang(35); //25
//       putarminkn_rintang(35); //25
//       goto awal;
//     }
    
//     if(value==240 && isStair==1 && isAnjayy ==1){ /// putar kanan rintang turun
//       putarmaxkn_rintangturun(15); //25
//       putarminkn_rintangturun(15); //25
//       goto awal;
//     }
    
//     if(value==241 && isStair==1 && isAnjayy ==0){ /// putar kiri laju

//       putarmaxkr(25);
//       putarminkr(25);
//       goto awal;
//     }
    
//     if(value==241 && isStair==0 && isAnjayy ==0){ /// putar kiri rintang
      
//       putarmaxkr_rintang(35); // 25 
//       putarminkr_rintang(35); // 25
//       goto awal;
//     }
    
//     if(value==241 && isStair==1 && isAnjayy ==1){ /// putar kiri rintang turun
//       putarmaxkr_rintangturun(15); //25
//       putarminkr_rintangturun(15); //25
//       goto awal;
//     }
      
  
//       if(value==242 && isStair==0 ){
//       majuDikit();
//     }
    


//     if(value==243){
//       for(int i=0; i<3; i++){    
//         serongKanan();
//       }
//       for(int i=0; i<5; i++){
//         gesermaxkn();
//         geserminkn();
//       }
//     }
  
//     if(value==244&& isStair==0 && isAnjayy ==0){
//       majuPelan();
//     }
    
//     if(value==244 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
//     nyampingkanankadek();
//     goto awal;
//     }
    
//       if(value==244 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kiri
//     nyampingkirikadek(); 

//     goto awal;
//     }
    
    
//     ////////////////////////////////////////////////// KAK RAHID PUNYA ///////////////////////////////////////////////////////////////////////////////////////////////
//     if(value==245 && isStair==0 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
//     nyampingkananlurus();
    
//       goto awal;
//     }
    
//     if(value==246 && isStair==0 && isAnjayy ==0){ /// naik tangga surga nyamping kiri
//     nyampingkirilurus(); 

//     goto awal;
//     }
    

//     if(value==245 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kanan
//     tangganyamipingkanan();
    
//     goto awal;
//     }
    
//     if(value==246 && isStair==1 && isAnjayy ==0){ /// naik tangga surga nyamping kiri
//     tangganyamipingkiri(); 

//     goto awal;
//     }
    
    
//     if(value==245 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kanan
//     nyamipingkanan();
    
//     goto awal;
//     }
    
//     if(value==246 && isStair==0 && isAnjayy ==1){ /// naik tangga surga nyamping kiri
//     nyamipingkiri(); 

//     goto awal;
//     }
  
  
//     if(value==247){ //// putar kiri scan pixy
    
//       putarmaxkr_rintang(8); // 25 
//       putarminkr_rintang(8); // 25
//       goto awal;
    
//     }
    
    
//     if(value==249 && isStair==0 ){  ///// maju rintang lurus biasa
//       majurintangmax(25,25); //20 
//       majurintangmin(25,25);//20
//       goto awal;  
//     } 
    
//     if(value==249 && isStair==1 ){  ///// maju rintang lurus biasa
//       majuscanmax(20,20); //20 
//       majuscanmin(20,20); //20
//       goto awal;  
//     }
    
    
//     if(value==250 && isStair==0 ){ //// void stop ready
//       stop2();  
//     } 
    
//     if(value==250 && isStair==1 && isAnjayy ==0){  //// maju rintang untuk turunan lurus
//         majurintangturunmax(38,38);
//         majurintangturunmin(38,38);
        
//         goto awal;
//     } 
//     if(value==250 && isStair==1 && isAnjayy ==1){  //// maju rintang untuk turunan lurus
//         majurintangturunmax(38,38);
//         majurintangturunmin(38,38);
        
//         goto awal;
//     } 
    
    
//     if(value==254){ //// void stop ready
//       majukadekmax(25,25); //20 
//       majukadekmin(25,25);//20
//       goto awal;   
//     }



//     if(value==251){
//       putarmaxkr_rintanghalus(8);  
//       putarminkr_rintanghalus(8);
  
//       goto awal;
//     }
    
//     if(value==252){
//       putarmaxkn_rintanghalus(8);  
//       putarminkn_rintanghalus(8);
      
//       goto awal;
//     }
    
//     if(value==253){ //// void stop ready
//       stop1(); 
    
//     goto awal; 
//     }
// }
