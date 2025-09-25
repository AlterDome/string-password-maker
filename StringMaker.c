/*

 String Maker - it's program create to protective your password in your program

by Rybochkin Aleksei
2025
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

char a[MAX] = {};

int z=0;
int x=0;

FILE *f;

int main(int argc, char * argv[] ) {
printf("Input the char string to convert in dec and hex string AND save to file TEST.TXT \n");

fgets(a, MAX, stdin); /// ввод в массив с клавы
fputs(a-1, stdout);  /// вывод на экран
///*********

/// просто вывод символов в dec
for (x=0;  x < strlen(a)-1 ;  x++ ) {
   printf(" dec %d = %d \n", x, a[x]);
}

/// просто вывод символов в hex
for (x=0;  x < strlen(a)-1 ;  x++ ) {
   printf(" hex %d = 0x%02x \n", x, a[x]);
}
///*********






///********* SAVE to FILE   TEST.TXT
f = fopen("TEST.TXT","a");  /// файл создается, или дополняется снизу если он есть.

fprintf(f,"///\n");
fprintf(f,"/// %s ", a); ///*
fprintf(f,"char dec[] = { ", a);


///*********DEC 2 file
for (x=0;  x <= strlen(a)-2 ;  x++ ) {
  // if (x == 0 ) { fprintf(f," %d ", a[x]); }
   if (x != strlen(a)-2) { fprintf(f," %d, ", a[x]); }
   if (x == strlen(a)-2) { fprintf(f," %d ", a[x]); }

}
fprintf(f,"}");


///*********HEX 2 file
fprintf(f,"\n//----\n");
fprintf(f," char hex[] = { ", a);

for (x=0;  x < strlen(a)-1 ;  x++ ) {
   if (x != strlen(a)-2) { fprintf(f," 0x%02x, ", a[x]); }
   if (x == strlen(a)-2) { fprintf(f," 0x%02x ", a[x]); }
}
fprintf(f,"}");
///*********


///********* close
fprintf(f,"\n/////////////////////", a);
fclose(f);
printf("End\n");
return 0;
}
