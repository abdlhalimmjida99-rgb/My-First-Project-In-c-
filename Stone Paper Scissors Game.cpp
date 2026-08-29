// Stone Paper Scissors Game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>   
#include <cstdlib>    
#include <ctime> 
using namespace std;
short ReadPositiveNumber(string Message)
{
    int Number = 0;  // Variable to store the user's input.
    do
    {
        cout << Message << endl; // Display the prompt message.
        cin >> Number;           // Read the number entered by the user.
    } while (Number <= 0);       // Continue looping if the number is not positive.
    return Number;  // Return the validated positive number.
}
int RandomNumber(short From, short To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
short GetComputerChoise(short  choise, short i)
{

    if (choise == 1)
    {
        if (i == 1)
            return 3;
        else if (i == 2)
            return 2;
        else
            return
            1;
    }
    else if (choise == 2)
    {
        if (i == 2)
            return 3;
        else if (i == 1)
            return 1;
        else return 2;
    }
    else if (choise == 3)
    {
        if (i == 3)
            return 3;
        else if (i == 2)
            return 1;
        else return 2;
    }
}
string ChangeNumToWord(short choise)
{
    if (choise == 1)
        return "stone";
    else if (choise == 2)
    {
        return "Paper";
    }
    else return "Scissor";
}

void PlayStonePaperScissor()
{
    short winner = 0;
    short lose = 0;
    short draw = 0;
    short choise;
    short RandomNum = 0;
    short AsKAboutrounds = ReadPositiveNumber("How many rounds 1 to 10 ");
    for (short i = 0; i < AsKAboutrounds; i++)
    {
        RandomNum = RandomNumber(1, 3);
        cout << "\n" << " Round [" << i + 1 << "] begins : \n\n";
        cout << " your choise : [1] : Stone, [2] : Paper, [3] : scissoooor\n";
        cin >> choise;
        cout << "------------ Round[" << i + 1 << "] ---------------- \n";
        cout << " user Player :" << ChangeNumToWord(choise) << endl;
        cout << " computer Player : " << ChangeNumToWord(RandomNum) << endl;
        cout << "Round Winner : ";
        if (GetComputerChoise(choise, RandomNum) == 1)
        {
            system("color 2F");
            winner++;
        }
        else if (GetComputerChoise(choise, RandomNum) == 2)
        {
            cout << "[ User computer  ]";
            system("color 4F");
            cout << "\a";
            lose++;
            ;
        }
        else {
            cout << "[ No Winner  ]";
            system("color 6F");
            draw++;

        }
        cout << "\n------------------------------------------------";

    };
    cout << "\n\n\n";
    cout << "\t-------------------------------------------\n";
    cout << "\t\t +++Game Over +++\n";
    cout << "\t-------------------------------------------\n";
    cout << " \tGame Round :" << AsKAboutrounds << endl;
    cout << "\tPlayer User won Time : " << winner << endl;
    cout << "\tPlayer computer  won Time : " << lose << endl;
    cout << "\tDraw Time : " << draw << endl;

    cout << "\t Final Winner : ";
    if (winner > lose)
    {
        cout << " User Player \n\n";
        system("color 2F");
    }
    else if (winner < lose)
    {
        cout << "Computer Playyyer \n\n";
        system("color 4F");
        cout << " \a";
    }
    else
    {
        cout << " No winner \n\n ";system("color 6F");
    }

    cout << "\t-------------------------------------------\n";
}
void StartPlayer()
{
    char AskPlayAgain;
    do
    {
        system("cls ");
        PlayStonePaperScissor();
        cout << "\t Do you want to Play again y/n ";
        cin >> AskPlayAgain;

    } while (AskPlayAgain == char(89) || AskPlayAgain == char(121));
}
int main() {

    srand((unsigned)time(NULL));

    StartPlayer();
}