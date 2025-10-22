#include <stdio.h>

double toCelsius(double temp, char scale) {
    if (scale == 'C' || scale == 'c')
        return temp;
    else if (scale == 'F' || scale == 'f')
        return (temp - 32) * 5.0 / 9.0;
    else if (scale == 'K' || scale == 'k')
        return temp - 273.15;
    else
        return 0;
}

double fromCelsius(double tempC, char target) {
    if (target == 'C' || target == 'c')
        return tempC;
    else if (target == 'F' || target == 'f')
        return tempC * 9.0 / 5.0 + 32;
    else if (target == 'K' || target == 'k')
        return tempC + 273.15;
    else
        return 0;
}

void printAdvisory(double tempC) {
    if (tempC < 0)
        printf("Temperature category: Freezing\nWeather advisory: Stay warm and wear heavy clothing!\n");
    else if (tempC < 10)
        printf("Temperature category: Cold\nWeather advisory: Wear a jacket.\n");
    else if (tempC < 25)
        printf("Temperature category: Comfortable\nWeather advisory: Enjoy the day!\n");
    else if (tempC < 35)
        printf("Temperature category: Hot\nWeather advisory: Drink lots of water!\n");
    else
        printf("Temperature category: Extreme Heat\nWeather advisory: Stay indoors and stay hydrated!\n");
}

int main() {
    double tempInput, tempConverted, tempC;
    char fromScale, toScale;

    printf("Enter the temperature value: ");
    scanf("%lf", &tempInput);
    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &fromScale);
    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &toScale);

    tempC = toCelsius(tempInput, fromScale);
    tempConverted = fromCelsius(tempC, toScale);

    printf("\nConverted temperature: %.2f %c\n", tempConverted, toScale);
    printAdvisory(tempC);

    return 0;
}

