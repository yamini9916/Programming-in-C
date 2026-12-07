#include<stdio.h>
#include<math.h>

int main(){
    float arr[10];
    int i;
    int n;
    float sum=0;
    float Mean=0;
    float Variance=0;
    float Deviation=0;

    printf("Enter the number of values: ");
    scanf("%d",&n);

    printf("Enter values : ");
    for(i=0;i<n;i++)
    {
        scanf("%f",&arr[i]);
        sum = sum + arr[i];
    }

    Mean = sum / n;
    printf("Mean = %.2f\n",Mean);

    for(i=0;i<n;i++)
    {
        Variance = Variance + (arr[i]-Mean)*(arr[i]-Mean);
    }

    Variance=Variance/n;
    printf("Variance = %.2f\n",Variance);

    for(i=0;i<n;i++)
    {
        Deviation = sqrt(Variance);
    }

    Deviation = sqrt(Variance);
    printf("Deviation = %.2f\n",Deviation);

}
