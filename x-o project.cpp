#include <iostream>
using namespace std;

char square[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

void display(string player1, string player2)
{
    system("cls");//clear screen
    cout << "\n\n\tTic Tac Toe\n\n";

    cout << player1 << " (X)  -  " << player2 << " (O)\n\n\n";

    cout << "     |     |     \n";
    cout << "  " << square[1] << "  |  " << square[2] << "  |  " << square[3];
    cout << "\n_____|_____|_____\n";
    cout << "     |     |     \n";
    cout << "  " << square[4] << "  |  " << square[5] << "  |  " << square[6];
    cout << "\n_____|_____|_____\n";
    cout << "     |     |     \n";
    cout << "  " << square[7] << "  |  " << square[8] << "  |  " << square[9];
    cout << "\n     |     |     \n\n";

}

int checkWinner()
{
    if(square[1]==square[2]&&square[2]==square[3])
        return 1;
    else if (square[4] == square[5] && square[5] == square[6])
        return 1;
    else if (square[7] == square[8] && square[8] == square[9])
        return 1;
    else if (square[1] == square[4] && square[4] == square[7])
        return 1;
    else if (square[2] == square[5] && square[5] == square[8])
        return 1;
    else if (square[3] == square[6] && square[6] == square[9])
        return 1;
    else if (square[1] == square[5] && square[5] == square[9])
        return 1;
    else if (square[3] == square[5] && square[5] == square[7])
        return 1;
    else if (square[1] != '1' && square[2] != '2' && square[3] != '3' && square[4] != '4' && square[5] != '5' && square[6] != '6' && square[7] != '7' && square[8] != '8' && square[9] != '9')
        return 0;
    else
        return -1;
}

void printResult(string player1, string player2,int result, int playernum)
{
    system("cls");
    if(result==1)
    {
        if(playernum%2==1)
            cout<<player1<<" wins\n";
        else
            cout<<player2<<" wins\n";
    }
    else
        cout<<"\nGame draw\n";
}

void GAME(string player1, string player2)
{
    int player=1, choise, result;
    char mark;
    string currentPlayer;
    do
    {
        display(player1, player2);
        if(player%2==1)
        {
            currentPlayer=player1;
            mark='X';
        }
        else
        {
            currentPlayer=player2;
            mark='O';
        }
        cout<<"Player "<<currentPlayer<< "("<<mark<<"), Enter number: ";
        cin>>choise;
        if(choise>=1&& choise<=9&&square[choise]!='X'&&square[choise]!='O')
            square[choise]=mark;
        else
        {
            cout<<"\nInvalid move, try again\n";
            cin.ignore();
            cin.get();
            player--;
        }
        player++;
        result=checkWinner();
    }
    while(result==-1);

    printResult(player1,player2,result,--player);
}

int main()
{
    cout<<"\n\n\t\tTic Tac Toe\n\n";
    string player1,player2;
    cout<<"Enter player1 name: ";
    cin>>player1;
    cout<<"Enter player2 name: ";
    cin>>player2;

    display(player1, player2);

    GAME(player1, player2);

    return 0;
}
