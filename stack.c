/* ============================================================================
 * File Name   : stack.c
 * Author      : leezungzoo
 * Affiliation : Chungbuk National University
 * Department  : Department of Software
 * Date        : 2026-12-24
 * Version     : 1.0
 *
 * Description :
 *     Implements an array based stack to manage student information
 *     using the LIFO (Last In, First Out) principle.
 *
 * Data Structure :
 *     - Student ID   : Integer
 *     - Student Name : Character array
 *     - Stack Size   : 5
 *
 * Functions :
 *     - push()       : Insert a student's information into the stack.
 *     - pop()        : Remove a student's information from the stack.
 *     - print()      : Display all student's information in the stack.
 *     - initialize() : Reset the stack to an empty state.
 *
 * Copyright (c) 2026 leezungzoo. All rights reserved.
 * ============================================================================ */

# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <time.h> 

# define MAX_SIZE 5  // 스택의 사이즈 정의 

# define PUSH 1 
# define POP 2 
# define PRINT 3 
# define QUIT 4 
# define INITIALIZATION 5 

typedef struct student_node 
{
    int id ; 
    char name[10] ;
} student; // 구조체 정의

student stack [MAX_SIZE]; // 스택을 배열로 정의 

int top = -1 ; // 스택의 삽입 삭제가 일어나는 부분 -1로 시작 

/* ============================================================================
 * Function        : push
 * Description     : Inserts a student's information onto the stack.
 * Interface       : int push(int id, char name[])
 *
 * Parameters      : int id, char name[]
 *     id          : Student identification number.
 *     name        : Student name to be inserted.
 *
 * Return Value    :
 *      0          : Successfully inserted.
 *     -1          : Stack overflow.
 *
 * Precondition    :
 *     - name must be a valid null terminated string.
 *     - The length of name must not exceed 9 bytes.
 *
 * Postcondition   :
 *     - On success, top is increased by 1.
 *     - On failure, the stack remains unchanged.
 *
 * Side Effects    : Modifies stack and top on success.
 * Time Complexity : O(1)
 * Space Complexity: O(1)
 * ============================================================================ */

int push(int id, char name[])
{
    if (top == MAX_SIZE - 1) {
        fprintf(stderr, "Stack is full.\n");
        return -1;
    }

    stack[++top].id = id;
    strcpy(stack[top].name, name);

    return 0;
}
/* ============================================================================
 * Function        : pop
 * Description     : Removes the top student from the stack.
 * Interface       : student *pop(void)
 *
 * Parameters      : None
 *
 * Return Value    :
 *     student *   : Pointer to the removed student.
 *     NULL        : Stack underflow.
 *
 * Precondition    : The stack must be in a valid state.
 *
 * Postcondition   :
 *     - On success, top is decreased by 1.
 *     - On failure, the stack remains unchanged.
 *
 * Note            :
 *     The returned pointer refers to the internal stack array.
 *     Its contents may be overwritten by a subsequent push().
 *
 * Side Effects    : Modifies top on success.
 * Time Complexity : O(1)
 * Space Complexity: O(1)
 * ============================================================================ */

student *pop()
{ // 스택에 원소 출력 
    if(top == -1){
        fprintf(stderr,"Stack is empty. \n");
        printf("\n") ;
        return NULL; 
    }
    else{
        return &stack[top--];
    }
}

/* ============================================================================
 * Function        : print
 * Description     : Displays all students from top to bottom.
 * Interface       : int print(void)
 *
 * Parameters      : None
 *
 * Return Value    :
 *      0          : Successfully displayed.
 *     -1          : Stack is empty.
 *
 * Precondition    : The stack must be in a valid state.
 * Postcondition   : The stack remains unchanged.
 *
 * Side Effects    : Writes student information to stdout.
 * Time Complexity : O(n), where n is the number of students.
 * Space Complexity: O(1)
 * ============================================================================ */

int print()
{
    if (top == -1) {
        printf("Failed. Stack is empty.\n");
        return -1;
    }

    for (int i = top; i >= 0; i--) {
        printf("%d, %s\n", stack[i].id, stack[i].name);
    }

    return 0;
}

/* ============================================================================
 * Function        : initialize
 * Description     : Resets the stack to an empty state.
 * Interface       : int initialize(void)
 *
 * Parameters      : None
 *
 * Return Value    : -1, representing the empty stack index.
 *
 * Precondition    : None
 * Postcondition   : top == -1
 *
 * Side Effects    : Modifies the global variable top.
 * Time Complexity : O(1)
 * Space Complexity: O(1)
 * ============================================================================ */

int initialize()
{
    return top = -1 ; 
}

int main() 
{

    int select_num = 0 ;  

    do 
    { 
        do
        {
            printf("\n============================================================================ \n") ; 
            printf("\n") ;
            printf("select number\n") ;
            printf("PUSH : 1, POP : 2\n") ;
            printf("PRINT : 3, QUIT : 4, INITIOALIZATION : 5\n") ;
            printf("\n============================================================================ \n") ;
            printf("\n");
            printf("select a number : ") ; 
            scanf("%d", &select_num) ;
            printf("\n");

        
            switch(select_num) 
            {
                case PUSH : 
                {
                    int id ;
                    char name[10] ;

                    printf("Input student id : ") ;
                    while (scanf("%d", &id) == 0)
                    { 
                        printf("Id number is wrong!\nPlease enter another number : ") ;
                        while (getchar()!='\n')
                        ; 
                    
                    }
                    printf("Input student name : ") ;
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
                            printf("push on the stack\n") ; 
                        }
                        break;
                    }
            
                case POP :
                {
                    student *result = pop() ;  
                    printf("%d\n", result->id) ; 
                    printf("%s\n", result->name) ;
                 break;
                }
                case PRINT :
                {
                    print() ; 
                }
                case QUIT : 
                {
                    break; 
                }
                case INITIALIZATION : 
                {
                    initialize();
                }
            
            } 
        }while(top > -1) ;
    } while(select_num != QUIT) ;

    return 0; 
}
