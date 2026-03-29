#include <stdio.h>
char *add1(char *arr_end) {
    for (;;) {
        if (*arr_end == '9')
        {
            *arr_end = '0';
            arr_end--;
        }
        else
        {
            (*arr_end)++;
            return arr_end;
        }
    }
}

void add1_change(char *str_end, char **str_start) {
    char *new_start = add1(str_end);
    if (new_start < *str_start)
        *str_start = new_start;
}

void add1_change_print(char *str_end, char **str_start) {
    printf("%s\n", *str_start);
    add1_change(str_end, str_start);
}

int main() {
    unsigned int x;
    scanf("%u", &x);
    char str[] = "00000000001";
    char *str_end = str + (sizeof(str) - 2);
    char *str_start = str_end;
    while (x >= 15)
    {
        add1_change_print(str_end, &str_start); // 1 
        add1_change_print(str_end, &str_start); // 2 
        add1_change(str_end, &str_start); printf("fizz\n"); // 3 
        add1_change_print(str_end, &str_start); // 4 
        add1_change(str_end, &str_start); printf("buzz\n"); // 5 
        add1_change(str_end, &str_start); printf("fizz\n"); // 6 
        add1_change_print(str_end, &str_start); // 7 
        add1_change_print(str_end, &str_start); // 8 
        add1_change(str_end, &str_start); printf("fizz\n"); // 9 
        add1_change(str_end, &str_start); printf("buzz\n"); // 10 
        add1_change_print(str_end, &str_start); // 11 
        add1_change(str_end, &str_start); printf("fizz\n"); // 12
        add1_change_print(str_end, &str_start); // 13 
        add1_change_print(str_end, &str_start); // 14 
        add1_change(str_end, &str_start); printf("fizzbuzz\n"); // 15 
        x -= 15; 
    } 
    
    void case1(char* str_end, char** str_start) { add1_change_print(str_end, str_start); } 
    void case2(char* str_end, char** str_start) { case1(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case3(char* str_end, char** str_start) { case2(str_end, str_start); add1_change(str_end, str_start); printf("fizz\n"); } 
    void case4(char* str_end, char** str_start) { case3(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case5(char* str_end, char** str_start) { case4(str_end, str_start); add1_change(str_end, str_start); printf("buzz\n"); } 
    void case6(char* str_end, char** str_start) { case5(str_end, str_start); add1_change(str_end, str_start); printf("fizz\n"); } 
    void case7(char* str_end, char** str_start) { case6(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case8(char* str_end, char** str_start) { case7(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case9(char* str_end, char** str_start) { case8(str_end, str_start); add1_change(str_end, str_start); printf("fizz\n"); } 
    void case10(char* str_end, char** str_start) { case9(str_end, str_start); add1_change(str_end, str_start); printf("buzz\n"); } 
    void case11(char* str_end, char** str_start) { case10(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case12(char* str_end, char** str_start) { case11(str_end, str_start); add1_change(str_end, str_start); printf("fizz\n"); } 
    void case13(char* str_end, char** str_start) { case12(str_end, str_start); add1_change_print(str_end, str_start); } 
    void case14(char* str_end, char** str_start) { case13(str_end, str_start); add1_change_print(str_end, str_start); } 
    
    switch(x) { 
        case 1: case1(str_end, &str_start); break; 
        case 2: case2(str_end, &str_start); break; 
        case 3: case3(str_end, &str_start); break; 
        case 4: case4(str_end, &str_start); break; 
        case 5: case5(str_end, &str_start); break; 
        case 6: case6(str_end, &str_start); break; 
        case 7: case7(str_end, &str_start); break; 
        case 8: case8(str_end, &str_start); break; 
        case 9: case9(str_end, &str_start); break; 
        case 10: case10(str_end, &str_start); break; 
        case 11: case11(str_end, &str_start); break; 
        case 12: case12(str_end, &str_start); break; 
        case 13: case13(str_end, &str_start); break; 
        case 14: case14(str_end, &str_start); break; 
    } 
    return 0;
}