
#include <stdio.h>

void split_double(double value, int *integer_part, double *decimal_part);

int main(void)
{
    double input_value;
    int whole_number = 0;
    double remaining_part = 0.0;

    if (scanf("%lf", &input_value) != 1)
    {
        return 0;
    }

    split_double(input_value, &whole_number, &remaining_part);

    printf("%d,%.4f", whole_number, remaining_part);

    return 0;
}

void split_double(double value, int *integer_part, double *decimal_part)
{
    *integer_part = (int)value;
    *decimal_part = value - (double)(*integer_part);
}