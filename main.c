#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "my_math.h"

int main() {
    char s1[50], s2[50];
    if (scanf("%s %s", s1, s2) != 2) return 1;

    Fraction f1 = parse_input(s1);
    Fraction f2 = parse_input(s2);

    printf("GCD: %d, LCM: %d\n", get_gcd(f1.num, f2.num), get_lcm(f1.num, f2.num));

    return 0;
}