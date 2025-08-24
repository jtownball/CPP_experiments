#include <stdio.h>

#define N 20

int buffer[N];

int main() 
{ 
    for(int i = 0; i < N; i++) 
    { 
        printf("%d", buffer[i]); 
    } 
    return 0; 
}
