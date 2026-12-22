#include <iostream>
using namespace std;
int main()
{
	int n,count=0;
	char letter,desired_character;
	cout<<"Enter the number of words you wants to enter: ";
	cin>>n;
	string words[n];
		cout<<"Enter the character you wants to count: ";
	cin>>desired_character;
	for(int idx=0;idx<n;idx++)
	{
		cin>>words[idx];
		for(int j=0;j<words[idx].length();j++){
			if(words[idx][j]==desired_character)
			{
				count++;
			}
	}
	}
cout<<"The number of desired character is"<<count;
	
}