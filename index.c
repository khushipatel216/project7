#include<stdio.h>
int main(){
    int marks;
    int grade;
    printf("Enter your score: ");
    scanf("%d",&marks);
    grade=(marks>=90)?'A':(marks>=80)?'B':(marks>=70)?'C':(marks>=60)?'D':'F';
    printf("Your grade is %c",grade);
    switch(grade){
        case 'A':
        printf("Execellent Work");
        break;
        case 'B':
        printf("Well Done");
        break;
        case 'C':
        printf("Good Job");
        break;
        case 'D':
        printf("You Passed You Could Do Better");
        break;
        case 'F':
        printf("Sorry You Failed");
        break;
    }
    return 0;
}