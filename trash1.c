#include <stdio.h>

void modifyValue(int num) {

num = num + 10; 

printf("Inside function: num = %d\n", num);

}

int main() {

int x = 5;

printf("Before function call: x = %d\n", x);

modifyValue(x); 

printf("After function call: x = %d\n", x); 

return 0;
}