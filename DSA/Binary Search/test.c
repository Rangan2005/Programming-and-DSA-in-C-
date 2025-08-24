#include <stdio.h>
#include <time.h>
void main() {
    clock_t t = clock();
    int arr[100] = {1, 2, 3, 4, 5};
    int i, target = 6;
    arr[5] = target;
    for(i=0;i<100;i++){
        if(arr[i]==target){
            break;
        }
    }
    if(i==5){
        printf("target not present in array\n");
    }
    else{
        printf("%d\n", i);
    }
    t = clock() - t;
    double tim = (double)t/CLOCKS_PER_SEC;
    printf("Time taken: %lf\n", tim);
}