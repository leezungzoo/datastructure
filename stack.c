/* ===========================================================================================================================
 * File Name      : Stack functions 
 * Programmed by  : Jungjoo Lee
 * Date           : 2026-12-24
 *
 * Data Structure :
 *     - Student ID   : Integer
 *     - Student Name : Character array
 *     - Stack Size   : 5
 * 
 * Included Functions:
 *     - push()      : Insert a student's information into the stack.
 *     - pop()       : Remove a student's information from the stack.
 *     - print()     : Display all student's information in the stack.
 *     - init()      : Reset the stack to an empty state.
 *
 * Copyright (c) 2026 Jungjoo Lee. All rights reserved. 
 * Department of Software, Chungbuk National University.
 * =========================================================================================================================== */
# include <stdio.h>
# include <stdlib.h>
# include <string.h>

# define MAX_SIZE 5  
# define PUSH 1 
# define POP 2 
# define PRINT 3 
# define QUIT 4 
# define INIT 5 

# define OVERFLOW -1 
# define UNDERFLOW -2
# define OK 0 
// 스택 OVERFLOW, UNDERFLOW, OK 된 상황을 이해할 수 있게 -1, -2, 0으로 전처리 해놓는다. 

typedef struct student 
{
    int id; 
    char name[10];
} STUDENT; 

STUDENT stack[MAX_SIZE]; 
int top = -1; // top은 스택의 촤상위 원소를 가리키는 포인터이며, 초기값 = -1이다.  

/* ===========================================================================================================================
 * Interface        : int push(int id, char name[]) 
 *                        id = 학번; 
 *                        name = 성명  
 * Function         : Insert an element into the stack. 
 * Return Value     :     
 *      OK = Successfully inserted.
 *      OVERFLOW = Stack overflow.
 * =========================================================================================================================== */
int push(int id, char name[])
{
    if (top == MAX_SIZE - 1) { // Check the stack overflow.  
        printf("Stack is overflowed in stack.c .\n");
        return OVERFLOW;
    }

    stack[++top].id = id; // 전위연산으로 top에 요소를 추가한다. 
    strcpy(stack[top].name, name);

    return OK;
}

/* ===========================================================================================================================
 * Interface        : Stuent *pop() 
 * Function         : Delete an element from the stack. 
 * Return Value     :     
 *      NULL = Stack underflow. 
 *      &stack[top--] = Removed student elements.
 * =========================================================================================================================== */
STUDENT *pop() 
{ 
    if(top == -1){ // Check the stack underflow.
        printf("Stack is empty. \n");
        printf("\n");
        return NULL; 
    }
    else{
        return &stack[top--]; // top의 후위연산으로 원소를 출력한다.
    }
}

/* ===========================================================================================================================
 * Interface        : int print() 
 * Function         : Display all elements in the stack.
 * Return Value     :     
 *      OK = Successfully inserted.
 *      OVERFLOW = Stack overflowed.
 * =========================================================================================================================== */
int print()
{
    if (top == -1) {
        printf("Failed. Stack is empty.\n");
        return UNDERFLOW;
    }

    for (int i = top; i >= 0; i--) { 
        printf("%d, %s\n", stack[i].id, stack[i].name);
    }

    return OK;
}

/* ===========================================================================================================================
 * Interface        : int init() 
 * Function         : Initialize stack. 
 * Return Value     :     
 *     -1 = Initial value of top, indicating an empty stack.
 * =========================================================================================================================== */
int init()
{
    return top = -1; // top의 값을 -1로 넣어서 초기화한다. 
}

int main() 
{
    int select_num = 0;  
    do 
    { 

        printf("\n============================================================================ \n") ; 
        printf("\n");
        printf("select number\n");
        printf("PUSH : 1, POP : 2\n");
        printf("PRINT : 3, QUIT : 4, INITIALIZE : 5\n");
        printf("\n============================================================================ \n") ;
        printf("\n");
        printf("select a number : "); 
        scanf("%d", &select_num);
        printf("\n");
        
        switch(select_num) 
        {
            case PUSH : 
            {
                int id;
                char name[10];

                printf("Input student id : ");
                while (scanf("%d", &id) == 0)
                { 
                    printf("Id number is wrong!\nPlease enter another number : ");
                    while (getchar()!='\n')
                    ; 
                    
                }
                printf("Input student name : ");
                    while (scanf("%s", name)==0)
                    {
                        while(getchar()!='\n')
                        ;
                    }
                    if (push(id, name) == -1)
                    {
                        printf("stack is full\n");
                    }
                    else 
                    {
                        printf("push on the stack\n"); 
                    }
                    break;
                }
            
            case POP :
            {
                STUDENT *result = pop();  
                printf("%d\n", result->id); 
                printf("%s\n", result->name);
                break;
            }

            case PRINT :
            {
                print(); 
            }

            case QUIT : 
            {
                break; 
            }

            case INIT : 
            {
                init();
            }
            
        } 
    } while(select_num != QUIT); 
}
