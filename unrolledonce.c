#include <stdio.h>
#include <stdlib.h>
// #include <stdint.h>

inline unsigned int calculate_required_space(unsigned int x) {
    int end = x;
    int c = x;
    int other = 1;

    #define doiter \
    end += x;\
    end -= x / 3;\
    end -= x / 5;\
    end += x / 15;\
    end -= other;\
    end += other / 3;\
    end += other / 5;\
    end -= other / 15;\
    end++;\
    if(other / 5 != 0) end--;\
    other *= 10;\
    c /= 10;\
    if(c == 0) goto final;\

    doiter doiter doiter doiter doiter doiter doiter doiter doiter doiter 
    doiter doiter doiter doiter doiter doiter doiter doiter doiter doiter 
    
    final:

    end += (x / 3 + x / 5) * 4;
    
    return end;
}

int main() {
    unsigned int x = 1000000;
    scanf("%u", &x);
    
    unsigned int required_space = calculate_required_space(x);
    unsigned char* buf = malloc(required_space);
    unsigned char* bufleft = buf;

    char str[] = "00000000000\n";
    char* str_end = str + (sizeof(str) - 3);
    char* str_almost_end = str_end - 1;
    char* str_start = str_end;
    unsigned int strlen = 2;
    
    inline void add1(char* str_end) {
        while(*str_end == '9') {
            *str_end = '0';
            str_end--;
        }
        (*str_end)++;
        if(str_end < str_start) {
            str_start = str_end;
            strlen++;
        }
    }

    inline void addnum() {
        char* restrict dst = bufleft;
        char* restrict src = str_start;

        switch (strlen) {
            case 20: dst[19] = src[19];
            case 19: dst[18] = src[18];
            case 18: dst[17] = src[17];
            case 17: dst[16] = src[16];
            case 16: dst[15] = src[15];
            case 15: dst[14] = src[14];
            case 14: dst[13] = src[13];
            case 13: dst[12] = src[12];
            case 12: dst[11] = src[11];
            case 11: dst[10] = src[10];
            case 10: dst[9] = src[9];
            case 9: dst[8] = src[8];
            case 8: dst[7] = src[7];
            case 7: dst[6] = src[6];
            case 6: dst[5] = src[5];
            case 5: dst[4] = src[4];
            case 4: dst[3] = src[3];
            case 3: dst[2] = src[2];
            case 2: dst[1] = src[1];
            case 1: dst[0] = src[0];
        }
        bufleft += strlen;
    }

    inline void addfizz() {
        char* restrict dst = bufleft;
        dst[0] = 'f';
        dst[1] = 'i';
        dst[2] = 'z';
        dst[3] = 'z';
        dst[4] = '\n';
        bufleft += 5;
    }

    inline void addbuzz() {
        char* restrict dst = bufleft;
        dst[0] = 'b';
        dst[1] = 'u';
        dst[2] = 'z';
        dst[3] = 'z';
        dst[4] = '\n';
        bufleft += 5;
    }

    inline void addfizzbuzz() {
        char* restrict dst = bufleft;
        dst[0] = 'f';
        dst[1] = 'i';
        dst[2] = 'z';
        dst[3] = 'z';
        dst[4] = 'b';
        dst[5] = 'u';
        dst[6] = 'z';
        dst[7] = 'z';
        dst[8] = '\n';
        bufleft += 9;
    }

    while (x >= 30) {
        *str_end = '1'; addnum();
        *str_end = '2'; addnum();
        addfizz();
        *str_end = '4'; addnum();
        addbuzz();
        addfizz();
        *str_end = '7'; addnum();
        *str_end = '8'; addnum();
        addfizz();
        addbuzz(); add1(str_almost_end);
        *str_end = '1'; addnum();
        addfizz();
        *str_end = '3'; addnum();
        *str_end = '4'; addnum();
        addfizzbuzz();
        *str_end = '6'; addnum();
        *str_end = '7'; addnum();
        addfizz();
        *str_end = '9'; addnum();
        addbuzz(); add1(str_almost_end);
        addfizz();
        *str_end = '2'; addnum();
        *str_end = '3'; addnum();
        addfizz();
        addbuzz();
        *str_end = '6'; addnum();
        addfizz();
        *str_end = '8'; addnum();
        *str_end = '9'; addnum();
        addfizzbuzz(); add1(str_almost_end);
        x -= 30;
    }
    
    inline void case1() { *str_end = '1'; addnum(); }
    inline void case2() { case1(); *str_end = '2'; addnum(); }
    inline void case3() { case2(); addfizz(); }
    inline void case4() { case3(); *str_end = '4'; addnum(); }
    inline void case5() { case4(); addbuzz(); }
    inline void case6() { case5(); addfizz(); }
    inline void case7() { case6(); *str_end = '7'; addnum(); }
    inline void case8() { case7(); *str_end = '8'; addnum(); }
    inline void case9() { case8(); addfizz(); }
    inline void case10() { case9(); addbuzz(); }
    inline void case11() { case10(); add1(str_almost_end); *str_end = '1'; addnum(); }
    inline void case12() { case11(); addfizz(); }
    inline void case13() { case12(); *str_end = '3'; addnum(); }
    inline void case14() { case13(); *str_end = '4'; addnum(); }
    inline void case15() { case14(); addfizzbuzz(); }
    inline void case16() { case15(); *str_end = '6'; addnum(); }
    inline void case17() { case16(); *str_end = '7'; addnum(); }
    inline void case18() { case17(); addfizz(); }
    inline void case19() { case18(); *str_end = '9'; addnum(); }
    inline void case20() { case19(); addbuzz(); }
    inline void case21() { case20(); add1(str_almost_end); addfizz(); }
    inline void case22() { case21(); *str_end = '2'; addnum(); }
    inline void case23() { case22(); *str_end = '3'; addnum(); }
    inline void case24() { case23(); addfizz(); }
    inline void case25() { case24(); addbuzz(); }
    inline void case26() { case25();*str_end = '6'; addnum(); }
    inline void case27() { case26(); addfizz(); }
    inline void case28() { case27(); *str_end = '8'; addnum(); }
    inline void case29() { case28(); *str_end = '9'; addnum(); }
    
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

    if(bufleft != buf + required_space) {
        puts("Error!");
        return 0;
    }

    buf[required_space - 1] = 0;
    puts(buf);

    return 0;
}