#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned int calculate_required_space(unsigned int x) {
    int end = x;
    int c = x;
    int other = 1;
    while(c > 0) {
        end += x;
        end -= x / 3;
        end -= x / 5;
        end += x / 15;
        
        end -= other;
        end += other / 3;
        end += other / 5;
        end -= other / 15;
        
        end++;
        if(other / 5 != 0) end--;
        
        other *= 10;
        c /= 10;
    }
    
    end += (x / 3 + x / 5) * 4;
    
    return end;
}

int main() {
    unsigned int x = 1000000;
    // scanf("%u", &x);

    unsigned int required_space = calculate_required_space(x);
    unsigned char* buf = malloc(required_space);
    unsigned char* bufleft = buf;

    inline void addnum(unsigned int x) {
        int written = snprintf(bufleft, 100, "%u", x);
        bufleft += written;
        *bufleft = '\n';
        bufleft++;
    }

    inline void addfizz() {
        memcpy(bufleft, "fizz\n", 5);
        bufleft += 5;
    }

    inline void addbuzz() {
        memcpy(bufleft, "buzz\n", 5);
        bufleft += 5;
    }

    inline void addfizzbuzz() {
        memcpy(bufleft, "fizzbuzz\n", 9);
        bufleft += 9;
    }

    inline void fizzbuzz(unsigned int x) {
        if(x % 15 == 0) addfizzbuzz();
        else if(x % 3 == 0) addfizz();
        else if(x % 5 == 0) addbuzz();
        else addnum(x);
    }

    for(int i = 1; i <= x; i++) {
        fizzbuzz(i);
    }

    buf[required_space - 1] = 0;
    // puts(buf);

    return 0;
}