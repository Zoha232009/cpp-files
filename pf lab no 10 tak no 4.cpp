#include<iostream>
using namespace std;
int array[100];
bool isrepeating(int size,int n){
	if(size>=n)
	{
		return true;
	}
	for(int i=size;i<n;i++)
	{
		if(array[i]!=array[i%size])
		{
			return false;
		}
	}
	return true;
}
int main(){
	int n,size,result;
	cout<<"Enter a number for array length: ";
	cin>>n;
	for(int idx=0;idx<n;idx++)
	{
	cin>>array[idx];
	} 
	cout<<"Enter the size of cycle: ";
	cin>>size;
	result=isrepeating (size,n);
	if(result==true)
     cout<<"values repeating ";
     else
     cout<<"values not repeating";
}
