#include<stdio.h>
float caculateSum(float number1,float number2);
int main(){
    int a,b;
    printf("Nhap so thu nhat: ");
    scanf("%d",&a);
    printf("Nhap so thu hai: ");
    scanf("%d",&b);
    float sum=caculateSum(a,b);
    printf("Tong 2 so la:%.1f",sum);
    return 0;
}
float caculateSum(float number1,float number2){
    float sum=number1+number2;
    return sum;
}