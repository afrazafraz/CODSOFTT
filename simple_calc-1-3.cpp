#include <iostream>

using namespace std;

int main()
{
    double FIRST_NUMBER, SECOND_NUMBER, ANSWER;
    char OP; 

    
    cout << "       CALCULATOR          " << endl;
    

    cout << " ENTER FIRST NUMBER: ";
    cin >> FIRST_NUMBER ;

    cout << "ENTER SECOND NUMBER: ";
    cin >> SECOND_NUMBER ;

    cout << " /n CHOOSE AN OPERATION AMONGST ( + - / * ) : /n ";
    cin >> OP; 

    switch ( OP ) 
    {
        case '+' :
            ANSWER   =    FIRST_NUMBER  + SECOND_NUMBER;
            cout << "\nRESULT = " << ANSWER << endl;
            break;

        case  '-' :
            ANSWER   = FIRST_NUMBER  -    SECOND_NUMBER;
            cout << "\nRESULT = " <<  ANSWER << endl;
            break;

        case '*':
            ANSWER   = FIRST_NUMBER *  SECOND_NUMBER;
            cout << "\nRESULT = " << ANSWER << endl;
            break;

        case '/':
            if(SECOND_NUMBER == 0)
            {
                cout << "\n ERROR ! DIVISION   BY ZERO IS NOT ALLOWED.   " << endl;
            }
            else
            {
                ANSWER = FIRST_NUMBER  /   SECOND_NUMBER;
                cout << " \n RESULT = " << ANSWER   << endl;
            }
            break;

        default:
            cout << "\n    INVALID OPERATION SELECTED.    " << endl;
    }

    return 0;
}