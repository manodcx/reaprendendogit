#include <stdio.h>

int main(void){
    int n[3];

    float m = 0.0;

    

    for(int i = 0; i < 3; i++){
        scanf("%d", &n[i]);
    }
    
    for(int i = 0; i < 3; i++){
        printf("%d\n", n[i]);
    }

    return 0;
}