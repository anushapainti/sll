#include"student.h"
int  countnode(sll *p)
{
	int c=0;
	while(p)
	{
		c++;
		p=p->next;
	}
	return c;
}

void Sort_the_list(sll *p)
{
	if(p==0)
	{
		printf("no records are found\n");
		return ;
	}
	sll *p1=p,*p2,t;
	int i,j,c=countnode(p);
	char op;
	printf("N/n : Sort with name\nP/p : Sort with percentage\n");
	printf("enter the option:");
	scanf(" %c",&op);
	switch(op)
	{
		case 'n':
		case 'N':
			for(i=0;i<c-1;i++)
			{
				p2=p1->next;
				for(j=0;j<c-i-1;j++)
				{
					if(strcmp(p1->name,p2->name)>0)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);
						p2->percentage=t.percentage;
					}
					p2=p2->next;
				}
				p1=p1->next;
			}
			break;
		case 'p':
		case 'P':
			for(i=0;i<c-1;i++)
			{
				p2=p1->next;
				for(j=0;j<c-1-i;j++)
				{
					if(p1->percentage > p2->percentage)
					{
						t.rollno=p1->rollno;
						strcpy(t.name,p1->name);
						t.percentage=p1->percentage;

						p1->rollno=p2->rollno;
						strcpy(p1->name,p2->name);
						p1->percentage=p2->percentage;

						p2->rollno=t.rollno;
						strcpy(p2->name,t.name);
						p2->percentage=t.percentage;
					}
					p2=p2->next;
				}
				p1=p1->next;
			}
			break;
		default:
			printf("invlaid option");

	}
}
