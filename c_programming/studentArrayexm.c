#include <stdio.h>
#define STUDENTS 3
#define EXAMS 4

int minimum(const int grades[][EXAMS], size_t pupils, size_t tests );
int maximum(const int grades[][EXAMS], size_t pupils, size_t tests );
double average(const int setofGrades[],size_t tests);

int main(){
    
    int studentGrades[STUDENTS][EXAMS] =
        {{77, 68, 86, 73},
         {96, 87, 89, 78},
         {70, 90, 86, 81}};


    printf("\n\nLowest grade: %d\nHighest grade: %d\n",
        minimum(studentGrades, STUDENTS, EXAMS),
        maximum(studentGrades, STUDENTS, EXAMS));

    // calculate average grade for each student
    for (size_t student = 0; student < STUDENTS; ++student) {
        printf("The average grade for student %zu is %.2f\n",
            student, average(studentGrades[student], EXAMS));
    }

}

int minimum(const int grades[][EXAMS], size_t pupils, size_t tests ){
    int min=100;
    for (size_t row = 0; row < pupils; row++)
    {
        for (size_t col = 0; col < tests; col++)
        {
            if(grades[row][col]<min){
                min= grades[row][col];
            }
        }
        
    }
    return min;
    

}

int maximum(const int grades[][EXAMS], size_t pupils, size_t tests ){
    int max=0;
    for (size_t row = 0; row < pupils; row++)
    {
        for (size_t col = 0; col < tests; col++)
        {
            if(grades[row][col]>max){
                max=grades[row][col];
            }
        }
        
    }
    return max;
}

double average(const int setofGrades[],size_t tests){
    int total=0;

    for (size_t test = 0; test < tests; test++)
    {
        total+=setofGrades[test];
    }
    return (double)total/tests;
    

}
