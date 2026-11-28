#include <stdio.h>

int main()
{
    int harga_a = 400000;
    int harga_b = 350000;

    printf("Harga sepatu A adalah %d\n", harga_a);
    printf("Harga sepatu B adalah %d\n", harga_b);

    int diskon_13 = harga_a - (harga_a * 13 / 100);
    int diskon_21 = harga_b - (harga_b * 21 / 100);

    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", diskon_13);
    printf("Sepatu A mendapat diskon 21%% sehingga harganya menjadi %d\n", diskon_21);

    return 0;
}