part 1:source code

#include <stdio.h>

int calculate_sum(int limit) {
    int sum = 0;
    int i;
    
    for (i = 1; i <= limit; i++) {
        sum = sum + i;
    }
    return sum;
}

int main() {
    int number = 5;
    printf("Program starting.n");
    
    int result = calculate_sum(number);
    
    
    printf("Sum of 1 to %d is: %d\n", number, result);
    
    return 0;
}

part 2:GDB execution & output


(gdb) l
1       #include <stdio.h>
2
3       int calculate_sum(int limit) {
4           int sum = 0;
5           int i;
6           for (i = 1; i <= limit; i++) {
7               sum = sum + i;
8           }
9           return sum;
...

(gdb) start
, main () at final_
13          int number = 5;

(gdb) n
14          printf("Program starting.n");

(gdb) n

17          int result = calculate_sum(number);

(gdb) s
calculate_sum (limit=5) at final_code.c:4
4           int sum = 0;

(gdb) n
6           for (i = 1; i <= limit; i++) {

(gdb) p limit
1 = 5

(gdb) b 8
Breakpoint 2 at 0x115f: file final_code.c, line 8.

(gdb) c
Continuing.
Breakpoint 2, calculate_sum (limit=5) at final_code.c:8
8           }

(gdb) p sum
2 = 1

(gdb) f
Value returned is 3 = 15

(gdb) q