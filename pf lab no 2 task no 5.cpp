#include <iostream>
using namespace std;
main()
{
	float acceleration;
	float time,velocity;
	cout<<"Enter constant acceleration(m/s^2): ";
	cin>>acceleration;
	cout<<"Enter elapsed time interval(seconds): ";
	cin>>time;
	velocity=acceleration*time;
	cout<<"final velocity is:"<<velocity<<endl;
	return 0;
}