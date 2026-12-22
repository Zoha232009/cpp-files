#include<iostream>
using namespace std;
int main(){
	int n,count=0;
    cout<<"How many element you want to enter: ";
    cin>>n;
	int array[n];
	for(int idx=0;idx<n;idx++)
	{
		cin>>array[idx];
	}
	for(int i=1;i<n-1;i++)
	{
		if(array[i]>array[i-1]&&array[i]>array[i+1])
		{
		  cout<<array[i];
		  cout<<",";
		  count++;
		}
	}
	if(count==0)
	{
		cout<<"No peak ";
	}
}
