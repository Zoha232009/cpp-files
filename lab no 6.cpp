#include <iostream>
#include<cmath>
using namespace std;
int  total_digits(long long num)
{
	if (num<0){
		num=-num;
	}
	if (num==0)
	{
		return 0;}
		int count=0;
	while(num>0)
	{
	num=num/10;
		count++;
	}
	return count;
	}
    main()
	{
		long long  num,result;
		cout<<"Enter a number: ";
		cin>>num;
		result=total_digits(num);
		cout<<result;
	 } 
    