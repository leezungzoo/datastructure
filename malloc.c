# include <stdio.h>
# include <stdlib.h>
# include <string.h>

typedef struct Student_tag {
    char name[10] ; 
    int age ; 
    double gpa ; 
} student;

int main() { 
    
    student * s ;

    s = (student *)malloc(sizeof(student)); 

    if (s == NULL) {
        fprintf (stderr, "메모리가 뻑났습니다. \n"); 
        exit (1); 
    }

    printf("학생의 정보를 입력하세요 : ");

    if (scanf("%9s %d %lf", s->name, &s->age, &s->gpa) != 3) {
        free(s);
        return 1;
    }

    printf ("입력한 학생의 이름은 %s, 학생의 나이는 %d, 학생의 성적은 %.1f", s->name, s->age, s->gpa); 

    free(s);
    return 0 ; 

}