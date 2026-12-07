
#include <stdio.h>

int main(){
    int sels[3][7], burger = 0, sand = 0, juice = 0;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 7; j++){
            scanf("%d", &sels[i][j]);
        }
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 7; j++){
            if(i == 0){
                burger += sels[i][j];
            }
            else if(i == 1){
                sand += sels[i][j];
            }
            else{
                juice += sels[i][j];
            }
        }
    }
    int max = -1, day;
    for(int j = 0; j < 7; j++){
        int total = 0;
        for(int i = 0; i < 3; i++){
            total += sels[i][j];
        }
        if(max < total){
            max = total;
            day = j + 1;
        }
    }
    printf("Burger Total: %d\n", burger);
    printf("Sandwich Total: %d\n", sand);
    printf("Juice Total: %d\n", juice);
    printf("Highest Sales Day: %d\n", day);
    return 0;
}
