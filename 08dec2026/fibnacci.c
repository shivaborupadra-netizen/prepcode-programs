#include<stdio.h>
int main() {
    int n,first=0,second=1,next,i;
    printf("enter a value:");
    scanf("%d",&n);
    printf("fibbonacci series:\n");
    for(i=0;i<n;i++){
        if(i<=1){
        next=i;
    }
    else{
        next=first+second;
        first=second;
        second=next;
    }printf("%d",next);
    }
    return 0;
}