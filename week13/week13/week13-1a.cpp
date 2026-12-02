//week13-1a.cpp SOIT108_Advance_011
#include <stdio.h>
int main()
{
	int N;
	scanf("%d",&N);
	int s=N%60;
	int m=N/60%60;
	int h=N/60/60%60;
	printf("%02d:%02d:%02d",h,m,s);
}
