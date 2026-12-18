
#include <stdio.h>

    struct Address{
        int doorno;
        char city[30];
        int  pincode;
        
    };

        struct employee{
                int id;
                char name[30];
                float salary;
                struct Address address ;
            
        };
      int main(){
          struct employee e1={
           101,
          "mohanapriya ",
          100000,
          {117,"erode",638452}
      };
      printf("employee details\n");
      printf(" %d\n %s\n %f\n ",e1.id,e1.name,e1.salary);
      printf("address details\n");
      printf(" %d\n %s\n %d\n",e1.address.doorno,e1.address.city,e1.address.pincode);
      return 0;
    }
       
    
    
    