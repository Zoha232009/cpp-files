#include <iostream>
using namespace std;
int main()
{
	int n=7,count=0,a;
	float average,sum=0;
	string days[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	int temp[7];
	cout<<"Oringinal tempreture: ";
	for(int i=0;i<7;i++){
		cin>>temp[i];
		sum=sum+temp[i];
	}
	average=sum/7;
	cout<<" Weekly average: "<<average<<endl;
	for(int i=0;i<7;i++)
	{
		if(temp[i]>average)
	{
		count++;
	}}
	cout<<"Days above average: "<<count;
	for(int i=0;i<7;i++)
	{
		if(temp[i]>average)
		cout<<days[i]<<",";
	}
	cout<<endl;
	a=temp[6];
	for(int i=6;i>0;i--){
		temp[i]=temp[i-1];
	}
	temp[0]=a;
	cout<<"Shifted tempreture: ";
	for(int i=0;i<7;i++){
		cout<<temp[i]<<" ";
	}
	}