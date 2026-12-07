#include<stdio.h>
struct Employee {
    int id, age, dept_id;
    char name[20], contact[15], post[50], email[50], address[100];
};
int main()
{
  int n;
    printf("How many employee's data do you want to enter: ");
    scanf("%d", &n);

    struct Employee emp[n];

    for (int i = 0; i < n; i++) {
        printf("\n--- Details Employee %d ---\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

        printf("Age: ");
        scanf("%d", &emp[i].age);

        printf("Dept ID: ");
        scanf("%d", &emp[i].dept_id);

        getchar();

        printf("Name: ");
        fgets(emp[i].name, sizeof(emp[i].name), stdin);

        printf("Contact: ");
        fgets(emp[i].contact, sizeof(emp[i].contact), stdin);

        printf("Post: ");
        fgets(emp[i].post, sizeof(emp[i].post), stdin);

        printf("Email: ");
        fgets(emp[i].email, sizeof(emp[i].email), stdin);

        printf("Address: ");
        fgets(emp[i].address, sizeof(emp[i].address), stdin);


        
    }
    printf("\n================ SAVED RECORDS ================\n");
    for (int i = 0; i < n; i++)
    {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID: %d \nAge: %d \nDept ID: %d\n", emp[i].id, emp[i].age, emp[i].dept_id);
        printf("Name: %s", emp[i].name);
        printf("Contact: %s", emp[i].contact);
        printf("Post: %s", emp[i].post);
        printf("Email: %s", emp[i].email);
        printf("Address: %s", emp[i].address);
    }
    return 0;

}