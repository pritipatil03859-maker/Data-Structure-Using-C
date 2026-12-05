#include <stdio.h>
int main()
{
    int stack[5], top = -1, i;

    for(i = 0; i < 5; i++)
    {
        top++;
        stack[top] = i + 1;
    }

    printf("Stack elements:\n");
    for(i = top; i >= 0; i--)
    {
        printf("%d\n", stack[i]);
    }
    return 0;
}
