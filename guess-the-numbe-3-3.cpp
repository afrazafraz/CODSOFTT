#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));
 
    int SECRET =  rand() %  100 +  1;
    int  GUESS;
    int  ATTEMPTS = 0  ;

    cout << "     WELCOME TO THE GUESS THE NUMBER GAME      " << endl;
    
    cout << "   THE PLAYER HAS TO CHOOSE A NUMBER BETWEEN 1 AND 100  " << endl;

    while ( true )
    {
        cout << "\n ENTER YOUR GUESS : ";
        cin >>  GUESS;
        ATTEMPTS  ++;

        if ( GUESS < SECRET )
        {
            cout << "  TOO LOW ! TRY A BIGGER NUMBER.   " << endl;
        }
        else if (GUESS > SECRET)
        {
            cout << "   TOO HIGH! TRY A SMALLER NUMBER.   " << endl;
        }
        else
        {
          
            cout << " YOU GUESSED THE CORRECT NUMBER : " << SECRET << endl;
            
            break;
        }
    }

    return 0;
}