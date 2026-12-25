#include "student.h"
void Modify_a_record(sll **p)
{
	char o;
	char name[20];
	int rollno;
	float percentage;
	sll *ptr=*p;
	printf("\033[31m R/r : Search by roll number\nN/n : Search by name\nP/p : Search by percentage\033[0m\n");
	printf("enter the option:");
	scanf(" %c",&o);
	switch(o)
	{
		case 'r':
		case 'R':
			printf("enter rollno:");
			scanf("%d",&rollno);
			while(ptr)
			{
				if(ptr->rollno==rollno)
				{
					printf("%d  %s  %f\n",ptr->rollno,ptr->name,ptr->percentage);
					printf("enter name and percentage which is to be updated :");
					scanf("%s%f",ptr->name,&ptr->percentage);
					break;
				}
				ptr=ptr->next;
			}
			if (ptr == NULL)
			{
				printf("Record with roll number %d not found\n", rollno);
			}

			break;
		case 'n':
		case 'N':
			printf("enter name:");
			scanf(" %s", name);
			int flag = 0,search_roll;
			ptr = *p;
			while(ptr)
			{
				if(strcmp(ptr->name, name) == 0)
				{
					printf("%d  %s  %f\n",ptr->rollno,ptr->name,ptr->percentage);
					flag = 1;
				}
				ptr = ptr->next;
			}
			if(flag == 0)
			{
				printf("Record with name %s not found\n", name);
				return;
			}
			printf("Enter roll number of the record to modify:");
			scanf("%d", &search_roll);
			ptr = *p;
			while(ptr)
			{
				if(ptr->rollno == search_roll && strcmp(ptr->name, name) == 0)
				{
					printf("Current details:\n");
					printf("%d  %s  %f\n",ptr->rollno,ptr->name,ptr->percentage);
					printf("enter name and percentage which is to be updated:");
					scanf(" %s%f", ptr->name, &ptr->percentage);
					return;
				}
				ptr = ptr->next;
			}
			printf("Record with roll number %d not found\n", search_roll);
			break;
		case 'p':
		case 'P':
			printf("enter percentage:");
			scanf("%f", &percentage);
			flag = 0;
			ptr = *p;
			while(ptr)
			{
				if(ptr->percentage == percentage)
				{
					printf("%d  %s  %f\n",ptr->rollno,ptr->name,ptr->percentage);
					flag = 1;
				}
				ptr = ptr->next;
			}
			if(flag == 0)
			{
				printf("Record with percentage %f not found\n",percentage);
				return;
			}
			printf("Enter roll number of the record to modify:");
			scanf("%d", &search_roll);
			ptr = *p;
			while(ptr)
			{
				if(ptr->rollno == search_roll &&ptr->percentage == percentage)
				{
					printf("Current details:\n");
					printf("%d  %s  %f\n",ptr->rollno,ptr->name,ptr->percentage);
					printf("enter name and percentage which is to be updated:");
					scanf(" %s%f", ptr->name, &ptr->percentage);
					return;
				}
				ptr = ptr->next;
			}
			printf("Record with roll number %d not found\n",search_roll);
			break;
		default:
			printf("Invalid option\n");
	}
}
