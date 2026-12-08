#include <stdio.h>
int main() {
    int age;
    printf("enter your age:");
    scanf("%d",&age);
    (age>=18)? printf("you're eligible to vote"):printf("you're not eligible to vote");    
    return 0;
}