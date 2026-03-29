#include <stdio.h>

int main() {
    unsigned int x = 10000000;
    // scanf("%u", &x);
    
    char str[] = "00000000000";
    char* str_end = str + (sizeof(str) - 2);
    char* str_almost_end = str_end - 1;
    char* str_start = str_end;
    
    inline void add1(char* str_end) {
        while(*str_end == '9') {
            *str_end = '0';
            str_end--;
        }
        (*str_end)++;
        if(str_end < str_start) str_start = str_end;
    }

    while (x >= 30) {
        *str_end = '1'; puts(str_start);
        *str_end = '2'; puts(str_start);
        puts("fizz");
        *str_end = '4'; puts(str_start);
        puts("buzz");
        puts("fizz");
        *str_end = '7'; puts(str_start);
        *str_end = '8'; puts(str_start);
        puts("fizz");
        puts("buzz"); add1(str_almost_end);
        *str_end = '1'; puts(str_start);
        puts("fizz");
        *str_end = '3'; puts(str_start);
        *str_end = '4'; puts(str_start);
        puts("fizzbuzz");
        *str_end = '6'; puts(str_start);
        *str_end = '7'; puts(str_start);
        puts("fizz");
        *str_end = '9'; puts(str_start);
        puts("buzz"); add1(str_almost_end);
        puts("fizz");
        *str_end = '2'; puts(str_start);
        *str_end = '3'; puts(str_start);
        puts("fizz");
        puts("buzz");
        *str_end = '6'; puts(str_start);
        puts("fizz");
        *str_end = '8'; puts(str_start);
        *str_end = '9'; puts(str_start);
        puts("fizzbuzz"); add1(str_almost_end);
        x -= 30;
    }
    
    inline void case1() { *str_end = '1'; puts(str_start); }
    inline void case2() { case1(); *str_end = '2'; puts(str_start); }
    inline void case3() { case2(); puts("fizz"); }
    inline void case4() { case3(); *str_end = '4'; puts(str_start); }
    inline void case5() { case4(); puts("buzz"); }
    inline void case6() { case5(); puts("fizz"); }
    inline void case7() { case6(); *str_end = '7'; puts(str_start); }
    inline void case8() { case7(); *str_end = '8'; puts(str_start); }
    inline void case9() { case8(); puts("fizz"); }
    inline void case10() { case9(); puts("buzz"); }
    inline void case11() { case10(); add1(str_almost_end); *str_end = '1'; puts(str_start); }
    inline void case12() { case11(); puts("fizz"); }
    inline void case13() { case12(); *str_end = '3'; puts(str_start); }
    inline void case14() { case13(); *str_end = '4'; puts(str_start); }
    inline void case15() { case14(); puts("fizzbuzz"); }
    inline void case16() { case15(); *str_end = '6'; puts(str_start); }
    inline void case17() { case16(); *str_end = '7'; puts(str_start); }
    inline void case18() { case17(); puts("fizz"); }
    inline void case19() { case18(); *str_end = '9'; puts(str_start); }
    inline void case20() { case19(); puts("buzz"); }
    inline void case21() { case20(); add1(str_almost_end); puts("fizz"); }
    inline void case22() { case21(); *str_end = '2'; puts(str_start); }
    inline void case23() { case22(); *str_end = '3'; puts(str_start); }
    inline void case24() { case23(); puts("fizz"); }
    inline void case25() { case24(); puts("buzz"); }
    inline void case26() { case25();*str_end = '6'; puts(str_start); }
    inline void case27() { case26(); puts("fizz"); }
    inline void case28() { case27(); *str_end = '8'; puts(str_start); }
    inline void case29() { case28(); *str_end = '9'; puts(str_start); }
    
    switch(x) {
        case 1: case1(); break;
        case 2: case2(); break;
        case 3: case3(); break;
        case 4: case4(); break;
        case 5: case5(); break;
        case 6: case6(); break;
        case 7: case7(); break;
        case 8: case8(); break;
        case 9: case9(); break;
        case 10: case10(); break;
        case 11: case11(); break;
        case 12: case12(); break;
        case 13: case13(); break;
        case 14: case14(); break;
        case 15: case15(); break;
        case 16: case16(); break;
        case 17: case17(); break;
        case 18: case18(); break;
        case 19: case19(); break;
        case 20: case20(); break;
        case 21: case21(); break;
        case 22: case22(); break;
        case 23: case23(); break;
        case 24: case24(); break;
        case 25: case25(); break;
        case 26: case26(); break;
        case 27: case27(); break;
        case 28: case28(); break;
        case 29: case29(); break;
    }

    return 0;
}