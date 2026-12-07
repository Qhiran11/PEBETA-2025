word stepstop1[19]={0,512,512,512,512,512,512,580,444,580,444,580,444,590,434,590,434,590,434};  //naik normal
word stepstop0[19]={0,512,512,512,512,512,512,527,492,527,492,527,492,527,492,527,492,527,492,}; // naik setengah
word stepstop2[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,}; // naik tinggi
word stepstop3[19]={0,610,414,512,512,414,610,542,482,542,482,542,482,542,482,542,482,542,482,}; // stop geser

//sodok                       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18  
word stepsodokkorban1[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban2[19]={0,558,466,558,466,558,466,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban3[19]={0,604,420,604,420,604,420,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban4[19]={0,650,374,650,374,650,374,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban5[19]={0,604,420,604,420,604,420,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban6[19]={0,558,466,558,466,558,466,542,482,542,482,542,482,542,482,542,482,542,482,};
word stepsodokkorban7[19]={0,512,512,512,512,512,512,542,482,542,482,542,482,542,482,542,482,542,482,};

// Maju4444            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmaju0[19]={0,550,550,474,474,550,550,425,662,362,599,425,662,430,626,398,594,430,626};
word stepmaju1[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmaju2[19]={0,550,550,474,474,550,550,362,599,425,662,362,599,398,594,430,626,398,594};
word stepmaju3[19]={0,474,474,550,550,474,474,362,599,425,662,362,599,398,594,430,626,398,594};
word stepmaju4[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmaju5[19]={0,474,474,550,550,474,474,425,662,362,599,425,662,430,626,398,594,430,626};

// miring rahid          1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmiring0[19]={0,550,550,474,474,550,550,580,555,349,330,580,555,590,547,339,341,590,547};
word stepmiring1[19]={0,550,550,474,474,550,550,580,330,580,330,580,330,590,341,590,341,590,341};
word stepmiring2[19]={0,550,550,474,474,550,550,341,330,580,555,341,330,351,341,590,547,351,341};
word stepmiring3[19]={0,474,474,550,550,474,474,341,330,580,555,341,330,351,341,590,547,351,341};
word stepmiring4[19]={0,474,474,550,550,474,474,580,330,580,330,580,330,590,341,590,341,590,341};
word stepmiring5[19]={0,474,474,550,550,474,474,580,555,349,330,580,555,590,547,339,341,590,547}; //belum done

word majuatas0[19]={0,550,550,474,474,550,550,580,555,349,330,580,555,590,547,339,341,590,547};// kiri maju angkat, kanan turun mundur
word majuatas1[19]={0,550,550,474,474,550,550,580,330,580,330,580,330,590,341,590,341,590,341};// turun
word majuatas2[19]={0,550,550,474,474,550,550,341,330,580,555,341,330,351,341,590,547,351,341};//kanan
word majuatas3[19]={0,474,474,550,550,474,474,341,330,580,555,341,330,351,341,590,547,351,341};//maju, kanan
word majuatas4[19]={0,474,474,550,550,474,474,580,330,580,330,580,330,590,341,590,341,590,341};//turun
word majuatas5[19]={0,474,474,550,550,474,474,580,555,349,330,580,555,590,547,339,341,590,547};//kiri angkat DONE

word stepmundur0[19]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694};
word stepmundur1[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmundur2[19]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594};
word stepmundur3[19]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594};
word stepmundur4[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
word stepmundur5[19]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694};

// Maju Rintangan tangga     1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word steptanggaasuu0[19]={0,550,550,474,474,610,534,527,600,424,467,607,620,550,590,434,474,600,610};//maju, kiri angkat
word steptanggaasuu1[19]={0,550,550,474,474,610,534,527,497,557,467,677,347,550,474,550,474,670,354};// turun
word steptanggaasuu2[19]={0,550,550,474,474,610,534,424,497,557,600,404,417,434,474,550,590,414,354};//kanan
word steptanggaasuu3[19]={0,474,474,550,550,534,414,424,497,557,600,404,417,434,474,550,590,414,354};//maju, kanan
word steptanggaasuu4[19]={0,474,474,550,550,534,414,527,497,557,467,677,347,550,474,550,474,670,354};//turun
word steptanggaasuu5[19]={0,474,474,550,550,534,414,527,600,424,467,607,620,550,590,434,474,600,610};//kiri angkat

// step ready tangga         1   2   3   4   5   6   7   8   9  10  11  12  13  14  15  16  17  18
 word steptanggaajg[19]= {0,530,494,512,512,610,414,410,614,512,512,710,314,410,614,512,512,740,284};

// Maju tangga surga        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word steptanggaajg0[19]={0,550,550,474,474,550,550,607,600,424,417,607,620,600,590,434,424,600,610};// kiri maju angkat, kanan turun mundur
word steptanggaajg1[19]={0,550,550,474,474,550,550,412,612,512,512,612,412,412,612,512,512,612,412};// turun =
word steptanggaajg2[19]={0,550,550,474,474,550,550,424,612,512,600,404,412,434,612,512,590,414,412};//kanan =<
word steptanggaajg3[19]={0,474,474,550,550,474,474,424,417,607,600,404,417,434,424,600,590,414,424};//maju, kanan
word steptanggaajg4[19]={0,474,474,550,550,474,474,412,612,512,512,612,412,412,612,512,512,612,412};//turun=
word steptanggaajg5[19]={0,474,474,550,550,474,474,412,600,424,417,612,620,412,590,434,512,612,610};//kiri angkat =<

// Maju Rintangan             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmajurintang0[19]={0,550,550,474,474,550,550,580,682,349,444,580,672,590,672,339,434,590,672};// kiri maju angkat, kanan turun mundur
word stepmajurintang1[19]={0,550,550,474,474,550,550,580,444,580,444,580,444,590,434,590,434,590,434};// turun
word stepmajurintang2[19]={0,550,550,474,474,550,550,341,444,580,670,341,444,351,434,590,682,351,434};//kanan
word stepmajurintang3[19]={0,474,474,550,550,474,474,341,444,580,670,341,444,351,434,590,682,351,434};//maju, kanan
word stepmajurintang4[19]={0,474,474,550,550,474,474,580,444,580,444,580,444,590,434,590,434,590,434};//turun
word stepmajurintang5[19]={0,474,474,550,550,474,474,580,682,349,444,580,672,590,672,339,434,590,672};//kiri angkat DONE

// Maju Rintang 2024        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmajukadek0[19]={0,550,550,474,474,550,550,540,722,349,444,580,672,650,602,339,434,590,672};// kiri maju angkat, kanan turun mundur
word stepmajukadek1[19]={0,550,550,474,474,550,550,540,484,580,444,580,444,650,364,590,434,590,434};// turun
word stepmajukadek2[19]={0,550,550,474,474,550,550,301,484,580,670,341,444,471,364,590,682,351,434};//kanan
word stepmajukadek3[19]={0,474,474,550,550,474,474,301,484,580,670,341,444,471,364,590,682,351,434};//maju, kanan
word stepmajukadek4[19]={0,474,474,550,550,474,474,540,484,580,444,580,444,650,364,590,434,590,434};//turun
word stepmajukadek5[19]={0,474,474,550,550,474,474,540,722,349,444,580,672,650,602,339,434,590,672};//kiri angkat DONE

// Maju turunan new  dipake        1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmajurintangturun0[19]={0,550,570,474,474,550,550,630,630,351,469,480,672,640,676,436,454,500,590};// kiri maju angkat, kanan turun mundur
word stepmajurintangturun1[19]={0,550,570,474,474,550,550,630,394,555,469,480,544,640,384,570,454,500,524};// turun
word stepmajurintangturun2[19]={0,550,570,474,474,550,550,424,394,555,650,384,544,348,384,570,588,434,524};//kanan
word stepmajurintangturun3[19]={0,454,474,550,550,474,474,424,394,555,650,384,544,348,384,570,588,434,524};//maju, kanan
word stepmajurintangturun4[19]={0,454,474,550,550,474,474,630,394,555,469,480,544,640,384,570,454,500,524};//turun
word stepmajurintangturun5[19]={0,454,474,550,550,474,474,630,630,351,469,480,672,640,676,436,454,500,590};//kiri angkat  DONE


// putar rintang TURUNAN            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepputarrintangturun0[19]={0,512,614,614,512,512,614,630,630,424,469,480,662,640,600,434,454,500,610};// kiri maju angkat
word stepputarrintangturun1[19]={0,512,614,614,512,512,614,630,394,555,469,480,544,640,384,570,454,500,524};// turun
word stepputarrintangturun2[19]={0,512,614,614,512,512,614,424,394,555,600,362,544,434,384,570,590,424,524};// kanan
word stepputarrintangturun3[19]={0,614,512,512,614,614,512,424,394,555,600,362,544,434,384,570,590,424,524};// maju kanan
word stepputarrintangturun4[19]={0,614,512,512,614,614,512,630,394,555,469,480,544,640,384,570,454,500,524};// turunn
word stepputarrintangturun5[19]={0,614,512,512,614,614,512,630,630,424,469,480,662,640,600,434,454,500,610};// kiri angkat DONE

// mundur Rintangan          1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepmundurrint0[19]={0,474,474,550,550,474,474,580,600,424,444,580,620,590,590,434,434,590,610};
word stepmundurrint1[19]={0,474,474,550,550,474,474,580,444,580,444,580,444,590,434,590,434,590,434};
word stepmundurrint2[19]={0,474,474,550,550,474,474,424,444,580,600,404,444,434,434,590,590,414,434};
word stepmundurrint3[19]={0,550,550,474,474,550,550,424,444,580,600,404,444,434,434,590,590,414,434};
word stepmundurrint4[19]={0,550,550,474,474,550,550,580,444,580,444,580,444,590,434,590,434,590,434};
word stepmundurrint5[19]={0,550,550,474,474,550,550,580,600,424,444,580,620,590,590,434,434,590,610};



// geser 2024 pantek             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word steptangganyamping0[19]={0,610,414,512,512,414,610,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
word steptangganyamping1[19]={0,610,414,512,512,414,610,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
word steptangganyamping2[19]={0,610,414,512,512,414,610,344,467,557,680,344,467,340,400,470,684,340,400};// turun
word steptangganyamping3[19]={0,610,414,512,512,414,610,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
word steptangganyamping4[19]={0,610,414,512,512,414,610,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
word steptangganyamping5[19]={0,610,414,512,512,414,610,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri   belum DONE

/////////////////////////////////////////////////////////////////////////////////NYAMPING LURUS RAHID/////////////////////////////////////////////////////////////////////////////////////////////////////////
//  2024 nyamping lurus    KIRI 1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18    1.1
word stepnyampinglurus0[19]={0,610,464,512,512,414,560,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
word stepnyampinglurus1[19]={0,610,464,512,512,414,560,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
word stepnyampinglurus2[19]={0,610,464,512,512,414,560,344,467,557,680,344,467,340,400,470,684,340,400};// turun
word stepnyampinglurus3[19]={0,560,414,512,512,464,610,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
word stepnyampinglurus4[19]={0,560,414,512,512,464,610,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
word stepnyampinglurus5[19]={0,560,414,512,512,464,610,557,680,344,467,557,680,470,684,340,400,470,684};// geser tarik kiri

////2024 nyamping lurus   KANAN  1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18    1.1
word stepnyampinglurus6[19] ={0,610,464,512,512,404,590,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
word stepnyampinglurus7[19] ={0,610,464,512,512,404,590,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
word stepnyampinglurus8[19] ={0,610,464,512,512,404,590,344,467,557,680,344,467,340,400,470,684,340,400};// turun
word stepnyampinglurus9[19] ={0,560,404,512,512,464,640,344,467,557,680,344,467,340,535,625,684,340,515};// kiri angkat
word stepnyampinglurus10[19]={0,560,404,512,512,464,640,557,467,557,467,557,467,470,535,625,400,470,515};// turun, kiri 
word stepnyampinglurus11[19]={0,560,404,512,512,464,640,557,680,344,467,557,680,470,684,340,400,470,684};// geser tarik kiri

// geser 2024 atas      1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepgeser0[19]={0,605,400,512,512,414,624,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
word stepgeser1[19]={0,605,400,512,512,414,624,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
word stepgeser2[19]={0,605,400,512,512,414,624,344,467,557,680,344,467,340,400,470,684,340,400};// turun
word stepgeser3[19]={0,605,400,512,512,414,624,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
word stepgeser4[19]={0,605,400,512,512,414,624,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
word stepgeser5[19]={0,605,400,512,512,414,624,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri   belum DONE


//  2024 nyamping pantek   1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepnyamping0[19]={0,560,464,512,512,464,560,557,680,344,467,557,680,625,684,340,535,625,684};// kanan  angkat
word stepnyamping1[19]={0,560,464,512,512,464,560,557,467,557,467,557,467,625,400,470,535,625,400};// maju, kiri angkat
word stepnyamping2[19]={0,560,464,512,512,464,560,344,467,557,680,344,467,340,400,470,684,340,400};// turun
word stepnyamping3[19]={0,560,464,512,512,464,560,344,467,557,680,344,467,340,535,625,684,340,535};// kiri angkat
word stepnyamping4[19]={0,560,464,512,512,464,560,557,467,557,467,557,467,470,535,625,400,470,535};// turun, kiri 
word stepnyamping5[19]={0,560,464,512,512,464,560,557,680,344,467,557,680,470,684,340,400,490,684};// geser tarik kiri

// Putar
//                      1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepputar0[19]={0,512,614,614,512,512,614,414,680,344,595,414,680,417,664,360,607,417,664};
word stepputar1[19]={0,512,614,614,512,512,614,414,595,430,595,414,590,417,607,417,607,417,607};
word stepputar2[19]={0,512,614,614,512,512,614,344,595,430,680,344,590,360,607,417,664,360,607}; 
word stepputar3[19]={0,614,512,512,614,614,512,344,595,430,680,344,590,360,607,417,664,360,607};
word stepputar4[19]={0,614,512,512,614,614,512,414,595,430,595,414,590,417,607,417,607,417,607}; 
word stepputar5[19]={0,614,512,512,614,614,512,414,680,344,595,414,680,417,664,360,607,417,664};

// putar rintang               1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepputarrintang0[19]={0,512,614,614,512,512,614,557,570,362,467,557,689,550,565,459,474,550,570};// kiri angkat
word stepputarrintang1[19]={0,512,614,614,512,512,614,557,467,557,467,557,467,550,474,550,474,550,474};// maju, kiri angkat
word stepputarrintang2[19]={0,512,614,614,512,512,614,362,467,557,570,362,467,459,474,550,565,420,474};// turun
word stepputarrintang3[19]={0,614,512,512,614,614,512,362,467,557,570,362,467,459,474,550,565,420,474};// kanan angkat
word stepputarrintang4[19]={0,614,512,512,614,614,512,557,467,557,467,557,467,550,474,550,474,550,474};// maju, kanan angkat
word stepputarrintang5[19]={0,614,512,512,614,614,512,557,570,362,467,557,689,550,565,459,474,550,570};// turun

// putar tinggi bet anjay       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepputarrintang6 [19]={0,512,614,614,512,512,614,576,662,330,444,576,662,590,590,434,434,590,590};// kiri angkat
word stepputarrintang7 [19]={0,512,614,614,512,512,614,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kiri angkat
word stepputarrintang8 [19]={0,512,614,614,512,512,614,330,444,576,662,330,444,434,434,590,590,400,434};// turun
word stepputarrintang9 [19]={0,614,512,512,614,614,512,330,444,576,662,330,444,434,434,590,590,400,434};// kanan angkat
word stepputarrintang10[19]={0,614,512,512,614,614,512,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kanan angkat
word stepputarrintang11[19]={0,614,512,512,614,614,512,576,662,330,444,576,662,590,590,434,434,590,590};// turun putar biasa 

//putar slow             1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word putarslow6 [19]={0,512,614,614,512,512,614,576,662,350,444,576,662,590,590,434,434,590,590};// kiri angkat
word putarslow7 [19]={0,512,614,614,512,512,614,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kiri angkat
word putarslow8 [19]={0,512,614,614,512,512,614,330,444,576,662,330,444,434,434,590,590,400,434};// turun
word putarslow9 [19]={0,614,512,512,614,614,512,330,444,576,662,330,444,434,434,590,590,400,434};// kanan angkat
word putarslow10[19]={0,614,512,512,614,614,512,576,444,576,444,576,444,590,434,590,434,590,434};// maju, kanan angkat
word putarslow11[19]={0,614,512,512,614,614,512,576,662,350,444,576,662,590,590,434,434,590,590};// turun putar biasa


// Geser Kanan            1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepgeserkn0[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,354,664,360,550,354,664};// kiri angkat
word stepgeserkn1[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,354,610,414,550,354,610};// maju, kiri angkat
word stepgeserkn2[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,610,414,664,360,610};// turun
word stepgeserkn3[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,550,354,664,360,550};// kanan angkat
word stepgeserkn4[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,414,550,354,610,414,550};// maju, kanan angkat
word stepgeserkn5[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,414,664,360,610,414,664};// turun


// Geser Kiri
word stepgeserkr0[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,474,664,360,670,474,664};// kiri angkat
word stepgeserkr1[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,474,610,414,670,474,610};// maju, kiri angkat
word stepgeserkr2[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,610,414,664,360,610};// turun
word stepgeserkr3[19]={0,512,512,512,512,512,512,344,610,419,680,344,610,360,670,474,664,360,670};// kanan angkat
word stepgeserkr4[19]={0,512,512,512,512,512,512,414,610,414,610,414,610,414,670,474,610,414,670};// maju, kanan angkat
word stepgeserkr5[19]={0,512,512,512,512,512,512,414,680,344,605,414,680,414,664,360,610,414,664};// turun


///////////////////////////////////////////////////////////////////////////////////////////////////SERONG 2024////////////////////////////////////////////////////////////////////////

//Serong Kanan
//                         1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepserongkn0[19]={0,550,550,474,474,550,550,514,580,444,505,514,580,474,644,480,530,474,644};
word stepserongkn1[19]={0,550,550,474,474,550,550,514,510,514,510,514,510,474,590,534,530,474,590};
word stepserongkn2[19]={0,550,550,474,474,550,550,444,510,519,580,444,510,480,590,534,644,480,590};
word stepserongkn3[19]={0,474,474,550,550,474,474,444,510,519,580,444,510,480,530,474,644,480,530};
word stepserongkn4[19]={0,474,474,550,550,474,474,514,510,514,510,514,510,534,530,474,590,534,530};
word stepserongkn5[19]={0,474,474,550,550,474,474,514,580,444,505,514,580,534,644,480,590,534,644};


//Serong Kiri
//                         1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word stepserongkr0[19]={0,550,550,474,474,550,550,514,580,444,505,514,580,574,564,460,570,574,564};
word stepserongkr1[19]={0,550,550,474,474,550,550,514,510,514,510,514,510,574,510,514,570,574,510};
word stepserongkr2[19]={0,550,550,474,474,550,550,444,510,519,580,444,510,460,510,514,564,460,510};
word stepserongkr3[19]={0,474,474,550,550,474,474,444,510,519,580,444,510,460,570,574,564,460,570};
word stepserongkr4[19]={0,474,474,550,550,474,474,514,510,514,510,514,510,514,570,574,510,514,570};
word stepserongkr5[19]={0,474,474,550,550,474,474,514,580,444,505,514,580,514,564,460,510,514,564};


// rintangpecah       1   2   3   4   5   6   7   8   9   10  11  12  13  14  15  16  17  18
word ripecah0[19]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694};
word ripecah1[19]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594};
word ripecah2[19]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594};
word ripecah3[19]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594};
word ripecah4[19]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594};
word ripecah5[19]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694};
// ripper
word stepgrip0[21]={0,550,550,474,474,550,550,425,694,330,599,425,694,430,694,330,594,430,694,200,512};
word stepgrip1[21]={0,550,550,474,474,550,550,425,599,425,599,425,599,430,594,430,594,430,594,680,320};
word stepgrip2[21]={0,550,550,474,474,550,550,330,599,425,694,330,599,330,594,430,664,330,594,620,180};
//word stepgrip3[21]={0,474,474,550,550,474,474,330,599,425,694,330,599,330,594,430,664,330,594,1023,0};
word stepgrip4[21]={0,474,474,550,550,474,474,425,599,425,599,425,599,430,594,430,594,430,594,450,460};
//word stepgrip5[21]={0,474,474,550,550,474,474,425,694,330,599,425,694,430,694,330,594,430,694,1023,0};

word SyncPage1[54]=
{ 
  // ID, Derajat, Speed
  id[1],0,speedmax,  
  id[2],0,speedmax,  
  id[3],0,speedmax,  
  id[4],0,speedmax, 
  id[5],0,speedmax,  
  id[6],0,speedmax, 
  id[7],0,speedmax,  
  id[8],0,speedmax, 
  id[9],0,speedmax,  
  id[10],0,speedmax,  
  id[11],0,speedmax,  
  id[12],0,speedmax,  
  id[13],0,speedmax,  
  id[14],0,speedmax, 
  id[15],0,speedmax,  
  id[16],0,speedmax, 
  id[17],0,speedmax,  
  id[18],0,speedmax, 
};

word SyncPage2[6]=
{
  id[19],0,speedmax,
  id[20],0,speedmax,
};




void nyamipingkiri()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyamping3[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping4[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping5[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping0[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping1[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping2[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
}

void nyamipingkanan()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyamping5[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping4[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping3[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping2[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping1[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyamping0[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
}

////////////////////////////////////////////////////////////////////////// GESER KADEK 2024 //////////////////////////////////////////////////////////////////////////////////////////

void nyampingkirikadek()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus0[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus1[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus2[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus3[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus4[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus5[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
}


void nyampingkanankadek()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus11[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus10[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus9[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus8[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus7[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus6[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
}



///////////////////////////////////////////////////////////////////////// GESER KAK RAHID 2024 ////////////////////////////////////////////////////////////////////////////////////////
void nyampingkirilurus()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus0[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus1[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus2[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus3[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus4[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus5[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 1800, 0);
}


void nyampingkananlurus()
{
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus11[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus10[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus9[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus8[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus7[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
  for(int i=0; i<19; i++){
    step[i]=stepnyampinglurus6[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1800, 0);
}

////////////////////////////////////geser miring 2023/2024/////////////////////////////

void tangganyamipingkiri()
{
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
}

void tangganyamipingkanan()
{
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptangganyamping0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
}

void readytangga()
{
  for(int i=0; i<19; i++){    
    step[i]=steptanggaasuu2[i];  
  }
  MotionPagePlay(step, 1000, 0);
}

void naiktanggaajg()
{
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
  for(int i=0; i<19; i++){
    step[i]=steptanggaasuu2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);
}
/////// naik tangga asuu
//void tanggaasuumax(int kiri,int kanan)
//{
//  step[1]=512+(kanan);
//  step[2]=512+(kiri);
//  step[3]=512-(kanan);
//  step[4]=512-(kiri);
//  step[5]=512+(kanan);
//  step[6]=512+(kiri);
////0
//  for(int i=7; i<19; i++){
//    step[i]=steptanggaasuu0[i];  
//  }
//  speedmax=1023;
//MotionPagePlay(step, 2500, 0); //2000 maju, kiri angkat 2000 1500
////1
//  for(int i=7; i<19; i++){
//    step[i]=steptanggaasuu1[i];  
//  }
//  speedmax=1023;
//MotionPagePlay(step, 2000, 0);  //2500 turun 3000 2000
////2
//  for(int i=7; i<19; i++){
//    step[i]=steptanggaasuu2[i];  
//  }
//  speedmax=1023;
//MotionPagePlay(step, 1000, 0);  //300 kanan angkat 300
//}
//
//
//void tanggaasuumin(int kiri,int kanan)
//{
//  step[1]=512-(kanan);
//  step[2]=512-(kiri);
//  step[3]=512+(kanan);
//  step[4]=512+(kiri);
//  step[5]=512-(kanan);
//  step[6]=512-(kiri);
//  //3
//  for(int i=7; i<19; i++){
//    step[i]=steptanggaasuu3[i];  
//  }
//  //  delay(2000);
//  speedmax=1023;
//MotionPagePlay(step, 2500, 0);// maju kanan angkat
////4
//  for(int i=7; i<19; i++)
//  {
//    step[i]=steptanggaasuu4[i];  
//  }
//    //delay(2000);
//  speedmax=1023;
//MotionPagePlay(step, 2000, 0); //turun
////5
//  for(int i=7; i<19; i++){
//    step[i]=steptanggaasuu5[i];  
//  }
//    //delay(2000);
//  speedmax=1023;
//MotionPagePlay(step, 1000, 0);// kiri angkat
//}  

void stop1()
{
  for(int i=0; i<19; i++){    
    step[i]=stepstop2[i];  
  }
  MotionPagePlay(step, 1000, 0);
}


void stop2()
{
  for(int i=0; i<19; i++){    
    step[i]=stepstop3[i];  
  }
  MotionPagePlay(step, 1000, 0);
//  for(int i=0; i<19; i++){    
//    step[i]=stepstop1[i];  
//  }
//  MotionPagePlay(step, 1000, 0);
  
}          


void geser_kiri()
{
  for(int i=0; i<19; i++){    
    step[i]= stepgeser0[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser1[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser2[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser3[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser4[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser5[i];
  }
  MotionPagePlay(step, 3000, 0);
}

void geser_kanan()
{
  for(int i=0; i<19; i++){    
    step[i]= stepgeser5[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser4[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser3[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser2[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser1[i];
  }
  MotionPagePlay(step, 3000, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= stepgeser0[i];
  }
  MotionPagePlay(step, 3000, 0);
}



void sodok()
{  
  delay(500);
   for(int i=0; i<19; i++){    
    step[i]= stepsodokkorban4[i];  
  }
  MotionPagePlay(step, 3000, 0);
  delay(500);
  
  for(int i=0; i<19; i++){    
    step[i]= stepsodokkorban6[i];  
  }
  MotionPagePlay(step, 3000, 0);
 
}

void sodok_rahid()
{  
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
  delay(500);
   for(int i=7; i<19; i++){    
    step[i]= stepsodokkorban4[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
  delay(500);
  
  for(int i=7; i<19; i++){    
    step[i]= stepsodokkorban6[i];  
  }
  speedmax=1023;
  MotionPagePlay(step, 3000, 0);
 
}


void gripperankt()
{
  for(int i=19; i<21; i++){    
    step[i]=stepgrip0[i];  
  }
  MotionPagePlay(step, 300, 0);
}

void grippertrn()
{
  for(int i=19; i<21; i++){    
    step[i]=stepgrip1[i];  
  }
  MotionPagePlay(step, 4000, 0);
}


void rintangpecah()
{
  for(int i=0; i<19; i++){
    step[i]=ripecah3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=ripecah4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=ripecah5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=ripecah0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=ripecah2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
}

void serongKanan(){
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn3[i];  
  }
  MotionPagePlay(step, 1450, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn4[i];  
  }
  MotionPagePlay(step, 1650, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn5[i];  
  }
  MotionPagePlay(step, 1150, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn0[i];  
  }
  MotionPagePlay(step, 1450, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn1[i];  
  }
  MotionPagePlay(step, 1650, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkn2[i];  
  }
  MotionPagePlay(step, 1150, 0);
}

void serongKiri(){
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr0[i];  
  }
  MotionPagePlay(step, 1450, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr1[i];  
  }
  MotionPagePlay(step, 1650, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr2[i];  
  }
  MotionPagePlay(step, 1150, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr3[i];  
  }
  MotionPagePlay(step, 1450, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr4[i];  
  }
  MotionPagePlay(step, 1650, 0);
  for(int i=1; i<19; i++){    
    step[i]=stepserongkr5[i];  
  }
  MotionPagePlay(step, 1150, 0);
}

//void serongKanan(){
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn3[i];  
//  }
//  MotionPagePlay(step, 450, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn4[i];  
//  }
//  MotionPagePlay(step, 650, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn5[i];  
//  }
//  MotionPagePlay(step, 150, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn0[i];  
//  }
//  MotionPagePlay(step, 450, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn1[i];  
//  }
//  MotionPagePlay(step, 650, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkn2[i];  
//  }
//  MotionPagePlay(step, 150, 0);
//}
//
//void serongKiri(){
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr0[i];  
//  }
//  MotionPagePlay(step, 450, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr1[i];  
//  }
//  MotionPagePlay(step, 650, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr2[i];  
//  }
//  MotionPagePlay(step, 150, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr3[i];  
//  }
//  MotionPagePlay(step, 450, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr4[i];  
//  }
//  MotionPagePlay(step, 650, 0);
//  for(int i=1; i<19; i++){    
//    step[i]=stepserongkr5[i];  
//  }
//  MotionPagePlay(step, 150, 0);
//}

//void lewatTangga(){
//  delay(1000);
//  
//  for (int i=0;i<13;i++){  //naik tangga
//    tanggafull();
////    tanggamin();
//  }
  
//  delay(1000);
  
//  for (int i=0;i<3;i++){  //putar kiri 90
//    putarmaxkr(40);
//    putarminkr(40);
//  }
//  putarmaxkr(20);
//  putarminkr(20);  
//}

void majuPelan()
{
  for(int i=0; i<19; i++){
    step[i]=stepmaju3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);
}


void majuDikit()
{
  for(int i=0; i<19; i++){
    step[i]=stepmaju3[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 450, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 650, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 150, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 450, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 650, 0);
  for(int i=0; i<19; i++){
    step[i]=stepmaju2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 150, 0);
}

void majuatas()
{
  for(int i=0; i<19; i++){    
    step[i]= majuatas0[i];
  }
  MotionPagePlay(step, 1500, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= majuatas1[i];
  }
  MotionPagePlay(step, 1500, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= majuatas2[i];
  }
  MotionPagePlay(step, 1500, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= majuatas3[i];
  }
  MotionPagePlay(step, 1500, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= majuatas4[i];
  }
  MotionPagePlay(step, 1500, 0);
  
  for(int i=0; i<19; i++){    
    step[i]= majuatas5[i];
  }
  MotionPagePlay(step, 1500, 0);
}



//void tanggafull(){
//for(int i=1; i<19; i++){
//    step[i]=steptangganyamping[i];  //ready
//  }
//MotionPagePlay(step, 3500, 0);
//
//for(int i=1; i<19; i++){
//    step[i]=steptangganyamping_1[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//for(int i=1; i<19; i++){
//    step[i]=steptangganyamping0[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping1[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping2[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping3[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping4[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping5[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping6[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping7[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping8[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping9[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping10[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping11[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping12[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping13[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping14[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping15[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping16[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping17[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping18[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping19[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping20[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping21[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping22[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping23[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping24[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping25[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping26[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping27[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping28[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping29[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping30[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping31[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping32[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping33[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping34[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping35[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping36[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping37[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping38[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping39[i];  
//  }
//MotionPagePlay(step, 3500, 0);
//
//  for(int i=1; i<19; i++){    
//    step[i]=steptangganyamping40[i];  
//  }
//MotionPagePlay(step, 10000, 0);
//}





void tanggamin(){
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
//0
  for(int i=1; i<19; i++){
    step[i]=steptangganyamping3[i];  
  }
MotionPagePlay(step, 5000, 0);
//1
  for(int i=1; i<19; i++){
    
    step[i]=steptangganyamping4[i];  
  }
MotionPagePlay(step, 5000, 0);
//2
  for(int i=1; i<19; i++){
    step[i]=steptangganyamping5[i];  
  }
MotionPagePlay(step, 3500, 0);
}


void putarsemprot(){
//for (int i=0;i<3;i++){
//  majuDikit();
//}
  
// putar kiri 90
  for (int i=0;i<3;i++){
    putarmaxkr(40);
    putarminkr(40);
  }
  putarmaxkr(20);
  putarminkr(20);
//  putar kanan 180
  for (int i=0;i<6;i++){
    putarmaxkn(40);
    putarminkn(40);
  }
//  putarslowkn1(5);
//  putarslowkn2(5);
//  putar kiri 90
  for (int i=0;i<7;i++){
    putarmaxkr(40);
    putarminkr(40);
  }
  putarmaxkr(5);
  putarminkr(5);
//  //////////////////////// putar 180 kanan keluar ruangan
//  for (int i=0;i<6;i++){
//    putarmaxkn(40);
//    putarminkn(40);
//  }
  ///////////////////////maju  cari dinding kanan
//  for (int i=0;i<3;i++){
//    majuDikit();
//  }  
}

void putarslowkn1(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputar0[i];  
  }
MotionPagePlay(step, 900, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputar1[i];  
  }
MotionPagePlay(step, 900, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputar2[i];  
  }
MotionPagePlay(step, 450, 0);
}


void putarslowkn2(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputar3[i];  
  }
MotionPagePlay(step, 900, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputar4[i];  
  }
MotionPagePlay(step, 900, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputar5[i];  
  }
MotionPagePlay(step, 450, 0);
}


void putarslowkr1(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputar0[i];  
  }
MotionPagePlay(step, 900, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputar1[i];  
  }
MotionPagePlay(step, 900, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputar2[i];  
  }
MotionPagePlay(step, 450, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarslowkr2(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputar3[i];  
  }
MotionPagePlay(step, 900, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputar4[i];  
  }
MotionPagePlay(step, 900, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputar5[i];  
  }
MotionPagePlay(step, 450, 0);
}

//----------------------------------------------------------------------------------------------------------------------------------
void Ready()
{
  for (int i=1;i<=18;i++)
  {
  Dxl.setPosition(id[i], ready[i], speedmax ); 
  }
  
  for (int i=19;i<=20;i++)
  {
  Dxll.setPosition(id[i], ready[i], speedmax ); 
  }
}

void diam()
{
MotionPagePlay(ready, 200, 0); 
}

// motion maju =======================================================================
// kiri 38, kanan 38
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
//MotionPagePlay(step, 900, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepmaju1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 650, 0);
//MotionPagePlay(step, 1300, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepmaju2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 150, 0);
//MotionPagePlay(step, 300, 0);
}


void majumin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmaju3[i];  
  }
  //  delay(2000);
  speedmax=1023;
MotionPagePlay(step, 450, 0);
//MotionPagePlay(step, 900, 0);
//4
  for(int i=7; i<19; i++)
  {
    step[i]=stepmaju4[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 650, 0);
//MotionPagePlay(step, 1300, 0);
//5
  for(int i=7; i<19; i++){
    step[i]=stepmaju5[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 150, 0);
//MotionPagePlay(step, 300, 0);
} 

//max
void miringmax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
//0
  for(int i=7; i<19; i++){
    step[i]=stepmiring0[i];  
  }
  speedmax=1023;
MotionPagePlay(step,2500, 0); //2000 maju, kiri angkat 2000 1500
//1
  for(int i=7; i<19; i++){
    step[i]=stepmiring1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);  //2500 turun 3000 2000
//2
  for(int i=7; i<19; i++){
    step[i]=stepmiring2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2500, 0);  //300 kanan angkat 300
}

//min
void miringmin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  
//3
  for(int i=7; i<19; i++){
    step[i]=stepmiring3[i];  
  }
  speedmax=1023;
MotionPagePlay(step,2500, 0); //2000 maju, kiri angkat 2000 1500
//4
  for(int i=7; i<19; i++){
    step[i]=stepmiring4[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2000, 0);  //2500 turun 3000 2000
//5
  for(int i=7; i<19; i++){
    step[i]=stepmiring5[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2500, 0);  //300 kanan angkat 300
}


//maju rintang turun
void majurintangturunmax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
//0
  for(int i=7; i<19; i++){
    step[i]=stepmajurintangturun0[i];  
  }
  speedmax=1023;
MotionPagePlay(step,2500, 0); //2000 maju, kiri angkat 2000 1500
//1
  for(int i=7; i<19; i++){
    step[i]=stepmajurintangturun1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1500, 0);  //2500 turun 3000 2000
//2
  for(int i=7; i<19; i++){
    step[i]=stepmajurintangturun2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2500, 0);  //300 kanan angkat 300
}


void majurintangturunmin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmajurintangturun3[i];  
  }
  //  delay(2000);
  speedmax=1023;
MotionPagePlay(step, 2500, 0);// maju kanan angkat
//4
  for(int i=7; i<19; i++)
  {
    step[i]=stepmajurintangturun4[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 1500, 0); //turun
//5
  for(int i=7; i<19; i++){
    step[i]=stepmajurintangturun5[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 2500, 0);// kiri angkat
}


//maju rintang
void majurintangmax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
//0
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1050, 0); //2000 maju, kiri angkat 2000 1500
//1
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2100, 0);  //2500 turun 3000 2000
//2
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 350, 0);  //300 kanan angkat 300
}


void majurintangmin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang3[i];  
  }
  //  delay(2000);
  speedmax=1023;
MotionPagePlay(step, 1050, 0);// maju kanan angkat
//4
  for(int i=7; i<19; i++)
  {
    step[i]=stepmajurintang4[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 2100, 0); //turun
//5
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang5[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 350, 0);// kiri angkat
}  

//maju rintang
void majuscanmax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
//0
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0); //2000 maju, kiri angkat 2000 1500
//1
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);  //2500 turun 3000 2000
//2
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 3000, 0);  //300 kanan angkat 300
}


void majuscanmin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang3[i];  
  }
  //  delay(2000);
  speedmax=1023;
MotionPagePlay(step, 3000, 0);// maju kanan angkat
//4
  for(int i=7; i<19; i++)
  {
    step[i]=stepmajurintang4[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 3000, 0); //turun
//5
  for(int i=7; i<19; i++){
    step[i]=stepmajurintang5[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 3000, 0);// kiri angkat
}



//maju kadek
void majukadekmax(int kiri,int kanan)
{
  step[1]=512+(kanan);
  step[2]=512+(kiri);
  step[3]=512-(kanan);
  step[4]=512-(kiri);
  step[5]=512+(kanan);
  step[6]=512+(kiri);
//0
  for(int i=7; i<19; i++){
    step[i]=stepmajukadek0[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 1050, 0); //2000 maju, kiri angkat 2000 1500
//1
  for(int i=7; i<19; i++){
    step[i]=stepmajukadek1[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 2100, 0);  //2500 turun 3000 2000
//2
  for(int i=7; i<19; i++){
    step[i]=stepmajukadek2[i];  
  }
  speedmax=1023;
MotionPagePlay(step, 350, 0);  //300 kanan angkat 300
}

// maju kadek
void majukadekmin(int kiri,int kanan)
{
  step[1]=512-(kanan);
  step[2]=512-(kiri);
  step[3]=512+(kanan);
  step[4]=512+(kiri);
  step[5]=512-(kanan);
  step[6]=512-(kiri);
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmajukadek3[i];  
  }
  //  delay(2000);
  speedmax=1023;
MotionPagePlay(step, 1050, 0);// maju kanan angkat
//4
  for(int i=7; i<19; i++)
  {
    step[i]=stepmajukadek4[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 2100, 0); //turun
//5
  for(int i=7; i<19; i++){
    step[i]=stepmajukadek5[i];  
  }
    //delay(2000);
  speedmax=1023;
MotionPagePlay(step, 350, 0);// kiri angkat
}  



void mundurrintang(){
  mundurrintangmax(speedkiri,speedkanan);
  mundurrintangmin(speedkiri,speedkanan);
} 

void mundurrintangmax(int kiri, int kanan)
{
  step[1]=512-kanan;
  step[2]=512-kiri;
  step[3]=512+kanan;
  step[4]=512+kiri;
  step[5]=512-kanan;
  step[6]=512-kiri;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepmundurrint0[i];  
  }
MotionPagePlay(step, 1800, 0); //450
//1
  for(int i=7; i<19; i++){
    step[i]=stepmundurrint1[i];  
  }
MotionPagePlay(step, 2000, 0); // 650
//2
  for(int i=7; i<19; i++){
    step[i]=stepmundurrint2[i];  
  }
MotionPagePlay(step, 400, 0);//150
}

// word stepmundur3[19]={0,550,550,474,474,550,550,344,610,419,680,344,610,360,554,418,664,389,635};
void mundurrintangmin(int kiri, int kanan)
{
  step[1]=512+kanan;
  step[2]=512+kiri;
  step[3]=512-kanan;
  step[4]=512-kiri;
  step[5]=512+kanan;
  step[6]=512+kiri;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmundurrint3[i];  
  }
MotionPagePlay(step, 1800, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepmundurrint4[i];  
  }
MotionPagePlay(step, 2000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepmundurrint5[i];  
  }
MotionPagePlay(step, 400, 0);
}
  
  
// Putar kanan  =====================================================================================================
void putarmaxkn(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputar0[i];  
  }
MotionPagePlay(step, 500, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputar1[i];  
  }
MotionPagePlay(step, 500, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputar2[i];  
  }
MotionPagePlay(step, 100, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkn(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputar3[i];  
  }
MotionPagePlay(step, 500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputar4[i];  
  }
MotionPagePlay(step, 500, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputar5[i];  
  }
MotionPagePlay(step, 100, 0);
}


  
  
  
  
  
// Putar Kiri
void putarmaxkr(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputar0[i];  
  }
MotionPagePlay(step, 500, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputar1[i];  
  }
MotionPagePlay(step, 500, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputar2[i];  
  }
MotionPagePlay(step, 100, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkr(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputar3[i];  
  }
MotionPagePlay(step, 500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputar4[i];  
  }
MotionPagePlay(step, 500, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputar5[i];  
  }
MotionPagePlay(step, 100, 0);
}


// Putar Kanan Rintang turunan
void putarmaxkn_rintangturun(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun0[i];  
  }
MotionPagePlay(step, 2000, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun1[i];  
  }
MotionPagePlay(step, 2500, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun2[i];  
  }
MotionPagePlay(step, 800, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkn_rintangturun(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun3[i];  
  }
MotionPagePlay(step, 2000, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintangturun4[i];  
  }
MotionPagePlay(step, 2500, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun5[i];  
  }
MotionPagePlay(step, 800, 0);
}





// Putar Kiri Rintang 
void putarmaxkr_rintangturun(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun0[i];  
  }
MotionPagePlay(step, 2000, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun1[i];  
  }
MotionPagePlay(step, 2500, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun2[i];  
  }
MotionPagePlay(step, 800, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkr_rintangturun(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun3[i];  
  }
MotionPagePlay(step, 2000, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintangturun4[i];  
  }
MotionPagePlay(step, 2500, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintangturun5[i];  
  }
MotionPagePlay(step, 800, 0);
}

/////////////////////////////////////============================================================================================/////////////////////////////
//putar rintang kanan halus
void putarmaxkn_rintanghalus(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang0[i];  
  }
MotionPagePlay(step, 1000, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang1[i];  
  }
MotionPagePlay(step, 1300, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang2[i];  
  }
MotionPagePlay(step, 300, 0);
}

void putarminkn_rintanghalus(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang3[i];  
  }
MotionPagePlay(step, 1000, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang4[i];  
  }
MotionPagePlay(step, 1300, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang5[i];  
  }
MotionPagePlay(step, 300, 0);
}





//putar rintang kiri halus
void putarmaxkr_rintanghalus(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang0[i];  
  }
MotionPagePlay(step, 1000, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang1[i];  
  }
MotionPagePlay(step, 1300, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang2[i];  
  }
MotionPagePlay(step, 300, 0);
}


void putarminkr_rintanghalus(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang3[i];  
  }
MotionPagePlay(step, 1000, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang4[i];  
  }
MotionPagePlay(step, 1300, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang5[i];  
  }
MotionPagePlay(step, 300, 0);
}

/////////////////////////////////////putar rintang tinggi bangettt anjayyy=====================/////////////////////////////////

// Putar Kanan Rintang tinggi banget anjayy
void putarmaxkn_tinggibangetanjay(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang6[i];  
  }
MotionPagePlay(step, 1500, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang7[i];  
  }
MotionPagePlay(step, 2000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang8[i];  
  }
MotionPagePlay(step, 300, 0);

}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkn_tinggibangetanjay(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang9[i];  
  }
MotionPagePlay(step, 1500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang10[i];  
  }
MotionPagePlay(step, 2000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang11[i];  
  }
MotionPagePlay(step, 300, 0);
}


// Putar Kiri Rintang tinggi banget anjayy
void putarmaxkr_tinggibangetanjay(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang6[i];  
  }
MotionPagePlay(step, 1500, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang7[i];  
  }
MotionPagePlay(step, 2000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang8[i];  
  }
MotionPagePlay(step, 300, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkr_tinggibangetanjay(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang9[i];  
  }
MotionPagePlay(step, 1500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang10[i];  
  }
MotionPagePlay(step, 2000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang11[i];  
  }
MotionPagePlay(step, 300, 0);
}

////////////////////////////////////// PUTAR MID ///////////////////////////////////////

// Putar Kanan Rintang tinggi banget anjayy
void putarmax_midkn(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang6[i];  
  }
MotionPagePlay(step, 2250, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang7[i];  
  }
MotionPagePlay(step, 3000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang8[i];  
  }
MotionPagePlay(step, 450, 0);

}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarmin_midkn(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang9[i];  
  }
MotionPagePlay(step, 2250, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang10[i];  
  }
MotionPagePlay(step, 3000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang11[i];  
  }
MotionPagePlay(step, 450, 0);
}


// Putar Kiri Rintang tinggi banget anjayy
void putarmax_midkr(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang6[i];  
  }
MotionPagePlay(step, 2250, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang7[i];  
  }
MotionPagePlay(step, 3000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang8[i];  
  }
MotionPagePlay(step, 450, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarmin_midkr(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang9[i];  
  }
MotionPagePlay(step, 2250, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang10[i];  
  }
MotionPagePlay(step, 3000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang11[i];  
  }
MotionPagePlay(step, 450, 0);
}


////////////////////////////////////// PUTAR SLOW //////////////////////////////////////
// Putar Kanan slow
void putarmax_slowkn(int derajat)
{
 step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  
  for(int i=7; i<19; i++){
    step[i]=putarslow6[i];  
  }
MotionPagePlay(step, 2250, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=putarslow7[i];  
  }
MotionPagePlay(step, 3000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=putarslow8[i];  
  }
MotionPagePlay(step, 450, 0);

}
 
// putar kanan slow
void putarmin_slowkn(int derajat)
{
   step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=putarslow9[i];  
  }
MotionPagePlay(step, 2250, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=putarslow10[i];  
  }
MotionPagePlay(step, 3000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=putarslow11[i];  
  }
MotionPagePlay(step, 450, 0);
}



// Putar Kiri slow
void putarmax_slowkr(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  
  //0
  for(int i=7; i<19; i++){
    step[i]=putarslow6[i];  
  }
MotionPagePlay(step, 2250, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=putarslow7[i];  
  }
MotionPagePlay(step, 3000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=putarslow8[i];  
  }
MotionPagePlay(step, 450, 0);
}

//putar kiri slow
void putarmin_slowkr(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=putarslow9[i];  
  }
MotionPagePlay(step, 2250, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=putarslow10[i];  
  }
MotionPagePlay(step, 3000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=putarslow11[i];  
  }
MotionPagePlay(step, 450, 0);
}


//////////////////////////////////========================================================////////////////////////////////////////////////////


// Putar Kanan Rintang
void putarmaxkn_rintang(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang0[i];  
  }
MotionPagePlay(step, 1500, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang1[i];  
  }
MotionPagePlay(step, 2000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang2[i];  
  }
MotionPagePlay(step, 300, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkn_rintang(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang3[i];  
  }
MotionPagePlay(step, 1500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang4[i];  
  }
MotionPagePlay(step, 2000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang5[i];  
  }
MotionPagePlay(step, 300, 0);
}





// Putar Kiri Rintang
void putarmaxkr_rintang(int derajat)
{
  step[1]=512+derajat;
  step[2]=512-derajat;
  step[3]=512-derajat;
  step[4]=512+derajat;
  step[5]=512+derajat;
  step[6]=512-derajat;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang0[i];  
  }
MotionPagePlay(step, 1500, 0); //2000
//1
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang1[i];  
  }
MotionPagePlay(step, 2000, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang2[i];  
  }
MotionPagePlay(step, 300, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void putarminkr_rintang(int derajat)
{
  step[1]=512-derajat;
  step[2]=512+derajat;
  step[3]=512+derajat;
  step[4]=512-derajat;
  step[5]=512-derajat;
  step[6]=512+derajat;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang3[i];  
  }
MotionPagePlay(step, 1500, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepputarrintang4[i];  
  }
MotionPagePlay(step, 2000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepputarrintang5[i];  
  }
MotionPagePlay(step, 300, 0);
}


//=======================================================================================================
// Geser kanan
void gesermaxkn()
{
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepgeserkn0[i];  
  }
MotionPagePlay(step, 600, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepgeserkn1[i];  
  }
MotionPagePlay(step, 600, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepgeserkn2[i];  
  }
MotionPagePlay(step, 200, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void geserminkn()
{
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepgeserkn3[i];  
  }
MotionPagePlay(step, 600, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepgeserkn4[i];  
  }
MotionPagePlay(step, 600, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepgeserkn5[i];  
  }
MotionPagePlay(step, 200, 0);
}




//=======================================================================================================
// Geser kiri
void gesermaxkr()
{
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepgeserkr0[i];  
  }
MotionPagePlay(step, 800, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepgeserkr1[i];  
  }
MotionPagePlay(step, 800, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepgeserkr2[i];  
  }
MotionPagePlay(step, 500, 0);
}

// word stepputar3[19]={0,614,512,512,614,614,512,344,610,419,680,344,610,360,607,417,664,360,607};
void geserminkr()
{
  step[1]=512;
  step[2]=512;
  step[3]=512;
  step[4]=512;
  step[5]=512;
  step[6]=512;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepgeserkr3[i];  
  }
MotionPagePlay(step, 1000, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepgeserkr4[i];  
  }
MotionPagePlay(step, 1000, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepgeserkr5[i];  
  }
MotionPagePlay(step, 700, 0);
}


// MotionPagePlay(step, 10000, 0);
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
// ini nanti di ubah
void maju(){
  majumax(speedkiri,speedkanan);
  majumin(speedkiri,speedkanan);

}


  
 // Putar kanan rintang keren
void putarknrintangmj0(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
 for(int i=0;i<mod;i++)
 {
  putarmaxkn_rintang(40);
  putarminkn_rintang(40);
 }
 if ( mod1 > 0)
 {
  putarmaxkn_rintang(mod1);
  putarminkn_rintang(mod1);
 }
}
void putarknrintangmj1(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
 for(int i=0;i<mod;i++)
 {
  putarminkn_rintang(40);
  putarmaxkn_rintang(40);
  }
  if ( mod1 > 0)
  {
  putarminkn_rintang(mod1);
  putarmaxkn_rintang(mod1);
  }
} 

//Putar Kiri rintang keren
void putarkrrintangmj0(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
for(int i=0;i<mod;i++)
 {
  putarmaxkr_rintang(40);
  putarminkr_rintang(40);
  }
  if ( mod1 > 0)
  {
  putarmaxkr_rintang(mod1);
  putarminkr_rintang(mod1);
  }
}
void putarkrrintangmj1(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
for(int i=0;i<mod;i++)
 {
  putarmaxkr_rintang(40);
  putarminkr_rintang(40);
  }
  if ( mod1 > 0 )
  {
  putarmaxkr_rintang(mod1);
  putarminkr_rintang(mod1);
  }
}  
  
// Putar kanan
void putarknmj0(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
 for(int i=0;i<mod;i++)
 {
  putarmaxkn(40);
  putarminkn(40);
 }
 if ( mod1 > 0)
 {
  putarmaxkn(mod1);
  putarminkn(mod1);
 }
}
void putarknmj1(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
 for(int i=0;i<mod;i++)
 {
  putarminkn(40);
  putarmaxkn(40);
  }
  if ( mod1 > 0)
  {
  putarminkn(mod1);
  putarmaxkn(mod1);
  }
}
//Putar Kiri
void putarkrmj0(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
for(int i=0;i<mod;i++)
 {
  putarmaxkr(40);
  putarminkr(40);
  }
  if ( mod1 > 0)
  {
  putarmaxkr(mod1);
  putarminkr(mod1);
  }
}
void putarkrmj1(){
 mod=derajatputar/40;
 mod1=derajatputar-(mod*40);
for(int i=0;i<mod;i++)
 {
  putarminkr(40);
  putarmaxkr(40);
  }
  if ( mod1 > 0 )
  {
  putarminkr(mod1);
  putarmaxkr(mod1);
  }
}   
void geserkn(){
  gesermaxkn();
  geserminkn();
}   

void geserkr(){
  gesermaxkr();
  geserminkr();
}  


void mundur(){
  mundurmax(speedkiri,speedkanan);
  mundurmin(speedkiri,speedkanan);
}   

void mundurmax(int kiri, int kanan)
{
  step[1]=512-kanan;
  step[2]=512-kiri;
  step[3]=512+kanan;
  step[4]=512+kiri;
  step[5]=512-kanan;
  step[6]=512-kiri;
  //0
  for(int i=7; i<19; i++){
    step[i]=stepmundur0[i];  
  }
MotionPagePlay(step, 450, 0);
//1
  for(int i=7; i<19; i++){
    step[i]=stepmundur1[i];  
  }
MotionPagePlay(step, 650, 0);
//2
  for(int i=7; i<19; i++){
    step[i]=stepmundur2[i];  
  }
MotionPagePlay(step, 150, 0);
}

// word stepmundur3[19]={0,550,550,474,474,550,550,344,610,419,680,344,610,360,554,418,664,389,635};
void mundurmin(int kiri, int kanan)
{
  step[1]=512+kanan;
  step[2]=512+kiri;
  step[3]=512-kanan;
  step[4]=512-kiri;
  step[5]=512+kanan;
  step[6]=512+kiri;
  //3
  for(int i=7; i<19; i++){
    step[i]=stepmundur3[i];  
  }
MotionPagePlay(step, 450, 0);
//4
  for(int i=7; i<19; i++){
    
    step[i]=stepmundur4[i];  
  }
MotionPagePlay(step, 650, 0); 
//5
  for(int i=7; i<19; i++){
    step[i]=stepmundur5[i];  
  }
MotionPagePlay(step, 150, 0);
}

//==============================================================================================================================================

