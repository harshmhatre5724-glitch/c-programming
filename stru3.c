#include<stdio.h>
#include<string.h>

struct employee {

int id , age ,dept_id;
char name[20],contact[15],address[100],post[20], email[30]; 
};

void createEmployee(struct employee e[100],int n){ 
    printf("enter the name of employee :  ");
            fgets(e[n].name,sizeof(e[n].name),stdin);
            e[n].name[strcspn(e[n].name,"\n")] = '\0';

            printf("enter the employee id :  ");
            scanf("%d",&e[n].id);
            getchar();

            printf("enter the email of employee :  ");
            fgets(e[n].email,sizeof(e[n].email),stdin);
             e[n].email[strcspn(e[n].email,"\n")] = '\0';
            


            printf("enter the contact number of employee :  ");
            fgets(e[n].contact,sizeof(e[n].contact),stdin);
             e[n].contact[strcspn(e[n].contact,"\n")] = '\0';

            printf("enter the age of employee :  ");
            scanf("%d",&e[n].age);
            getchar();

            printf("enter the address of employee :  ");
            fgets(e[n].address,sizeof(e[n].address),stdin);
             e[n].address[strcspn(e[n].address,"\n")] = '\0';

            printf("enter the post of employee :  ");
            fgets(e[n].post,sizeof(e[n].post),stdin);
             e[n].post[strcspn(e[n].post,"\n")] = '\0';

            printf("enter the ID if departmwnt of employee :  ");
            scanf("%d",&e[n].dept_id);
            getchar();

            printf("EMPLOYEE CREATED SUCCESSFULLY");

           
}

void displayEmployee(struct employee e[100] , int n){
    if(n == 0){
                printf("there is NO EMPLOYEE");
                return;
        }

       printf("%-10s %-20s %-5s %-15s %-10s %-20s %-10s %-10s \n","ID","NAME","AGE","CONTACT","EMAIL","ADDRESS","POST","DEPT_ID");
       
       for(int i = 0 ; i < n ; i++){
        printf("%-10d %-20s %-5d %-15s %-10s %-20s %-10s %-10d \n",e[i].id,e[i].name,e[i].age,e[i].contact,e[i].email,e[i].address,e[i].post,e[i].dept_id);
       } 
}

void searchEmployee(struct employee e[100] , int n , int find){
     
        for(int i = 0 ; i < n ; i++){
            if(e[i].id == find){
              printf("employee found\n");
              printf("employee Name :  %s\n",e[i].name);
              printf("employee ID :  %d\n",e[i].id);
              printf("employee contact : %s\n",e[i].contact);
              printf("employee email :  %s\n",e[i].email);
              printf("employee age :  %d\n",e[i].age);
              printf("employee post :  %s\n",e[i].post);
              printf("employee Address :  %s\n",e[i].address);
              printf("employee department id :  %d\n",e[i].dept_id);

              return;
            }
         
        }
        printf("EMPLOYEE NOT FOUND");
}

int deleteEmployee(struct employee e[100] , int n , int find){
        if(n == 0){
                printf("NO EMPLOYEE");
                return 0;
        }
        for(int i = 0 ; i < n ; i++){
                if(e[i].id == find){
                        for(int j = i ; j < n ; j++){
                                e[j] = e[j + 1];
                        }
                        printf("EMPLOYEE DELETED");
                        return n - 1;
                }
            
        }
        printf("EMPLOYEE NOT FOUND");
}

void updateEmployee(struct employee e[100] , int n , int find){
        for(int i = 0 ; i < n ; i++){
                if(e[i].id == find){
                        printf("EMPLOYEE FOUND ! \n");
                        printf("1.NAME\n2.ID\n3.AGE\n4.CONTACT\n5.EMAIL\n6.ADDRESS\n7.POST\n8.DEPARTMENT ID\n");
                        int ch = 0;
                        printf("ENTER THE FIELD YOU WANT TO UPDATE : ");
                        scanf("%d",&ch);
                        getchar();

                        switch(ch){
                                case 1 :
                                         printf("enter the name of employee :  ");
                                         fgets(e[i].name,sizeof(e[i].name),stdin);
                                         e[i].name[strcspn(e[i].name,"\n")] = '\0';

                                         break;

                                case 2 :
                                          printf("enter the employee id :  ");
                                          scanf("%d",&e[n].id);
                                          getchar();      
                                          
                                          break;

                                case 3 :   printf("enter the age of employee :  ");
                                           scanf("%d",&e[n].age);
                                           getchar();      
                                           
                                           break;

                                case 4 :    printf("enter the contact number of employee :  ");
                                            fgets(e[n].contact,sizeof(e[n].contact),stdin);
                                            e[n].contact[strcspn(e[n].contact,"\n")] = '\0'; 
                                            break;
                                            
                                case 5 :  printf("enter the email of employee :  ");
                                         fgets(e[n].email,sizeof(e[n].email),stdin);
                                          e[n].email[strcspn(e[n].email,"\n")] = '\0';

                                          break;

                                case 6 : printf("enter the address of employee :  ");
                                         fgets(e[n].address,sizeof(e[n].address),stdin);
                                         e[n].address[strcspn(e[n].address,"\n")] = '\0';  
                                         
                                         break;

                                case 7 : printf("enter the post of employee :  ");
                                         fgets(e[n].post,sizeof(e[n].post),stdin);
                                         e[n].post[strcspn(e[n].post,"\n")] = '\0';         
                                         
                                         break;

                                case 8 : printf("enter the ID if departmwnt of employee :  ");
                                         scanf("%d",&e[n].dept_id);
                                         getchar();

                                         break;

                                default : printf("not valid");
                                            break;         
                                     
                                        
                        }
                        
                        return;
                }
        }

        printf("NOT FOUND");
}

int main(){

 struct employee e[100];

 int ch;
 int n = 0;
 int find ;
 do{

    printf("\n 1.CREATE AN EMPLOYEE \n 2.DISPLAY ALL EMPLOYEES \n 3.FIND EMPLOYEE BY ID \n 4.DELETE \n 5.UPDATE \n 6.EXIT \n");
    printf("ENTER THE CHOICE :  ");
    scanf("%d",&ch);

    switch(ch){
        case 1:
                getchar();
                createEmployee( e , n);
                n++;
                break;

        case 2 : 
                displayEmployee(e,n);
                break;

        case 3: 
                printf("ENTER THE ID OF EMPLOYEE TO FIND");
                scanf("%d",&find);

                searchEmployee(e,n,find);

                break;

        case 4 : printf("ENTER THE ID EMPLOYEE U WANT TO DELETE");
                scanf("%d",&find);

               n = deleteEmployee(e,n,find);

                break; 
                
        case 5 : printf("ENTER THE ID OF EMPLOYEE");
                 scanf("%d",&find);

                 updateEmployee(e,n,find);

                 break;

        case 6 : printf("EXIT ! ");
        
                 break;

        default : printf("EMPLOYEE NOT FOUND");
         
                  break;
                
    }
  
 } while (ch != 6);
 


 
 return 0;
 
 
}