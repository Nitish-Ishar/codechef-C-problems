#include <stdio.h>

int main() {
int t;
scanf("%d",&t);
for(int i=1;i<=t;i++){
  int salary;
  double hr,da;
  scanf("%d",&salary);
  if(salary<1500){
        hr=0.1*salary;
        da= 0.9*salary;
  }
  else{
      hr = 500;
      da = 0.98 * salary;
  }
  double gross = (salary + hr + da);
  printf("%lf\n",gross);
       
  }
    return 0;
}