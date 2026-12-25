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
