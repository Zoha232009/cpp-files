#include <iostream>
using namespace std;
	char grid[3][3];
bool is_winning(char grid[3][3],char c)
{
	if(grid[0][0]==c&&grid[1][1]==c&&grid[2][2]==c){
		return true;
	}
	if(grid[2][0]==c&&grid[1][1]==c&&grid[0][2]==c){
		return true;
	}
	for(int i=0;i<3;i++)
	{
		if(grid[i][0]==c&&grid[i][1]==c&&grid[i][2]==c){
			return true;
		}
		else if(grid[0][i]==c&&grid[1][i]==c&&grid[2][i]==c){
			return true;
	    }
	}
	   return false; 
}
int main()
{
	char grid[3][3]={{'O','X','X'},
                     {'X','O','O'},
				     {'X','O','O'}};
	if (is_winning(grid,'O'))
	{
		cout<<"winning with character o";
	}
	else if (is_winning(grid,'X')){
		cout<<"winning with character x";
	}
	else
	{cout<<"Draw";
	}
return 0;
}