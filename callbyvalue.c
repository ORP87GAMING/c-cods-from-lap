#include <stdio.h>
void modifyvalue(int num)
{
    num = num +10 ;
    printf("inside function : num = %d\n",num);
}
int main()
{
    int x =5;
    printf("before function call : x = %d\n",x);
    modifyvalue(x);
    printf("after function call : x = %d\n",x);
    return 0;
}