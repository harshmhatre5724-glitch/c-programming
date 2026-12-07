
#include <stdio.h>
#include <mysql.h>
struct Employee {
    int id, age, dept_id;
    char name[20], contact[15], post[50], email[50], address[100];
};

int main() {
    struct Employee emp[100];
    int n=0, ch, choice, id, i, j, found;

    do {
        printf("\n1.Create Employee\n2.View All\n3.Search by ID\n4.Delete by ID\n5.Update by ID\n0.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch) {

        case 1:
            if(n==100) break;

            printf("ID: "); scanf("%d", &emp[n].id);
            printf("Age: "); scanf("%d", &emp[n].age);
            printf("Dept ID: "); scanf("%d", &emp[n].dept_id);
            getchar();

            printf("Name: "); fgets(emp[n].name,20,stdin);
            printf("Contact: "); fgets(emp[n].contact,15,stdin);
            printf("Post: "); fgets(emp[n].post,50,stdin);
            printf("Email: "); fgets(emp[n].email,50,stdin);
            printf("Address: "); fgets(emp[n].address,100,stdin);

            n++;
            printf("Created!\n");
            break;

        case 2:
            for(i=0;i<n;i++) {
                printf("\nID: %d\nAge: %d\nDept ID: %d\n",emp[i].id,emp[i].age,emp[i].dept_id);
                printf("Name: %sContact: %sPost: %sEmail: %sAddress: %s",
                emp[i].name,emp[i].contact,emp[i].post,emp[i].email,emp[i].address);
            }
            break;

        case 3:
            printf("Enter ID: "); scanf("%d",&id);
            found=0;
            for(i=0;i<n;i++)
                if(emp[i].id==id) {
                    printf("Name: %sAge: %d\n",emp[i].name,emp[i].age);
                    found=1;
                    break;
                }
            if(!found) printf("Not Found!\n");
            break;

        case 4:
            printf("Enter ID: "); scanf("%d",&id);
            found=0;
            for(i=0;i<n;i++)
                if(emp[i].id==id) {
                    for(j=i;j<n-1;j++) emp[j]=emp[j+1];
                    n--;
                    found=1;
                    printf("Deleted!\n");
                    break;
                }
            if(!found) printf("Not Found!\n");
            break;

      
case 5:
    printf("Enter ID: ");
    scanf("%d", &id);
    found = 1;

    for(i=0; i<n; i++) {
        if(emp[i].id == id) {
            found = 1;

            printf("\n1.Update Name\n2.Update Contact\n3.Update Post\n4.Update Email\n5.Update Address\n");
            printf("Enter choice: ");
            scanf("%d", &choice);
            getchar();

            switch(choice) {
                case 1:
                    printf("New Name: ");
                    fgets(emp[i].name,20,stdin);
                    break;

                case 2:
                    printf("New Contact: ");
                    fgets(emp[i].contact,15,stdin);
                    break;

                case 3:
                    printf("New Post: ");
                    fgets(emp[i].post,50,stdin);
                    break;

                case 4:
                    printf("New Email: ");
                    fgets(emp[i].email,50,stdin);
                    break;

                case 5:
                    printf("New Address: ");
                    fgets(emp[i].address,100,stdin);
                    break;

                default:
                    printf("Invalid Choice!\n");
            }
            break;
        }
    }

    if(found)
        printf("Updated\n");
    else
        printf("updated failed\n");

    break;

        case 0:
            printf("Exited");
            break;

        default:
            printf("Invalid Choice!\n");
        }

    } while(ch!=0);

    return 0;
}
