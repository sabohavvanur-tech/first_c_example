#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Sayi1;
	int Sayi2;
    printf("birinci sayiyi giriniz; ");
    scanf("%d", &Sayi1);
    printf("ikinci sayiyi giriniz; ");
    scanf("%d", &Sayi2);
    printf("toplamlarin cevabi: %d \n", Sayi1+Sayi2);
    printf("cikarilmalarin cevabi: %d\n", Sayi1-Sayi2);
    printf("carpimlarin cevabi: %d\n", Sayi1*Sayi2);
    printf("bolmelerin cevabi: %d\n", Sayi1/Sayi2);
	
	return  0;
}

