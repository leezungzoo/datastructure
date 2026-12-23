# include <stdio.h>

int main() {
    int i, n, add = 0;
    scanf("%d", &n); 
    for (i = 0 ; i< n ; i ++) {
        add = add + i;  
    }
    printf  ("합계는 %d 입니다.\n", add);
}