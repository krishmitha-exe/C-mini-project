
#include <stdio.h>


void displayMenu(void);
float celsiusToFahrenheit(float celsius);
float fahrenheitToCelsius(float fahrenheit);


void displayMenu(void)
{
    printf("\n===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Exit\n");
    printf("Enter your choice: ");
}

float celsiusToFahrenheit(float celsius)
{
    return (celsius * 9.0 / 5.0) + 32;
}



float fahrenheitToCelsius(float fahrenheit)
{
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main()
{
    int choice;
    float temperature, result;

    do
    {
        displayMenu();
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter temperature in Celsius: ");
            scanf("%f", &temperature);

            result = celsiusToFahrenheit(temperature);

            printf("Fahrenheit = %.2f\n", result);
        }
        else if (choice == 2)
        {
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &temperature);

            result = fahrenheitToCelsius(temperature);

            printf("Celsius = %.2f\n", result);
        }
        else if (choice == 3)
        {
            printf("Thank you for using the converter!\n");
        }
        else
        {
            printf("Invalid choice!\n");
        }

    } while (choice != 3);

    return 0;
}
