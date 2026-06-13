#include <stdio.h>
#include "strlib.h"

int get_validated_int(const char *prompt, const char *err);

int main(void) {
    int choice;
    char s[256];
    char dst[256]; char src[256]; int dst_size;
    char a[256]; char b[256]; int result;
    char ch_buf[16]; char c;
    int arr[100]; int len; int i; int out_min; int out_max; double out_avg;
    int target; int index;

do { 
    printf("\n= String & Array Toolkit =\n");
    printf("1. String length\n");
    printf("2. String copy (with truncation demo)\n");
    printf("3. String compare\n");
    printf("4. Reverse a string\n");
    printf("5. Count a character\n");
    printf("6. Convert to uppercase\n");
    printf("7. Array stats (min/max/avg)\n");
    printf("8. Find value in array\n");
    printf("9. Quit\n");
    
    choice = get_validated_int("Enter choice (1-9): ",
            "Invalid choice. Try again.");
            while (choice < 1 || choice > 9){
                printf("Invalid choice. Try again.\n");
                choice = get_validated_int(
            "Enter choice (1-9): ",
            "Invalid choice. Try again.");
            }

    switch (choice) {
            case 1:
            printf("Enter string: ");
            while (getchar() != '\n');
            fgets(s, sizeof(s), stdin);
            s[str_length(s) - 1] = '\0';
            printf("Length: %d\n", str_length(s));
            break;

            case 2:     
            printf("Enter source string: ");
            while (getchar() != '\n');
            fgets(src, sizeof(src), stdin);
            src[str_length(src) - 1] = '\0';
            dst_size = get_validated_int(
                "Enter destination buffer size (including null): ",
                "Invalid input. Try again.");
            str_copy(dst, src, dst_size);
            printf("Copied string: %s\n", dst);
            if (str_length(src) >= dst_size)
                printf("(Truncated: source had %d chars, buffer holds %d)\n", 
                    str_length(src), dst_size - 1);

            break;

            case 3:       
            printf("Enter first string: ");
            while (getchar() != '\n');
            fgets(a, sizeof(a), stdin);
            a[str_length(a) - 1] = '\0';
            printf("Enter second string: ");
            fgets(b, sizeof(b), stdin);
            b[str_length(b) - 1] = '\0';
            result = str_compare(a, b);
            if (result < 0) printf("%s comes before %s\n", a, b);
            else if (result > 0) printf("%s comes after %s\n", a, b);
            else  printf("%s equals %s\n", a, b);
            break;

            case 4: 
            printf("Enter string: ");
            while (getchar() != '\n');
            fgets(s, sizeof(s), stdin);
            s[str_length(s) - 1] = '\0';
            str_reverse(s);
            printf("Reversed: %s\n", s);
            break;

            case 5: 
            printf("Enter a string: ");
            while (getchar() != '\n');
            fgets(s, sizeof(s), stdin);
            s[str_length(s) - 1] = '\0';
            printf("Enter character to count: ");
            fgets(ch_buf,sizeof(ch_buf), stdin);
            c = ch_buf[0];
            printf("'%c' appears %d time(s) in %s\n", 
                c, str_count_char(s,c), s);
            break;

            case 6: 
            printf("Enter a string: ");
            while (getchar() != '\n');
            fgets(s, sizeof(s), stdin);
            s[str_length(s) - 1] = '\0';
            str_to_upper(s);
            printf("Uppercase: %s\n", s);
            
            break;

            case 7: 
            printf("Enter count then values: ");
            scanf("%d", &len);
            for (i = 0; i < len; i++){
                scanf("%d", &arr[i]);
            }
            array_stats(arr, len, &out_min, &out_max, &out_avg);
            printf("Min= %d  Max= %d  Avg= %.2f\n", out_min, out_max, out_avg);
            break;

            case 8: 
            printf("Enter count the values: ");
            scanf("%d", &len);
            for (i = 0; i < len; i++){
                scanf("%d", &arr[i]);
            }
            target = get_validated_int("Enter target: ",
            "Invalid choice. Try again.");
            index = array_find(arr, len, target);
            if (index == -1)
                printf("Not found.\n");
            else 
                printf("Found at index %d.\n", index);
            break;

            case 9: printf("Goodbye!\n");  break;
    }
} while (choice != 9);
    
  return 0;

}
int get_validated_int(const char *prompt, const char *err) {
    int value;

    printf("%s", prompt);

    while (1) {
        if (scanf("%d", &value) != 1) {
            while (getchar() != '\n');
            printf("%s\n%s", err, prompt);
        }
         else {
            return value;
        }
    }
        
    
}