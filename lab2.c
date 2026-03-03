#include <stdlib.h>
#include <stdio.h>

int function(int x,int div2){
	x=x-2;
	div2++;
	if(x>0)
		return function(x);
	else return div2;
}

int main(){
	int a=30, i=0;
	printf("%d", function(a,i));
	return 0;	
}
