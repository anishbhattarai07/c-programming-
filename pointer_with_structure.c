//Wap to display rollno,name,address and grade of any 3 student using structure and array.
#include<stdio.h>
struct student {
	int roll;
	char name[30];
	char address[30];
	int grade;
	
};
 int main()
{
    struct student s[3];
    struct student *ptr;

    ptr = s;

    int i;

    // Input student details
    for(i = 0; i < 3; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &(ptr+i)->roll);

        printf("Enter name: ");
        scanf("%s", (ptr+i)->name);

        printf("Enter address: ");
        scanf("%s", (ptr+i)->address);

        printf("Enter grade: ");
        scanf(" %c", &(ptr+i)->grade);
    }

  
    printf("\n----- Student Records -----\n");

    for(i = 0; i < 3; i++)
    {
       
        printf("Roll No: %d\n", (ptr+i)->roll);
        printf("Name: %s\n", (ptr+i)->name);
        printf("Address: %s\n", (ptr+i)->address);
        printf("Grade: %c\n", (ptr+i)->grade);
    }

    return 0;
}

