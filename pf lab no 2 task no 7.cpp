#include <iostream>
using namespace std;
main()
{
	int weight, weight_A;
    int weight_B;
    int charity_A;
    int charity_B;
    int total_charity,deduction;
    int packing_fee=50;
    int remaining_crop,total_percentage,weight_for_sale;
    cout<<"enter total weight of grade A: ";
    cin>>weight_A ;
    cout<<"enter total weight of grade B: ";
    cin>>weight_B;
    //distribution and charity account pool
    charity_A=(20.0/100.0)*weight_A;
    charity_B=(10.0/100.0)*weight_B;
    cout<<"Food bank A grade pool(20%): "<<charity_A<<endl;
    cout<<"Food bank B grade pool(10%): "<<charity_B<<endl;
    total_charity=charity_A+charity_B;
    cout<<"total crops donated to food bank: "<<total_charity<<"lbs"<<endl;
    //farm retail account pool
    weight=weight_A+weight_B;
    remaining_crop=weight-total_charity;
    cout<<"gross remaining crop weight: "<<remaining_crop<<"lbs"<<endl;
    total_percentage=(remaining_crop/weight)*100;
    deduction=total_percentage-packing_fee;
    cout<<"deduction(flat packing fee): "<<deduction<<"lbs"<<endl;
    weight_for_sale=remaining_crop+deduction;
    cout<<"net crop weight for retail sale: "<<weight_for_sale<<"lbs";
}
