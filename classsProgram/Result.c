
#include <stdio.h>

int main(){
    int n, count = 0;
    printf("enter your student");
    scanf("%d", &n);
    float mark[n], max = 0, min = 1000, tmark = 0;
    for(int i = 0; i < n; i++){
        scanf("%f", &mark[i]);
    }
    for(int i = 0; i < n; i++){
        tmark += mark[i];
        if(max < mark[i]){
            max = mark[i];
        }
        if(min > mark[i]){
            min = mark[i];
        }
        if(mark[i] >= 40){
            count++;
        }
    }
    printf("Highest mark = %.0f\n", max);
    printf("Lowest mark = %.0f\n", min);
    float avg = tmark / n;
    printf("Average mark = %.2f\n", avg);
    printf("Passed Students = %d\n", count);

    return 0;
}
