#define MAX_SCORES 100 
#include <stdio.h>

int scoress[MAX_SCORES];

int get_max_scores(int n){
    int i, largest;
    largest = scores[0];
    for (i = 1; i < n ; i ++){
        if (scores[i] > largest) {
            largest = scores[i]
        }
    }
    return largest;
}
