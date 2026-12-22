#include <iostream>
using namespace std;
int main()
{
	int n,progress=0;
	cout<<"enter the no of saturdays";
	cin>>n;
	int running[n];
	for(int idx=0;idx<n;idx++)
	{
		cin>>running[idx];
	}
	int i=1;
	while(i<n)
	{
		if(running[i-1]<running[i])
		{
			progress++;
		}
		i++;
	}
	cout<<"progress "<<progress;
	}