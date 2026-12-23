/*  --------------------------------------------

1. 스택의 사이즈 100으로 정의 
2. 스택의 배열 설정 
3. 스택의 top = -1 로 정의 
4. 스택이 공백일 때, 예외처리 함수 정의 
5. 스택이 가득 찼을 때, 예외처리 함수 정의 
6. 스택에 데이터 삽입하는 push 함수 
7. 스택에서 데이터 꺼내는 pop 함수 
8. 스택배열의 맨 위의 데이터를 확인하는 peek 함수 
9. main 함수에 push , printf로 pop하여 pop한 값이 출력되도록 확인 


----------------------------------------------- */ 

# include <stdio.h>
# include <stdlib.h>
# include <time.h> 

# define MAX_SIZE 5  // 스택의 사이즈 정의 

int stack [MAX_SIZE]; // 스택을 배열로 정의 
int top = -1 ; // 스택의 삽입 삭제가 일어나는 부분 -1로 시작 

int is_empty() { // 스택이 공백인 경우 반환하는 함수 
    return (top == -1);
}

int is_full() { // 스택이 가득 찼을 때 반환 함수 
    return (top == (MAX_SIZE - 1)); 
}

void push(int item){ // 스택에 원소 입력 
    if (is_full()){
        fprintf(stderr,"스택이 가득 찼습니다. \n"); 
        return ;
    } else {
        stack[++top] = item ; 
    }
}

int pop(){ // 스택에 원소 출력 
    if(is_empty()){
        fprintf(stderr,"스택이 비었습니다. \n");
        exit(1); 
    }
    else{
        return stack[top--];
    }
}

int peek(){ // 스택에 맨 마지막 원소를 확인하는 함수 
    if(is_empty()){
        fprintf(stderr, "스택이 비었습니다. \n");
        exit(1);
    }
    else{
        return stack[top]; 
    }
}

int main() {

    int element ; 

    clock_t start, stop ; // 측정시간 확인 변수 
    double duration ; // 측정시간을 확인하기위해 생성한 변수 
    size_t space ; 
   
    start = clock(); 

    for (int i = 0; i < MAX_SIZE; i++){
        printf("원소를 입력하세요 : ");
        scanf("%d", &element);
        push(element); 
    } 

    for (int i = 0; i < MAX_SIZE; i++){
    printf("출력값 : %d\n", pop());
    }

    stop = clock() ; 
    duration = (double) (stop - start) / CLOCKS_PER_SEC;
    space = sizeof(stack) + sizeof(top) ;  

    printf("수행시간은 %f 초 입니다. \n", duration); 
    printf("스택 공간 사용량은 %zu Bytes입니다.\n", space);

    return 0; 
}
