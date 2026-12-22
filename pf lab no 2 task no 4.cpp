# include <iostream>
using namespace std;
main()
{
	float gross_weight;
	float shared_food;
	float net_gross;
	cout<<"enter total gross weight in lbs: ";
	cin>>gross_weight;
	shared_food=15.0/100*(gross_weight);
	cout<<"food shared to the bank is: "<<shared_food<<endl;
	net_gross=gross_weight-shared_food;
	cout<<"net harvest for retail: "<<net_gross;
	return 0;
}