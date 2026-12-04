
/*#include <stdio.h>
int main()
{
printf("Name: SHUBH SAXENA\n");
printf("FATHER'S NAME: MUKESH SAXENA\n");
printf("COLLEGE: PSIT\n");
printf("COURSE: BCA\n");
printf("ROLL NO: 2631524\n");
    return 0;
}
*/

#include <stdio.h>
int main()
{
    char name[50], father[50], college[50], course[50];
    int roll; 
printf("Name:\n");
scanf("%s", &name);
printf("FATHER'S NAME:\n");
scanf("%s", &father);
printf("COLLEGE:\n");
scanf("%s", &college);
printf("COURSE:\n");
scanf("%s", &course);
printf("ROLL NO\n");
scanf("%d", &roll);


printf("Name:%s\n", name);
printf("FATHER'S NAME:%s\n", father);
printf("COLLEGE:%s\n", college);
printf("COURSE:%s\n", course);
printf("ROLL NO:%d\n", roll);
    return 0;
}