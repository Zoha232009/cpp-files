#include <iostream >
using namespace std;
char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
int choice;
char turn='X';
int row,column;
void display_board(){
	system("cls");
		cout<<"\tTICK CROSS GAME  "<<endl;
	cout<<"\tPlayer1[X]\n\tPlayer2[O]"<<endl;
	cout<<"\t\t     |     |     "<<endl;
	cout<<"\t\t  "<<board[0][0]<<"  |  "<<board[0][1]<<"  |   "<<board[0][2]<<" "<<endl;
	cout<<"\t\t_____|_____|_____"<<endl;
	cout<<"\t\t     |     |     "<<endl;
	cout<<"\t\t "<<board[1][0]<<"   |  "<<board[1][1]<<"  |  "<<board[1][2]<<"  "<<endl;
	cout<<"\t\t_____|_____|_____"<<endl;
	cout<<"\t\t     |     |     "<<endl;
	cout<<"\t\t "<<board[2][0]<<"   |  "<<board[2][1]<<"  |  "<<board[2][2]<<"  "<<endl;
	cout<<"\t\t     |     |     "<<endl;
}
void player_turn(){
     cout<<"\n\tPlayer1["<<turn<<"] turns"<<endl;
     cin>>choice;
	switch(choice){
	    case 1:row=0; column=0; break;
	    case 2:row=0; column=1; break;
	    case 3:row=0; column=2; break;			
	    case 4:row=1; column=0; break;	
	    case 5:row=1; column=1; break;	
	    case 6:row=1; column=2; break;
	    case 7:row=2; column=0; break;
	    case 8:row=2; column=1; break;
	    case 9:row=2; column=2; break;	
     	   default:{
     	cout<<"Invalid Choice ";
			break;
		 }
		 	}
	if(turn=='X'&&board[row][column]!='X'&&board[row][column]!='O'){
	board[row][column]='X';
	turn='O';
}
 
 else if (turn=='O'&&board[row][column]!='X'&&board[row][column]!='O'){
	board[row][column]='O';
	turn='X';
}
 else{
   cout<<"Box already filled try again";
   player_turn();
}}
bool game_over(){
	if((board[0][0]==board[1][1]&&board[0][0]==board[2][2])||(board[0][2]==board[1][1]&&board[0][2]==board[2][0])){
		return false;
	}
	for(int i=0;i<3;i++)
	{
		if(board[i][0]==board[i][1]&&board[i][0]==board[i][2]){
			return false;
		}
		else if(board[0][i]==board[1][i]&&board[0][i]==board[2][i]){
			return false;
	}

}	return true;
}int main()
{
	while(game_over()){
    display_board();
    player_turn();
    display_board();
    
}
    if(turn=='X')
{
	cout<<"player2[O] wins Congratulations!!";
}
      else if(turn=='O'){
	cout<<"player1[X] wins congratulations!!";
}
      else
cout<<"Draw";
return 0;
}