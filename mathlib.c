#include "mathlib.h"

int clamp(int value, int lo, int hi) {
    if (value < lo) return lo;
    if (value > hi) return hi;
    
   return value;
}

double power(double base, int exp) {
    double result = 1.0;
    int pos_exp = (exp < 0) ? -exp : exp;
    
    for (int i = 0; i < pos_exp; i++)
    result *= base;

    return (exp < 0) ? 1.0 / result : result ;
}

int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) 
    if (n % i == 0) return 0;
    return 1;
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

double average(int arr[], int len) {
    if (len <= 0) return 0.0;
    double sum = 0.0;
    for (int i = 0; i < len; i++)
        sum += arr[i];
    return sum / len;
}

int count_digits(long long n) {
    if (n == 0) return 1;
    if (n < 0) n = -n;
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    } return count;
}
