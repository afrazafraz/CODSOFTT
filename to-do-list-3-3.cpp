#include <iostream>
#include <string>
using namespace std;

int main()
{
    bool DONE_T[20] = {false};
    int COUNT = 0;
    int CHOICE;
	string TASKED_GOT[20];

    do
    {
        cout << "\n TDL ( TO-DO-LIST ) \n";
        cout << "1. ADD THE TASK\n";
        cout << "2. LOOK THE TASKS\n";
        
        cout << "3. DELETE THE TASK\n";
 	cout << "4. COMPLETE TASK\n";
        cout << "5. EXIT\n";
        cout << "ENTER CHOICE: ";
        cin >> CHOICE;
        cin.ignore();

        if(CHOICE == 1)
        {
            cout << "   ENTER TASK:    ";
            getline(   cin, TASKED_GOT[COUNT]);
            COUNT   ++;
        }
        else if(   CHOICE == 2  )
        {
            if(  COUNT == 0   )
            {
                cout << "    NO TASKS AVAILABLE.\n   ";
            }
            else
            {
                for(int I=0; I<COUNT;I++)
                {
                    cout << I+1 << ". " <<      TASKED_GOT[I];

                    if(  DONE_T[I] )
                        cout << " [COMPLETED]";
                    else
                        cout << " [PENDING]";

                    cout << endl;
                }
            }
        }
        else if(CHOICE == 3)
        {
            int N;
            cout << "ENTER TASK NUMBER: ";
            cin >> N;

            if(N>= 1 && N<= COUNT)
            {
                for(int I =N-1; I<COUNT- 1; I++)
                {
                    TASKED_GOT[ I] = TASKED_GOT[ I + 1];
                    DONE_T[ I ] = DONE_T[ I + 1];
                }
                COUNT --;
            }
            else
            {
                cout << "    INVALID TASK NUMBER.\n    ";
            }
        }
 	else if( CHOICE == 4 )
        {
            int N;
            cout << "    ENTER TASK NUMBER:    ";
            cin >> N;

            if(N >= 1 && N <= COUNT)
                DONE_T [N - 1] = true;
            else
                cout << " INVALID TASKNUMBER.\n";
        }

    } while(CHOICE  != 5);

    cout << "    PROGRAM ENDED.\n    ";

    return 0 ;
}