#include<stdio.h>
#include<stdlib.h>
void toh(int,char,char,char);
int main()
{
    printf("\nTower Of Hanoi");
    printf("\nS is source , T is Temporary , D is Destination");
    char s='S',t='T',d='D';
    int n;
    printf("\nEnter the number of disks : ");
    scanf("%d",&n);
    toh(n,s,t,d);
    return 0;
}
void toh(int n,char s,char t,char d)
{
    if(n==1)
    {
        printf("\nMove disk 1 from %c to %c",s,d);
        return;
    }
    toh(n-1,s,d,t);
    printf("\nMove disk %d from %c to %c",n,s,d);
    toh(n-1,t,s,d);
}
