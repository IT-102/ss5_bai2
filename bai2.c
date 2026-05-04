#include <stdio.h>

int main (){
    float a,b;
    float nghiem ;
    printf("nhap vao so nguyen a: ");
    scanf("%f",&a);
    printf("nhap vao so nguyen b: ");
    scanf("%f",&b);
    nghiem = -b/a ;
    if (a==0 && b!=0){
        printf("phuong trinh vo nghiem");

    }else if (a==0 && b==0){
        printf("phuong trinh vo so nghiem");
        
    }else{
        
        printf("nghiem cua phuong trinh la: %f",nghiem);
    }
    

    return 0 ;
}