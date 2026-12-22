#include <iostream>
using namespace std;
int main()
{
	int weight[10],min;
	cout<<"Enter weight of 10 packages: ";
	for(int idx=0;idx<10;idx++)
	{
		cin>>weight[idx];
	}
    for(int i=0;i<10;i++)
    {
    	for(int j=0;j<9-i;j++)
    	{
    		if(weight[j]>weight[j+1])
    		{
    			min=weight[j+1];
    			weight[j+1]=weight[j];
    			weight[j]=min;}
    			
			}
     	}
    for(int i=0;i<10;i++){
		cout<<weight[i]<<" ";
	 }
	return 0;
}