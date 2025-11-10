#include<stdio.h>
void nhapMang(int a[],int numbers){
    for(int i=0;i<numbers;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
}
void inMang(int a[],int numbers){
    printf("Cac phan tu trong mang la: ");
    for(int i=0;i<numbers;i++){
        printf("%d ",a[i]);
    }
}
int timMax(int a[],int numbers){
    int max=a[0];
    for(int i=1;i<numbers;i++){
        if (a[i]>max){
            max=a[i];
        }
    }
    return max;
}
int main(){
    int a[100],n;
    printf("Nhap so phan tu trong mang: ");
    scanf("%d",&n);
    nhapMang(a,n);
    inMang(a,n);
    printf("\nSo lon nhat trong mang la: %d",timMax(a,n));
    return 0;
}