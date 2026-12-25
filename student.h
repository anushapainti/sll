#include<stdio.h>
  #include<string.h>
  #include<stdlib.h>
  #include<ctype.h>
  #include<math.h>
  #include<unistd.h>
   
 typedef  struct student
  {
  int rollno;
  char name[50];
  float percentage;
  struct student *next;
  }sll;
  
  extern sll *hptr;

  void Exit(sll **);
  void  Add_new_record(sll **);
  void Delete_a_record(sll **);
  void Show_the_list(sll *);
  void Modify_a_record(sll **);
  void Save_records(sll *);
  void Sort_the_list(sll *);
  void Delete_all_the_records(sll **);
  void Reverse_the_list(sll **);
