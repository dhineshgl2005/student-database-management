#include "student.h"
Student *head = NULL;
int main()
{
int choice;
stud_load();
while(1)
{
printf("\t\t===== STUDENT MANAGEMENT SYSTEM =====\n");
printf("\t\t                                     \n");

printf("\t\t\t1. Add New Record\n");
printf("\t\t\t2. Delete a Record\n");
printf("\t\t\t3. Show the List\n");
printf("\t\t\t4. Modify a Record\n");
printf("\t\t\t5. Save\n");
printf("\t\t\t6. Sort the List\n");
printf("\t\t\t7. Exit\n");

printf("\t\t                                     \n");
printf("\t\t\tEnter your choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
stud_add();
break;
case 2:
stud_del();
break;
case 3:
stud_show();
break;
case 4:
stud_mod();
break;
case 5:
stud_save();
break;
case 6:
stud_sort();
break;
case 7:
{
int ch;
printf("\t\t\t\nDo you want to save before exiting?");
printf("\t\t\t\n1. Save and Exit");
printf("\t\t\t\n2. Exit Without Saving");
printf("\t\t\t\n3. Cancel Exit");
printf("\t\t\t\nEnter your choice: ");
scanf("%d", &ch);
if(ch == 1)
{
 stud_save();
 printf("\t\t\tExiting program...\n");
 return 0;
 }
else if(ch == 2)
{
        printf("\t\t\tExiting Without Saving...\n");
        return 0;
    }
else if(ch == 3)
{
        printf("\t\t\tExit Cancelled!\n");
    }
else
    {
        printf("\t\t\tInvalid Choice!\n");
    }

    break;
}
default:
printf("\t\t\tInvalid choice! Try again.\n");
}
}
return 0;
}
