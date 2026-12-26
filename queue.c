 /* ============================================================================
 * Author      : leezungzoo
 * Affiliation : Chungbuk National University
 * Department  : Department of Software
 * Date        : 2026-12-26
 * Version     : 1.0
 *
 * Description :
 *     Implements an array based queue to manage student information
 *     using the FIFO (First In, First Out) principle.
 *
 * Data Structure :
 *     - Student ID   : Integer
 *     - Student Name : Character array
 *     - Queue Size   : 5
 *
 * Functions :
 *     - enqueue()    : Insert a student's information into the queue.
 *     - dequeue()    : Remove a student's information from the queue.
 *     - print()      : Display all student's information in the queue.
 *     - init() : Reset the queue to an empty state.
 *
 * Copyright (c) 2026 leezungzoo. All rights reserved.
 * ============================================================================ */

 # include <stdio.h>
 # include <stdlib.h> 
 # include <string.h>

 # define MAX_SIZE 5 // 큐 사이즈 5, 큐가 full 이면, 최대 4개의 원소 입력 가능 

 # define ENQUEUE 1
 # define DEQUEUE 2 
 # define PRINT 3 
 # define QUIT 4
 # define INIT 5 

 typedef struct student_node 
 {
    int id ; 
    char name[30] ; 
 } student ; 

 typedef struct circularqueue 
 {
    int front ; 
    int rear ;
    student arr[MAX_SIZE] ;
 } queuetype ; 

 queuetype *q ; 

 /* ============================================================================
 * Function         : enqueue
 * Description      : Insert student information into the circular queue.
 * Interface        : int enqueue(int id, char name[])
 *
 * Parameters       :
 *     - id         : Student ID.
 *     - name       : Student name.
 *
 * Return Value     :
 *      0           : Successfully inserted.
 *     -1           : Queue overflow (queue is full).
 *
 * Precondition     :
 *     - The queue must be initialized and in a valid state.
 *     - The student name must be a valid null-terminated string.
 *     - The student name must not exceed 29 bytes.
 *
 * Postcondition    :
 *     - On success, student information is inserted at rear.
 *     - On success, rear advances by one circular position.
 *     - On failure, the queue remains unchanged.
 *
 * Note             :
 *     One array position is reserved to distinguish between
 *     the empty and full states of the circular queue.
 *
 * Side Effects     : Modifies the queue array and rear on success.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * ============================================================================ */

 int enqueue(int id, char name[])
 {
    if(q -> front == (q -> rear + 1) % MAX_SIZE) // front == rear + 1 면 큐 포화 상태 
    {
        fprintf(stderr, "Queue is full. \n") ; 
        return -1 ; 
    }
    else 
    {
        q -> arr[q -> rear].id = id ; 
        strcpy(q -> arr[q -> rear].name, name) ; 
        q -> rear = (q -> rear + 1) % MAX_SIZE ; 
        
        return 0 ; 
    }
 }

 /* ============================================================================
 * Function         : dequeue
 * Description      : Remove student information from the front of the queue.
 * Interface        : student *dequeue()
 *
 * Parameters       : None.
 *
 * Return Value     :
 *     - student *  : Pointer to the removed student information.
 *     - NULL       : Queue underflow (queue is empty).
 *
 * Precondition     :
 *     - The queue must be initialized and in a valid state.
 *
 * Postcondition    :
 *     - On success, front advances by one circular position.
 *     - On failure, the queue remains unchanged.
 *
 * Note             :
 *     The returned pointer refers to the internal queue array.
 *     Its contents may be overwritten by a subsequent enqueue().
 *     The removed data is not physically erased from the array.
 *
 * Side Effects     : Modifies front on success.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * ============================================================================ */

 student *dequeue() 
 {
    if (q -> front == q -> rear) // front == rear면 공백 상태 
    {
        fprintf(stderr, "Queue is empty. \n") ; 
        return NULL ; 
    }
    else 
    {
        student *result = &q -> arr[q -> front] ; 
        q -> front = (q -> front + 1) % MAX_SIZE ; 

        return result ; 
    } 
 }

 /* ============================================================================
 * Function         : print
 * Description      : Display all student information in FIFO order.
 * Interface        : void print()
 *
 * Parameters       : None.
 *
 * Return Value     : None.
 *
 * Precondition     :
 *     - The queue must be initialized and in a valid state.
 *
 * Postcondition    :
 *     - All student information is displayed from front to rear.
 *     - The queue remains unchanged.
 *
 * Note             :
 *     Traverses the circular queue from front to the position
 *     immediately before rear using the modulo operator.
 *
 * Side Effects     :
 *     - Outputs student information to standard output.
 *     - Outputs an error message if the queue is empty.
 *
 * Time Complexity  : O(n), where n is the number of stored students.
 * Space Complexity : O(1)
 * ============================================================================ */

 void print() 
 {
    if (q -> front == q -> rear) 
    {
        fprintf(stderr, "Queue is empty. \n") ; 
        return ; 
    }
    else 
    {
        for (int i = q -> front; i != q ->rear ; i = (i+1) % MAX_SIZE)
        {
            printf("%d , %s | ", q -> arr[i].id, q -> arr [i].name) ; 
        }
    }
 }

 /* ============================================================================
 * Function         : init
 * Description      : Initialize the circular queue to an empty state.
 * Interface        : void init(queuetype *q)
 *
 * Parameters       :
 *     - q          : Pointer to the circular queue.
 *
 * Return Value     : None.
 *
 * Precondition     :
 *     - Memory for the queue must be allocated.
 *     - The queue pointer must not be NULL.
 *
 * Postcondition    :
 *     - front is set to 0.
 *     - rear is set to 0.
 *     - The queue becomes logically empty.
 *
 * Note             :
 *     Existing student information is not physically erased
 *     from the array.
 *
 * Side Effects     : Modifies front and rear.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 * ============================================================================ */

 void init(queuetype *q) 
 {
    q -> front = q -> rear = 0 ; 
 }


 int main() 
{
    q = (queuetype *)malloc(sizeof(queuetype));
    init(q);
    int select_num = 0 ; 

    do
    {
        printf("\n============================================================================ \n") ; 
        printf("\n") ;
        printf("select number\n") ;
        printf("ENQUEUE : 1, DEQUEUE : 2\n") ;
        printf("PRINT : 3, QUIT : 4, INIT: 5\n") ;
        printf("\n============================================================================ \n") ;
        printf("\n");
        printf("select a number : ") ; 
        scanf("%d", &select_num) ;
        printf("\n");

        
        switch(select_num) 
        {
            case ENQUEUE :
            {
                int id ; 
                char name[30] ; 

                printf ("Input student id : ") ; 
                while (scanf("%d", &id) == 0)
                {
                    printf("Input is wrong!\nPlease enter another number :") ;
                    while (getchar()!='\n')
                    ;
                }
                printf("Input student name : ") ; 
                scanf("%18s", name) ; // 한국어는 3바이트씩 할당 (5글자 학생 이름이 있는 경우를 생각해서)

                int ch ; 

                while ((ch = getchar()) != '\n' && ch != EOF) // 개행과 EOF 나올 때까지 입력버퍼의 문자 제거
                ;

                if (enqueue(id, name) == -1 ) // 함수 queue가 가득 찼을 때 
                {
                    printf("enqueue is full\n") ; 
                }
                else 
                {
                    printf("enqueue on the queue\n") ;
                }
                break ; 
            }

            case DEQUEUE : 
            {
            student *result = dequeue() ; 
            if (result != NULL) // dequeue가 NULL이 아니라면 
            {
                printf("%d, %s", result -> id, result -> name) ; 
            }
                break ; 
            }
            case PRINT :
            {
                print() ; 
                break;
            }
            case QUIT : 
            {
                break ;
            }
            case INIT : 
            {
                init(q) ; 
                break ; 
            }
        }
        
    } while (select_num != QUIT);

    free(q) ; 

    return 0 ; 

 }