/*
#include <stdio.h>
struct Student {
int roll;
char name[50];
float marks;
};
int main() {
struct Student s[5];
int i;
for (i = 0; i < 5; i++) {
printf("\nEnter details of Student %d:\n", i + 1);
printf("Enter Roll Number: ");
scanf("%d", &s[i].roll);
printf("Enter Name: ");
scanf("%49s", s[i].name);
printf("Enter Marks: ");
scanf("%f", &s[i].marks);
}
 printf("\n----- Student Records -----\n");
for (i = 0; i < 5; i++) {
 printf("\nStudent %d\n", i + 1);
 printf("Roll Number: %d\n", s[i].roll);
 printf("Name: %s\n", s[i].name);
 printf("Marks: %.2f\n", s[i].marks);
    }
return 0;
}*/




/*
#include <stdio.h>
struct Employee {
int id;
char name[50];
float salary;
};
int main() {
    struct Employee e[5];
    int i;
    for (i = 0; i < 5; i++) {
    printf("\nEnter details of Employee %d:\n", i + 1);
    printf("Enter Employee ID: ");
    scanf("%d", &e[i].id);
    printf("Enter Name: ");
    scanf("%49s", e[i].name);
    printf("Enter Salary: ");
    scanf("%f", &e[i].salary);
    }
    printf("\n----- Employee Salary Records -----\n");
    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }
    return 0;
}
*/
/*
#include <stdio.h>
int main(){
    int arr[] = {10, 20, 30};
    int *p = arr;
    for(int i = 0; i < 3; i ++){
        printf("%d", *(p + i));
    }
    return 0;
}*/



/*
#include <stdio.h>
void change (int *);
int main() {
    int a = 10;
    change(&a);
    printf("%d", a);
    return 0;
} 
void change (int *p) {
    *p = 20;
}*/


#include <stdio.h>
struct student
{
    int id;
    char name[50];
    float marks;
};
void print(struct student*s)
{
    printf("ID: %d\n", s->id);
    printf("Name: %s\n", s->name);
    printf("Marks: %f\n", s->marks);
}
int main()
{
    struct student s = {101, "rahul", 85.5};
    prinf(&s)
    return 0;
}