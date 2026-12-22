#include <iostream>
using namespace std;
main()
{
	int t_calories=10500;
	int daily_calories;
	int days,week;
	cout<<"Enter daily deficit calories: ";
	cin>>daily_calories;
	days=t_calories/daily_calories;
    cout<<"total days to clear goal: "<<days<<endl;
    week=days/7;
    cout<<"total duration in weeks : "<<week<<endl;
    return 0;
}