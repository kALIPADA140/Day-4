#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main() {
    int coin;
    srand (time(0));
    coin = rand()%2;
    if(coin == 0)
    {
            printf("It is a Head:\n");
    }
    else
    {
        printf("It is a Tail:\n");
    }
    return 0;
}
