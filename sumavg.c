#include<stdio.h>
int main()
{
    int n;
    printf(" HOW MANY NUMBERS");
    scanf("%d",&n);
    int arr[n];
    int sum = 0;
    printf(" enter the elements of array");
    for (int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0; i < n;i++)
    {
        sum += arr[i];
    }
    float avg = (float)sum/n;
    printf("the sum is %d\n",sum);
    printf("the avg is %.2f \n",avg);
    return 0;
}