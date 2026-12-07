#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next ;
};

struct node *createNode(int  value){
    struct node *nn;
    nn = (struct node *)malloc(sizeof(struct node));

    if(nn == NULL){
        printf("MEMORY IS FULL");
        exit(1);
    }

    nn->data = value;
    nn->next = NULL;

    return nn;
}

struct node *insertAtBeggining(struct node* head,int value){
    struct node *nn = createNode(value);

    nn->next = head;
    head = nn;

    return head;
}

struct node *insertAtEnd(struct node *head , int value){
    struct node *nn = createNode(value);

    struct node *temp = head;

    if(head == NULL){
        printf("link list not exists");
        return nn ;
    }else{
     
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = nn;

    return head;
    }

}

struct node *insertAtPosition( struct node *head , int value , int pos){

    if(pos == 0){
        head = insertAtBeggining(head,value);
        return  head;
    }

    struct node *nn = createNode(value);

    struct node *temp = head ;

    if(head == NULL){
        printf("link list not exist");
        return nn;
    }else{
        
        for(int i = 1 ; i < pos ; i++){   
              temp = temp->next;
            } 
              
              nn->next = temp->next; 
              temp->next = nn;

        return head;
                 
       }
    
}

int search(struct node *head , int key){

    struct node *temp = head;
   
    int pos = 0;

    while(temp->next != NULL){
        if(temp->data == key){
            return pos;
        }
        pos++;
        temp = temp->next;
    }
   return -1;
}

void display(struct node *head){
    struct node *temp = head;
    if(head == NULL){
        printf("list not exist");
    }else{
      while(temp != NULL){
         printf("%d -> ",temp->data);
          temp = temp->next;
        }
    }
}

int main(){

    struct node *head = NULL;
    int value , pos , key , ch;

    

    do{
        printf("\n1.INSERT AT BEGINNING\n2.INSERT AT END\n3.INSERT AT POSITION\n");
        printf("4.SEARCH\n5.DISPLAY\n6.EXIT\n");
        scanf("%d",&ch);

    switch(ch){
        case 1 :
                printf("ENTER THE VALUE OF NEWNODE :  ");
                scanf("%d",&value);

                head = insertAtBeggining(head,value);

                break;

        case 2 :
                printf("ENTER THE VALUE OF NEWNODE :  ");
                scanf("%d",&value);

                head = insertAtEnd(head,value);

                break;

        case 3:
                printf("ENTER THE VALUE OF NEWNODE :  ");
                scanf("%d",&value);

                printf("ENTER THE POSITION OF NEWNODE :  ");
                scanf("%d",&pos);

                head = insertAtPosition(head,value,pos);

                break;

        case 4 :
                printf("ENTER THE DATA OF NODE TO FIND :  ");
                scanf("%d",&key);       
                
                pos = search(head , key);

                if(pos == -1){
                    printf("NOT FOUND");
                }else{
                    printf("NODE FOUND AT POSITION %d",pos);
                }

                break;

        case 5 :
                display(head);
                
                break;

        case 6 : 
                printf("YOU CHOOSE TO EXIT");
                
                break;

       default : printf("INVALID CHOICE");
                 break;         

    }

    }while(ch != 6);


}
