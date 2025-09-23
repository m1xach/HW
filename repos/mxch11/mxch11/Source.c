#include<locale.h>
#include<stdio.h>

int main()
{
    setlocale(LC_ALL, "rus");
    float Q = 5000.0;
    float Vc = 250.0; 
    float Vp = 600.0;
    float time_to_intercept = Q / (Vp - Vc);

    printf("Время до поражения цели: %.2f секунд", time_to_intercept);

}