#include <stdio.h>

int main( ){
     


    int not;
    int devamsizlik;
     printf("devamsizligi giriniz");
     scanf("%d",&devamsizlik);
     
if (devamsizlik>=4)
{
   printf("sinifta kaldin");
}
    printf("Notunuzu giriniz");
    scanf("%d" ,&not);
 if (not>100)
 {
   printf("boyle bir not mevcut degil degeri c ok yuksek");
 }  else if (not>=85){
 
    printf("Notunuz A");
 }
  
 else if (not>=75)
 {
    printf("Notunuz B");
 }
 else if (not>=60)
 {
    printf("Notunuz C");
 }
 else if (not>50)
 {
    printf("Notunuz D");
 }
 else if (not>=0)
 {
    printf("Notunuz F");
 }
else if (not<0)
{
   printf("boyle bir not mecvut degil degeri cok dusuk");
}

    return 0;
}