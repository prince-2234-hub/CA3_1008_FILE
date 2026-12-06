// 2469 :- convert the Temperature 
//Convert a temperature in Celcius into Kelvin and Fahrenheit
#include <stdio.h>

int main() {
    float celsius, kelvin, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    kelvin = celsius + 273.15;
    fahrenheit = (celsius * 1.8) + 32;

    printf("Temperature in Kelvin = %.2f\n", kelvin);
    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}