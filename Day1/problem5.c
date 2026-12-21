#include <stdio.h>

int main() {
	int t ;
	scanf("%d",&t);
	for(int i=1;i<=t;i++){
	    int a,b,c;
	    scanf("%d%d%d",&a,&b,&c);
	    int s = a+b+c;
	    if(s==180){
	        printf("YES\n");
	    }
	    else
	    printf("NO\n");
	    
	 
	    
	}
return 0;
}