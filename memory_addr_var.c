/**
 * Print memory addresses of variables
 */

#include <stdio.h>
#include "stdint.h"


int main(){

    char a = 't';
    int b = 9;
    short c = 12; 
    float d = 1.2;
    long e = 4.56;
    long long f = 12.567;
    double g = 255.43233;
    long double h = 2232.23424;
    signed int i = 34;
    uint8_t j = 23;
    uint16_t k = 235;
    uint32_t l = 233563;

    printf("The address of a : %p\n",(void*)&a);
    printf("The address of b : %p\n",(void*)&b);
    printf("The address of c : %p\n",(void*)&c);
    printf("The address of d : %p\n",(void*)&d);
    printf("The address of e : %p\n",(void*)&e);
    printf("The address of f : %p\n",(void*)&f);
    printf("The address of g : %p\n",(void*)&g);
    printf("The address of h : %p\n",(void*)&h);
    printf("The address of i : %p\n",(void*)&i);
    printf("The address of j : %p\n",(void*)&j);
    printf("The address of k : %p\n",(void*)&k);
    printf("The address of l : %p\n",(void*)&l);

    return 0;
}