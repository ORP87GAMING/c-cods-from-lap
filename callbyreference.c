#include <stdio.h>
void incrbyref(int *ptr)
{
    *ptr = *ptr + 1;
    printf("inside function : *ptr = %d\n",*ptr);

}
int main()
{
    int x = 10;
    printf("before function call : x = %d\n",x);
    incrbyref(&x);
    printf("after function call : x = %d\n",x);
    return 0;
}