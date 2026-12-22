#include <iostream>
using namespace std;
main()
{
	int score_1;
	int score_2,sum;
	float avg;
	cout<<"enter 1st mid term score:";
	cin>>score_1;
	cout<<"enter 2nd mid term score:";
	cin>>score_2;
	sum=score_1+score_2;
	avg=sum/2;
	cout<<"average calulated test score:"<<avg<<endl;
	return 0;
}