#ifndef CONVERTER_H
#define CONVERTER_H

double celsius_to_fahrenheit(double celsius);
double fahrenheit_to_celsius(double fahrenheit);

#endif
#include "converter.h"

double celsius_to_fahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

double fahrenheit_to_celsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}
#include <stdio.h>
#include "converter.h"

static void clear_input_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        /* Discard invalid input. */
    }
}

int main(void) {
    int choice;
    double temperature;
    double result;

    printf("========================================\n");
    printf(" Temperature Converter (Celsius-Fahrenheit)\n");
    printf("========================================\n");

    while (1) {
        printf("\n1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");
        printf("Enter your choice (1-3): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            clear_input_buffer();
            continue;
        }

        if (choice == 1) {
            printf("Enter temperature in Celsius: ");

            if (scanf("%lf", &temperature) != 1) {
                printf("Invalid temperature! Please try again.\n");
                clear_input_buffer();
                continue;
            }

            result = celsius_to_fahrenheit(temperature);

            printf("%.2f Celsius = %.2f Fahrenheit\n",
                   temperature, result);

        } else if (choice == 2) {
            printf("Enter temperature in Fahrenheit: ");

            if (scanf("%lf", &temperature) != 1) {
                printf("Invalid temperature! Please try again.\n");
                clear_input_buffer();
                continue;
            }

            result = fahrenheit_to_celsius(temperature);

            printf("%.2f Fahrenheit = %.2f Celsius\n",
                   temperature, result);

        } else if (choice == 3) {
            printf("Thank you for using the Temperature Converter.\n");
            break;

        } else {
            printf("Invalid choice! Please enter 1, 2 or 3.\n");
        }
    }

    return 0;
}
