
#include <stdio.h>

    struct student{
        int id;
        char name[20];
        int  marks ;
        
    };
    int main(){
        struct student s[3]={
                {101,"priya",98},
                {102,"mohana",99},
                {103,"riya",50}
            
        };
        for( int i=0;i<3;i++){
        printf("%d %s %d\n",s[i].id,s[i].name,s[i].marks);}
    }
       
    
    
    