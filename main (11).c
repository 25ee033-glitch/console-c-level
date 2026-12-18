
#include <stdio.h>

   struct student{
       int id;
       char name[29];
       float marks;
       
   };
   int main(){
       struct student s1=
      
      {
          101,"arun",56.9
      };
      struct student *ptr;
      ptr=&s1;
      printf(" %d\n %s\n %.2f\n",ptr->id,ptr->name,ptr->marks);
      ptr->marks=98.5;
      printf(" %.2f",s1.marks);
   }
       
    
    
    