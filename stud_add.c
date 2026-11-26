#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void stud_add()
{
    Student *newnode, *temp;
    int roll = 0;
    FILE *fp;

    newnode = (Student *)malloc(sizeof(Student));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", newnode->name);

    printf("Enter Percentage: ");
    scanf("%f", &newnode->percentage);
    fp = fopen("roll.dat", "r");

    if (fp != NULL)
    {
        fscanf(fp, "%d", &roll);
        fclose(fp);
    }
    roll = roll + 1;
    newnode->roll_no = roll;

    fp = fopen("roll.dat", "w");

    if (fp == NULL)
    {
        printf("File opening failed!\n");
        free(newnode);
        return;
    }

    fprintf(fp, "%d", roll);
    fclose(fp);

    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nStudent added successfully!\n");
    printf("Assigned Roll Number: %d\n", newnode->roll_no);
}
