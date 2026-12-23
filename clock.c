#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int max_scores(int n) {
    int i, largest;
    int scores[10] = {0, 10, 20, 30, 40, 50, 60, 70, 80, 90}; // Example scores array
    largest = scores[0];
    for (i = 1; i < n; i++) {
        if (scores[i] > largest) {
            largest = scores[i];
        }
    }
    return largest;
}

int main() {
    clock_t start, stop;
    double duration; 
    start = clock();
    max_scores(10); // Call the function with 10 scores
    printf("%d\n", max_scores(10)); 
    stop = clock();
    duration = (double) (stop  - start) / CLOCKS_PER_SEC;
    printf("수행시간은 %f 초입니다.\n", duration);
    return 0;
}