#include<stdio.h>
int search(int arr[],int target , int n){
   
for(int i = 0 ; i < n ; i++){
    if (arr[i] == target)
{
    return i;
}
}
return -1;
}
    

int delete(int arr[] , int pos, int n){
if(pos < 0 || pos >= n){
    printf("cannot perform deletion\n");
    return n;
}      
for (int i = pos ; i < n - 1 ; i++)
{
arr[i] = arr[i + 1]; 
}
return n - 1;
}

int insert(int arr[],int value, int cap , int n, int pos){
     if(pos < 0 || pos > n || n >= cap)
     {
        printf("cannot perform insertion\n");
        return n;
     }
     for (int i = n -1 ;i >= pos ; i--){
    arr[i+1] = arr[i];
     }
     arr[pos] = value;
     return n + 1;
}
 

void print(int arr[],int n){
    for(int i = 0 ; i < n; i++)
    {
        printf("%d",arr[i]);

    }
}



int main(){
    int arr[]={10,20,30,40,50,60};
    int ch;
    do 
    {
        int ch;
        printf("1. search \n 2. insert \n 3. delete \n 4.print \n 5.exit \n ");
        printf(" enter  the choice");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            int target;
            int ch;
            printf("enter the target value");
            scanf("%d",&target);
            int  n = sizeof(arr) / sizeof(arr[0]);
            int idx = search(arr,target,n);
            if (idx == -1)
            {
                       printf(" element not found");
            }else{
                printf(" element is found on index %d", idx);
            }
            
            break;
        
        default:
            break;
        }

    } while (ch!=5);
    return 0;

} 


