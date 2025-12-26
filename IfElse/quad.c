#include <stdio.h>
#include<math.h>

int main() {
    double a,b,c,r1,r2,d;
    printf("Enter the value of a = \n");
    scanf("%lf", &a);

    printf("Enter the value of b = \n");
    scanf("%lf", &b);

    printf("Enter the value of c = \n");
    scanf("%lf", &c);
     
    printf("So the quadratic equation is:\n%.2lfx^2+%.2lfx+ %.2lf=0\n", a,b,c);

    d=b*b-4*a*c;

    if(d>0) {
    r1 = (-b+sqrt(d))/2*a;
    r2 = (-b-sqrt(d))/2*a;
    printf("The roots are real and distinct\n");
    printf("The root 1 is %lf\n the root 2 is %lf\n" , r1, r2);
    }
    else if(d==0) {
    r1=r2=-b/2*a;
    printf("The roots are real and equal.\nthe root 1 is %lf\nThe root 2 is %lf\n",r1,r1);
    }
    else {
    r1 = -b/2*a;
    double x;
    x = sqrt(-d)/(2*a);
    printf("The roots are imaginary.\nThe root 1 is %lf+%lfi\nThe root 2 is %lf-%lfi\n",r1,x,r1,x);
    }
    return 0;
}

