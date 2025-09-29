//
// Created by Luke on 9/28/2025.
//

#include <stdlib.h>
#include "smartArray.h"

intptr_smart_t createSmartArray_int(int valc, int * vals)
{
    intptr_smart_t array = calloc(valc + 1, sizeof(int));
    *array++ = valc;
    for (int i = 0; i < valc; i++)
    {
        array[i] = vals[i];
    }
    return array;
}

charptr_smart_t createSmartArray_char(int valc, char * vals)
{
    int * mem = malloc(sizeof(int) + valc * sizeof(char));
    *mem++ = valc;
    charptr_smart_t array = (void*)mem;
    for (int i = 0; i < valc; i++)
    {
        array[i] = vals[i];
    }
    return array;
}

floatptr_smart_t createSmartArray_float(int valc, float * vals)
{
    int * mem = malloc(sizeof(int) + valc * sizeof(float));
    *mem++ = valc;
    floatptr_smart_t array = (void*)mem;
    for (int i = 0; i < valc; i++)
    {
        array[i] = vals[i];
    }
    return array;
}

doubleptr_smart_t createSmartArray_double(int valc, double * vals)
{
    int * mem = malloc(sizeof(int) + valc * sizeof(double));
    *mem++ = valc;
    doubleptr_smart_t array = (void*)mem;
    for (int i = 0; i < valc; i++)
    {
        array[i] = vals[i];
    }
    return array;
}

int getMax_int(intptr_smart_t array)
{
    const int count = array[-1];
    int max = array[0];
    for (int i=1; i < count; i++)
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

char getMax_char(charptr_smart_t array)
{
    int count = ((int*)array)[-1];
    char max = array[0];
    for (int i=1; i < count; i++)
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

float getMax_float(floatptr_smart_t array)
{
    int count = ((int*)array)[-1];
    float max = array[0];
    for (int i=1; i < count; i++)
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

double getMax_double(doubleptr_smart_t array)
{
    int count = ((int*)array)[-1];
    double max = array[0];
    for (int i=1; i < count; i++)
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

void destroySmartArray(void * array)
{
    free(((int*)array)-1);
}