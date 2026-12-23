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

# define MAX_SIZE 5  // 스택의 사이즈 저으이 

int stack [MAX_SIZE];
int top = -1 ; 

int is_empty() {
    return (top == -1);
}

int is_full() {
    return (top == (MAX_SIZE - 1)); 
}

void push(int item){
    if (is_full()){
        fprintf(stderr,"스택이 가득 찼습니다. \n"); 
        return ;
    } else {
        stack[++top] = item ; 
    }
}

int pop(){
    if(is_empty()){
        fprintf(stderr,"스택이 비었습니다. \n");
        exit(1); 
    }
    else{
        return stack[top--];
    }
}

int peek(){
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

    for (int i = 0; i < MAX_SIZE; i++){
        printf("원소를 입력하세요 : ");
        scanf("%d", &element);
        push(element); 
    }

    for (int i = 0; i < MAX_SIZE; i++){
    printf("출력값 : %d\n", pop());
    }

    return 0; 
}
