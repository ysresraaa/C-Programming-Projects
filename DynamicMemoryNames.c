#include<stdio.h>
#include<stdbool.h>



char* my_strstr(char* str1, char* str2);
int my_strlen(char* str);
char* my_strchr(char* str, char ch);
bool my_strcmp(char* str1, char* str2);



int main()
{
	char secim = 'e';
	char dizi1[100];
	char dizi2[100];
	int sonuc1;
	char karekter;



	while (secim != 'x')
	{
		printf("Pointer fonksiyonlari ile islemler:\n\n");
		printf("----------------------------------------------------------------------------------------\n");
		printf("a.Strstr fonksiyonuna benzer ozellikteki fonksiyonda ifadeyi bulup adres degerini bulma:\n");
		printf("b.Strlen fonksiyonuna benzer ozellikteki fonsiyonda karekter sayisini bulma:\n");
		printf("c.Strchr fonksiyonuna benzer ozellikteki fonksiyonda verilen karekterin yerini bulma:\n");
		printf("d.Strcmp fonksiyonuna benzer ozellikteki fonksiyonda karsilastirma yapip sonucu bulma:\n");
		printf("x.Cikis islemi icin x basiniz.\n\n");
		printf("----------------------------------------------------------------------------------------\n");

		printf("Lutfen seciminizi giriniz(a,b,c,d):");
		scanf_s("%c", &secim);
		while (getchar() != '\n');

		switch (secim)
		{
		case 'a':
			printf("Lutfen 1.karekter dizisini giriniz:\n");
			gets(dizi1);
			printf("Lutfen 2.karekter dizisini giriniz:\n");
			gets(dizi2);

			char* sonuc2 = my_strstr(dizi1, dizi2);

			if (sonuc2 != NULL)
			{
				printf("%s\n", sonuc2);
			}
			else
			{
				printf("sonuc bulunamadi.\n");
			}
			printf("\n\n\n");

			break;
		case'b':
			printf("Lutfen bir karekter dizisini giriniz:\n");
			gets(dizi1);

			sonuc1 = my_strlen(dizi1);
			printf("%d tane karekter dizisini icerir\n", sonuc1);
			printf("\n\n\n");

			break;
		case'c':
			printf("Lutfen karekter dizisini giriniz:\n");
			gets(dizi1);
			printf("Karekteri giriniz:");
			scanf_s("%c", &karekter);
			while (getchar() != '\n');

			char* sonuc = my_strchr(dizi1, karekter);
			if (sonuc != NULL)
			{
				printf("%s icerisinde %c karekteri bulundu\n", dizi1, karekter);
				printf("%c karekteri bulundugu konumdan sonraki karekterler %s\n", karekter, dizi1);
			}
			else
			{
				printf("karekter bulunmadi.\n");
			}
			printf("\n\n\n");

			break;
		case'd':
			printf("Lutfen 1.karekter dizisini giriniz:\n");
			gets(dizi1);
			printf("Lutfen 2.karekter dizisini giriniz:\n");
			gets(dizi2);

			sonuc1 = my_strcmp(dizi1, dizi2);
			if (sonuc1 == true)
			{
				printf("Girilen metin aynidir\n\n\n");
			}
			else
			{
				printf("Girilen metin ayni degildir.\n\n\n");
			}
			break;
		case'x':
			printf("Programdan cikis islemini yaptiniz.\n\n\n");
			break;
		default:
			printf("Gecersiz secim!Lutfen gecerli bir secim yapiniz:\n\n\n");
			break;
		}
	}

	return 0;
}

char* my_strstr(char* str1, char* str2)
{
	int uzunluk_str1 = 0;
	int uzunluk_str2 = 0;
	int i, j;

	while (str1[uzunluk_str1] != '\0') //birinci karekter dizisinin uzunlugunu hesapla
	{
		uzunluk_str1++;
	}

	while (str2[uzunluk_str2] != '\0') //ikinci karekter dizisinin uzunlugunu hesapla
	{
		uzunluk_str2++;
	}

	if (uzunluk_str2 == 0)
	{
		return str1; //ikinci karekter dizisi bossa birinci karekter dizisini dondur
	}

	for (i = 0; i < uzunluk_str1 - uzunluk_str2; i++) //birinci karekter dizisinin alt dizisini ara
	{
		for (j = 0; j < uzunluk_str2; j++) //all dizi bulunana kadar her karekteri kontrol et
		{
			if (str1[i + j] != str2[j]) //karekterler eslenmese donguyu k?r
			{
				break;
			}
		}

		if (j == uzunluk_str2) //alt dizi tamemen eslesirse alt dizi baslangic adresini dondur
		{
			return &str1[i];
		}
	}
	return NULL; //alt dizi bulunmazsa NULL dondur
}

int my_strlen(char* str)
{
	int uzunluk = 0;
	while (*str != '\0')
	{
		uzunluk++;
		str++; //Bir sonraki karekteri kontrol et
	}

	return uzunluk;
}

char* my_strchr(char* str, char ch)
{
	int i;
	for (i = 0; str[i] != '\0'; i++) //karekter dizisinin sonuna kadar dongu
	{
		if (str[i] == ch)
		{
			return &str[i]; //karekterin bulundugu adresi dondurur
		}
	}

	return NULL; //karekter bulunmazsa NULL dondurur
}

bool my_strcmp(char* str1, char* str2)
{
	int uzunluk_str1 = 0;
	int uzunluk_str2 = 0;
	int i;

	//ilk karekter dizisinin uzunlugunu hesapla
	while (*str1 != '\0')
	{
		uzunluk_str1++;
		str1++;
	}

	//ikinci karekter dizisinin uzunlugunu hesapla
	while (*str2 != '\0')
	{
		uzunluk_str2++;
		str2++;
	}

	//uzunluklari karsilastir
	if (uzunluk_str1 != uzunluk_str2)
	{
		return false;//uzunluklar farklisa ayni degildir
	}
	else
	{
		for (i = 0; i < uzunluk_str1; i++) //karekterleri tek tek karsilastir
		{
			for (j = 0; j < uzunluk_str2; j++) {
				
				if (*(str1 + i) == *(str2 + j)
			{
				return true; //ayni karekterler bulundu
			}
			else
			{
				return false; //farkli karekterler bulundu
			}

			}
			
		}
	}

	return true; //tum karekterler ayni
}

