#include<stdio.h>
long convert(long h, long m, long s);
int main(){
	long hour,min,sec,ans;
	scanf("%ld %ld %ld",&hour,&min,&sec);
	ans=convert(hour,min,sec);
	printf("%ld",ans);
}
long convert(long h, long m, long s){
	long r=s+(m*60)+(h*3600);
	return r;
}
