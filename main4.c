#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

// ✅ Funkcija: zaokružuje broj na 2 decimale prema tvojem pravilu
double custom_round(double value)
{
    int sign = value < 0.0 ? -1 : 1;
    double av = fabs(value);

    // Pomnoži s 1000 da dobijemo treću decimalu
    double scaled = av * 1000.0;
    int third = ((int)scaled) % 10; // treća znamenka
    double base = floor(av * 100.0); // dvije decimale bez zaokruživanja

    // Ako je treća > 5, povećaj druge decimale
    if (third > 5)
        base += 1.0;

    double result = base / 100.0;
    return result * sign;
}

int Kolac(void)
{
    int deparac;
    int brstr = 0;
    int duljstr;
    int visinastr;
    float kom;
    double vol;
    int brkol;
    double isplativost;

    scanf("%d", &deparac);
    scanf("%d", &brstr);

    while (brstr < 3)
    {
        printf("Krivi unos! Molim probajte opet.\n");
        scanf("%d", &brstr);
    }

    scanf("%d %d %f", &duljstr, &visinastr, &kom);

    double pi = acos(-1.0);
    vol = visinastr * brstr * pow((double)duljstr, 2.0) / (4.0 * tan(pi / brstr));

    brkol = (int)(deparac / kom);
    isplativost = kom / vol;

    double rounded = custom_round(isplativost);

    printf("Perica moze kupiti: %d kolaca, a platit ce %.2fkn/cm^3.", brkol, rounded);
    return 0;
}

int main(void)
{
    return Kolac();
}
