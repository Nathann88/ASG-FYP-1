#include <stdio.h>

int main (){
  printf("Menghitung Luas Persegi Panjang\n");

  int length = 5, width = 3, area = length*width;

  printf ("Luas Persegi Panjang adalah %d\n\n", area);

  int length1, width1, area1;
  printf ("Masukkan length : ");
  scanf ("%d", &length1);

  printf ("Masukkan width : ");
  scanf ("%d", &width1);

  area1 = length1*width1;

  printf ("Luas persegi panjang adalah : %d\n", area1);
}