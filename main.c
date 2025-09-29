#include <stdio.h>
#include <stdlib.h>
#include "smartArray.h"

int main(void)
{
    int arr_int[] = {1, 3, 5, 7, 9, 2, 4, 6, 8, 10};
    char arr_char[] = "Hello, world!";
    float arr_float[] = {0.0f, 1e10f, -2.4e-14f, 6.022e23f};
    double arr_double[] = {3.141592653589793, 1.61803398875};

    intptr_smart_t smart_arr_int =
        createSmartArray_int(sizeof(arr_int) / sizeof(int), arr_int);
    charptr_smart_t smart_arr_char =
        createSmartArray_char(sizeof(arr_char) / sizeof(char), arr_char);
    floatptr_smart_t smart_arr_float =
        createSmartArray_float(sizeof(arr_float) / sizeof(float), arr_float);
    doubleptr_smart_t smart_arr_double =
        createSmartArray_double(sizeof(arr_double) / sizeof(double), arr_double);

    printf("Max int: %d\n", GENERIC_MAX(smart_arr_int));
    printf("Max char: %c\n", GENERIC_MAX(smart_arr_char));
    printf("Max float: %f\n", GENERIC_MAX(smart_arr_float));
    printf("Max double: %lf\n", GENERIC_MAX(smart_arr_double));
    int val = GENERIC_MAX(&arr_int);
    printf("Test: %d\n",val);
    return 0;
}