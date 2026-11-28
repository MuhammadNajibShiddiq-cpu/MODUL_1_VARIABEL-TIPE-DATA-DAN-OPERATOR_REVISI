#include <stdio.h>

int main()
{
    int a = 9;
    int b = 6;
    int x = 10;
    int y = 7;

    printf("Variabel a bernilai %d\n", a);
    printf("Variabel b bernilai %d\n", b);
    printf("Variabel x bernilai %d\n", x);
    printf("Variabel y bernilai %d\n", y);

    float hasil = (float)((a + b) * x) / y - (a - a);

    printf("Hasil kombinasi operasi aritmatika adalah %.2f\n", hasil);

    return 0;
}