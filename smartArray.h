//
// Created by Luke on 9/28/2025.
//

#ifndef GENERICS_SMARTARRAY_H
#define GENERICS_SMARTARRAY_H

typedef int * intptr_smart_t;
typedef char * charptr_smart_t;
typedef float * floatptr_smart_t;
typedef double * doubleptr_smart_t;

#define GENERIC_MAX(e)                       \
    _Generic(e,                              \
        intptr_smart_t: getMax_int(e),       \
        charptr_smart_t: getMax_char(e),     \
        floatptr_smart_t: getMax_float(e),   \
        doubleptr_smart_t: getMax_double(e), \
        default: fprintf(stderr,             \
            "Provided type was not a smart array!\n")  \
    )

intptr_smart_t createSmartArray_int(int valc, int * vals);
charptr_smart_t createSmartArray_char(int valc, char * vals);
floatptr_smart_t createSmartArray_float(int valc, float * vals);
doubleptr_smart_t createSmartArray_double(int valc, double * vals);

int getMax_int(intptr_smart_t);
char getMax_char(charptr_smart_t);
float getMax_float(floatptr_smart_t);
double getMax_double(doubleptr_smart_t);

void destroySmartArray(void * array);

#endif //GENERICS_SMARTARRAY_H