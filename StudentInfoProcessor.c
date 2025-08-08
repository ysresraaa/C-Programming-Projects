#include<stdio.h>
#include<conio.h>



int Terstenyazdirma(int dizi[], int boyut);

int main()
{
	int dizi[100], N;
	int i;

	printf("Tam sayi adedini giriniz:");
	scanf_s("%d", &N);

	printf("Tam sayi degerlerini giriniz:\n");
	for (i = 0; i < N; i++)
	{
		printf("%d.tamsayiyi giriniz:", i + 1);
		scanf_s("%d", &dizi[i]);
	}
	printf("\n");


	Terstenyazdirma(dizi, N);

	return 0;
}

int Terstenyazdirma(int dizi[], int boyut)
{
	int i;

	for (i = boyut - 1; i >= 0; i--)
	{
		printf("%d  ", dizi[i]);
	}


}



