#include"student.h"
void Reverse_the_list(sll **p)
{
	if(*p==0)
	{
		printf("no records found\n");
		return ;
	}
	int i,c=countnode(*p);
	sll **a,*t=*p;
	if(c>1)
	{
		a=malloc(sizeof(sll *)*c);
		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->next;
		}
		for(i=c-1;i>0;i--)
			a[i]->next=a[i-1];

		a[0]->next=0;
		*p=a[c-1];
	}
}
