/* ===========================================================================================================================
 * File Name      : Queue functions
 * Programmed by  : Jungjoo Lee
 * Date           : 2026-12-26
 *
 * Data Structure :
 *     - Student ID   : Integer
 *     - Student Name : Character array
 *     - Queue Size   : 5
 *
 * Included Functions :
 *     - enqueue()    : Insert a student's information into the queue.
 *     - dequeue()    : Remove a student's information from the queue.
 *     - print()      : Display all student's information in the queue.
 *     - init()       : Reset the queue to an empty state.
 *
 * Copyright (c) 2026 Jungjoo Lee. All rights reserved. 
 * Department of Software, Chungbuk National University.
 * =========================================================================================================================== */
 # include <stdio.h>
 # include <stdlib.h> 
 # include <string.h>

 # define MAX_SIZE 5 // 큐 사이즈 5, 큐가 full 이면, 최대 4개의 원소 입력 가능하다.
 # define ENQUEUE 1
 # define DEQUEUE 2 
 # define PRINT 3 
 # define QUIT 4
 # define INIT 5 

 # define OVERFLOW -1
 # define UNDERFLOW -2
 # define OK 0

 typedef struct student
 {
    int id; 
    char name[30]; 
 } STUDENT; 

 typedef struct circularqueue 
 {
    int front; 
    int rear;
    STUDENT arr[MAX_SIZE];
 } CIRCULARQUEUE; 

 CIRCULARQUEUE *q; // q는 circularqueue를 가리키는 포인터이다. 

/* ===========================================================================================================================
 * Interface        : int enqueue(int id, char name[]) 
 *                        id = 학번; 
 *                        name = 성명  
 * Function         : Insert an element into the circular queue.
 * Return Value     :     
 *      OK = Successfully inserted.
 *      OVERFLOW = Stack overflow.
 * =========================================================================================================================== */
 int enqueue(int id, char name[])
 {
    if(q -> front == (q -> rear + 1) % MAX_SIZE) // Check the queue overflow. 
    {
        printf("Queue is full. \n"); 
        return OVERFLOW; 
    }
    else 
    {
        q -> arr[q -> rear].id = id; 
        strcpy(q -> arr[q -> rear].name, name); // rear은 원소의 입력값을 받는다. 
        q -> rear = (q -> rear + 1) % MAX_SIZE; // 다음 원소를 받기 위해 rear의 위치를 한칸 이동시킨다. 
        
        return OK; 
    }
 }

/* ===========================================================================================================================
 * Interface        : Stuent *dequeue() 
 * Function         : Delete an element from the circular queue.
 * Return Value     :     
 *      NULL = Stack underflow. 
 *     result = Removed student elements.
 * =========================================================================================================================== */
 STUDENT *dequeue() 
 {
    if (q -> front == q -> rear) // Queue underflow 
    {
        printf("Queue is empty. \n"); 
        return NULL; 
    }
    else 
    {
        STUDENT *result = &q -> arr[q -> front]; // result는 Circular queue의 front를 가리키는 포인터다. 
        q -> front = (q -> front + 1) % MAX_SIZE; // front를 한 칸 옮겨서 원소를 출력한다.  
        return result; 
    } 
 }

/* ===========================================================================================================================
 * Interface        : int print() 
 * Function         : Display all elements in the stack.
 * Return Value     :     
 *      OK = Successfully inserted.
 *      OVERFLOW = Queue overflowed.
 * =========================================================================================================================== */
 int print() 
 {
    if (q -> front == q -> rear) 
    {
        printf("Queue is empty.\n"); 
        return UNDERFLOW; 
    }
    else 
    {
        for (int i = q -> front; i != q ->rear ; i = (i+1) % MAX_SIZE) // front가 rear를 만날때까지 이동한다.  
        {
            printf("%d , %s | ", q -> arr[i].id, q -> arr [i].name); 
        }

        return OK;
    }
 }

/* ===========================================================================================================================
 * Interface        : void init() 
 * Function         : Initialize queue. 
 * Return Value     : None
 * =========================================================================================================================== */
 void init(CIRCULARQUEUE *q) 
 {
    q -> front = q -> rear = 0; // front와 rear의 값을 0을 넣어서 초기화한다. 
 }

 int main() 
{
    q = (CIRCULARQUEUE *)malloc(sizeof(CIRCULARQUEUE));
    init(q);
    int select_num = 0; 
    do
    {
        printf("\n============================================================================ \n") ; 
        printf("\n");
        printf("select number\n");
        printf("ENQUEUE : 1, DEQUEUE : 2\n");
        printf("PRINT : 3, QUIT : 4, INIT: 5\n");
        printf("\n============================================================================ \n") ;
        printf("\n");
        printf("select a number : "); 
        scanf("%d", &select_num);
        printf("\n");

        switch(select_num) 
        {
            case ENQUEUE :
            {
                int id; 
                char name[30];

                printf ("Input student id : "); 
                while (scanf("%d", &id) == 0)
                {
                    printf("Input is wrong!\nPlease enter another number :");
                    while (getchar()!='\n')
                    ;
                }
                printf("Input student name : "); 
                scanf("%18s", name); 

                int ch; 

                while ((ch = getchar()) != '\n' && ch != EOF) // 개행과 EOF 나올 때까지 입력버퍼의 문자 제거한다.
                ;

                if (enqueue(id, name) == -1 ) 
                {
                    printf("enqueue is full\n"); 
                }
                else 
                {
                    printf("enqueue on the queue\n");
                }
                break; 
            }

            case DEQUEUE : 
            {
                STUDENT *result = dequeue();
                if (result != NULL) 
                {
                    printf("%d, %s", result -> id, result -> name); 
                }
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
                init(q); 
            }
        }
        
    } while (select_num != QUIT);

    free(q); 
 }