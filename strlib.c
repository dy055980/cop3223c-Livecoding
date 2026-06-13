#include "strlib.h"

int str_length(const char *s) {
    int count = 0;
    while (*s != '\0') {
        count ++;
        s++;
    }
    return count;
}

void str_copy(char *dst, const char *src, int dst_size) {
   int i =0; 
   if (dst_size <= 0) return;
   while (i < dst_size - 1 && src[i] != '\0'){
      dst[i] = src[i];
      i++;
   }
   dst[i] = '\0';
}

int str_compare(const char *a, const char *b) {
    while (*a != '\0' && *b != '\0') {
        if (*a != *b)
            return *a - *b;
        a++;
        b++;
    }
    return *a - *b;
}

void str_reverse(char *s) {
    int left = 0;
    int right = str_length(s) - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left ++;
        right = right - 1;
    }
}

int str_count_char(const char *s, char c) {
    int count = 0;
    while (*s != '\0'){
        if (*s == c) count ++;
        s++;
    }

    return count;
}

void str_to_upper(char *s) {
    while (*s != '\0'){
        if (*s >= 'a' && *s <= 'z')
            *s -= 32;
        s++;
    }
}

void array_stats(const int arr[], int len,
                 int *out_min, int *out_max, double *out_avg) {
    if (len <= 0) {
        *out_min = 0;
        *out_max = 0;
        *out_avg = 0.0;
        return;
    }
    int min = arr[0], max = arr[0];
    long long sum = arr[0];
    for (int i = 1; i < len; i++){
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
        sum += arr[i];
    }
    *out_min = min;
    *out_max = max;
    *out_avg = (double)sum / len;
}

int array_find(const int arr[], int len, int target) {
    for (int i = 0; i < len; i++){
        if (arr[i] == target)
           return i;
        }
        return -1;
}
