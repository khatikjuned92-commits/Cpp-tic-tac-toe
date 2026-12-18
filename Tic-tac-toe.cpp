#include <iostream>
#define RESET  "\033[0m"
#define BLUE   "\033[34m"
#define YELLOW "\033[33m"
#define GREEN  "\033[32m"
#define RED    "\033[31m"

using namespace std;

char board[3][3]={
    {'1', '2','3'},
    {'4', '5','6'},
    {'7', '8','9'}
};

//Display board
void dispboard(){
    cout<<"\n";
    cout <<YELLOW<< "============================"<<RESET<<"\n";
    cout <<YELLOW<< "        TIC TAC TOE         "<<RESET<<"\n";
    cout <<YELLOW<< "============================"<<RESET<<"\n\n";

    for(int i=0; i<3; i++){
        cout<<" ";

        for(int j=0; j<3; j++){
            cout<<board[i][j];

            if(j<2){
                cout<<" | ";
            }
        }
        cout<<endl;
        if(i<2){
            cout<<"---+---+---"<<endl;
        }
    }
    cout <<YELLOW<< "============================"<<RESET<<"\n";

}

//check fr winnig conditn
bool checkwin(char player){
    for(int i=0; i<3; i++){

        
        if(board[i][0]==player && board[i][1]==player && board[i][2]==player ){return true;}
        if(board[0][i]==player && board[1][i]==player && board[2][i]==player ){return true;}

    }
    if(board[0][0]==player && board[1][1]==player && board[2][2]==player ){return true;}
    if(board[0][2]==player && board[1][1]==player && board[2][0]==player ){return true;}

return false;
}

//check fr DRAW
bool checkdraw(){
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){

            if(board[i][j]!= 'X' && board[i][j] !='O'){
                return false;
            }
        }
    }
return true;
}

int main(){

    char player='X';
    int ch;
    int row , col;

    cout<<"====== TIC-TAC-TOE =====\n";

    while(true){
        dispboard();

        string color = (player == 'X') ? RED : BLUE;

        cout << "Player " << color << player << RESET<< ", enter position (1-9): ";
        
        cin>>ch;

        if(cin.fail()){
            cin.clear();
            cin.ignore(1000,'\n');
            cout<<"Invalid input ! Try Again.\n";
            continue;
        }

        if(ch<1 || ch>9){
            cout<<"Invalid Posiotion ! Try Again.\n";
            continue;
        }

        row=(ch-1)/3;
        col=(ch-1)%3;

        if(board[row][col]=='X' || board[row][col]=='O'){
            cout<<"Position is already occupied !\n";
            continue;
        }

        board[row][col]=player;
        if(checkwin(player)){
            dispboard();
            cout << GREEN << "Player " << player<< " wins!" << RESET << endl;
            break;
        }

        if(checkdraw()){
            dispboard();
            cout<<"Game is DRAW !\n";
            break;
        }

        player=(player=='X')?'O':'X';
       
    }

    return 0;
}