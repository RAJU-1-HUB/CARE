#include <stdio.h>

int main()
{
    int num, rem, reverse_num, temp;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    reverse_num = 0;

    while(temp > 0)
    {
        rem = temp % 10;
        reverse_num = reverse_num * 10 + rem;
        temp = temp / 10;
    }

    if(num == reverse_num)
    {
        printf("%d is a Palindrome", num);
    }
    else
    {
        printf("%d is Not a Palindrome", num);
    }

    return 0;
}