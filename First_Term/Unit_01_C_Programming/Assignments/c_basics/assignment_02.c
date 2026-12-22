
#include <stdio.h>

int main(void)
{
    /* Variable Declarations */
    int number;
    char ch;
    float a, b, c;
    float g;
    int sum, n, p;
    int f, o;
    unsigned long factorial;
    char op;
    float x, z, result;

    /* EX1: Even or Odd */

    printf("Enter an integer you want to check: ");
    fflush(stdout);
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("%d is even.\n", number);
    }
    else
    {
        printf("%d is odd.\n", number);
    }

    printf("############################\n");

    /* EX2: Vowel or Consonant */

    printf("Enter an alphabet: ");
    fflush(stdout);
    scanf(" %c", &ch);

    if (ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' ||
        ch == 'O' || ch == 'U')
    {
        printf("%c is a vowel.\n", ch);
    }
    else
    {
        printf("%c is a consonant.\n", ch);
    }

    printf("############################\n");

    /* EX3: Largest Among Three Numbers */

    printf("Enter three numbers: ");
    fflush(stdout);
    scanf("%f %f %f", &a, &b, &c);

    if (a >= b && a >= c)
    {
        printf("%.2f is the largest.\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("%.2f is the largest.\n", b);
    }
    else
    {
        printf("%.2f is the largest.\n", c);
    }

    printf("############################\n");

    /* EX4: Positive, Negative or Zero */

    printf("Enter a number: ");
    fflush(stdout);
    scanf("%f", &g);

    if (g > 0)
    {
        printf("%.2f is positive.\n", g);
    }
    else if (g < 0)
    {
        printf("%.2f is negative.\n", g);
    }
    else
    {
        printf("The number is zero.\n");
    }

    printf("############################\n");

    /* EX5: Alphabet or Not */

    printf("Enter a character: ");
    fflush(stdout);
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') ||
        (ch >= 'a' && ch <= 'z'))
    {
        printf("%c is an alphabet.\n", ch);
    }
    else
    {
        printf("%c is not an alphabet.\n", ch);
    }

    printf("############################\n");

    /* EX6: Sum of Natural Numbers */

    printf("Enter a positive integer: ");
    fflush(stdout);
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive integer.\n");
    }
    else
    {
        sum = 0;

        for (p = 1; p <= n; p++)
        {
            sum = sum + p;
        }

        printf("Sum = %d\n", sum);
    }

    printf("############################\n");

    /* EX7: Factorial */

    printf("Enter a positive integer: ");
    fflush(stdout);
    scanf("%d", &f);

    if (f < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else
    {
        factorial = 1;

        for (o = 1; o <= f; o++)
        {
            factorial = factorial * o;
        }

        printf("Factorial = %lu\n", factorial);
    }

    printf("############################\n");

    /* EX8: Simple Calculator */

    printf("Enter an operator (+, -, *, /): ");
    fflush(stdout);
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    fflush(stdout);
    scanf("%f %f", &x, &z);

    switch (op)
    {
        case '+':
            result = x + z;
            printf("Result = %.2f\n", result);
            break;

        case '-':
            result = x - z;
            printf("Result = %.2f\n", result);
            break;

        case '*':
            result = x * z;
            printf("Result = %.2f\n", result);
            break;

        case '/':
            if (z != 0)
            {
                result = x / z;
                printf("Result = %.2f\n", result);
            }
            else
            {
                printf("Error! Division by zero.\n");
            }
            break;

        default:
            printf("Invalid operator.\n");
    }

    return 0;
}
