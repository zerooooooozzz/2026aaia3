//week13-1c.cpp SOIT108_Advance_011
#include <iostream>
using namespace std;
int main()
{
	int N;
	cin>>N;
	int s=N%60;
	int m=N/60%60;
	int h=N/60/60%60;
	printf("%02d:%02d:%02d",h,m,s);
}
