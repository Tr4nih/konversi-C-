#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
   double hasil, nilaiAngka;
   int pilihan;
   string satuan, teks, satuanAwal;

   printf("Program Dasar Konversi Panjang\n");
   printf("==============================\n");
   printf("1. CentiMeter To Meter\n");
   printf("2. Meter To CentiMeter\n");
   printf("3. KiloMeter To Meter\n");
   printf("4. Meter To KiloMeter\n\n\n");
   printf("Program Dasar Konversi Berat\n");
   printf("============================\n");
   printf("5. Ton To KiloGram\n");
   printf("6. KiloGram To Ton\n");
   printf("7. KiloGram To Gram\n");
   printf("8. Gram To Kilogram\n\n\n");
   printf("=================================\n");
   printf("9. Celcius to fahrenheit\n");
   printf("10. Celcius To Kelvin\n");
   printf("11. Celcius To Reamur\n");
   printf("Masukan Angka yang kamu mau konversikan Dari (1-8) -> ");
   scanf("%d", &pilihan);
   printf("Masukan nilai Angka yang kamu mau konversikan -> ");
   scanf("%lf", &nilaiAngka);
   printf("==============================================================\n\n");

   if( pilihan == 1){
      hasil = nilaiAngka / 100;
      teks ="Hasil Konversi Dari ( Cm To m )";
      satuanAwal= "Cm";
      satuan = "m";
   }else if ( pilihan == 2){
      hasil = nilaiAngka * 100;
      teks ="Hasil Konversi Dari ( m To Cm )";
      satuanAwal= "m";
      satuan = "Cm";
   }else if ( pilihan == 3){
      hasil = nilaiAngka * 1000;
      teks ="Hasil Konversi Dari ( km To m )";
      satuanAwal= "km";
      satuan = "m";
   }else if (pilihan == 4){
      hasil = nilaiAngka / 1000;
      teks ="Hasil Konversi Dari ( m To km )";
      satuanAwal= "m";
      satuan = "Km";
   }else if ( pilihan == 5){
      hasil = nilaiAngka * 1000;
      teks ="Hasil Konversi Dari ( Ton To Kg )";
      satuanAwal= "Ton";
      satuan = "Kg";
   }else if (pilihan == 6){
      hasil = nilaiAngka / 1000;
      teks ="Hasil Konversi Dari ( Kg To Ton )";
      satuanAwal= "Kg";
      satuan = "Ton";
   }else if ( pilihan == 7){
      hasil = nilaiAngka * 1000;
      teks ="Hasil Konversi Dari ( Kg To g )";
      satuanAwal= "Kg";
      satuan = "g";
   }else if (pilihan == 8){
      hasil = nilaiAngka / 1000;
      teks ="Hasil Konversi Dari ( g To Kg )";
      satuanAwal= "g";
      satuan = "Kg";
   }else if (pilihan == 9){
      hasil = (nilaiAngka * 9/5) + 32 ;
      teks ="Hasil Konversi Dari ( C To F )";
      satuanAwal= "Celcius";
      satuan = "F";
   }else{
      printf("Pilihan anda tidak valid, mohon diulang\n");
      return 0;
   }

   printf("%s anda adalah -> %.2f%s\n\n", teks.c_str(), hasil, satuan.c_str());
   printf("Dengan Nilai Angka yang anda masukan tadi -> %.2f%s\n", nilaiAngka, satuanAwal.c_str());

   return 0;
}
