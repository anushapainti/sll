#include "header.h"
void deleteall(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("no records");
                return ;
        }
        SLL *del;
        del=*ptr;
        while(*ptr)
        {
                del=*ptr;
                *ptr=(*ptr)->next;
                free(del);
        }
        del=0;
}

void stud_del(SLL **ptr)
{
        SLL *del,*prev;
        int num,op;
        char *a;
        del=prev=*ptr;
        if(*ptr==0)
        {
                printf("no records");  return ;
        }
        printf("enter your choice\n");
        printf("1.acr to rollno 2.acr to name\n");
        scanf("%d",&op);
        switch(op)
        {

        case 1:printf("enter the rollno\n");
        scanf("%d",&num);
        while(del)
        {
        if(del->rollno==num)
                {
                        if(del==*ptr)
                                *ptr=del->next;
                        else
                               prev->next=del->next;
                        free(del);
                        del=0;
                       return;
                }

                prev=del;
                del=del->next;
}
break;


case 2:
{
    int count=0;

    printf("enter the name\n");
    scanf("%s",a);

    del=*ptr;

    while(del)
    {
        if(strcmp(del->name,a)==0)
        {
            printf("rollno: %d  name: %s\n",del->rollno,del->name);
            count++;
        }
        del=del->next;
    }

    if(count==0)
    {
        printf("record not found\n");
        break;
    }

    if(count==1)
    {
        del=prev=*ptr;

        while(del)
        {
            if(strcmp(del->name,a)==0)
            {
                if(del==*ptr)
                    *ptr=del->next;
                else
                    prev->next=del->next;

                free(del);
                printf("record deleted\n");
                return;
            }

            prev=del;
            del=del->next;
        }
    }

    else
    {
        printf("enter rollno to delete\n");
        scanf("%d",&num);

        del=prev=*ptr;

        while(del)
        {
            if(del->rollno==num && strcmp(del->name,a)==0)
            {
                if(del==*ptr)
                    *ptr=del->next;
                else
                    prev->next=del->next;

                free(del);
                printf("record deleted\n");
                return;
            }

            prev=del;
            del=del->next;
        }

        printf("record not found\n");
    }
    break;
}
}
}
