#include <stdio.h>

typedef struct STUDENT_TAG {
        char name[10] ; 
        int age ; 
        double gpa ; 
} student ;

int main() {
    student a = {"John", 20, 3.5} ;
    student b = {"Alice", 22, 3.8} ;
    printf("Student A: Name: %s, Age: %d, GPA: %.2f\n", a.name, a.age, a.gpa);
    return 0 ;


}