
#include <stdio.h>

   struct student{
       int id;
       char name[29];
       float marks;
       
   };
   void displaystudent(struct student s){
       printf (" %d\n %s\n %.2f",s.id,s.name,s.marks);
   }
   int main(){
       struct student s1=
      
      {
          101,"priya",98.6
      };
      displaystudent(s1);
      return 0;
   }
       
    
    
    