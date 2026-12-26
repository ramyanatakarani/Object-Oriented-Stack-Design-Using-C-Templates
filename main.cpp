#include "header.h"

bool int_open=false;
bool char_open=false;
bool float_open=false;
bool double_open=false;
bool string_open=false;

int main()
{
    int op,ch;
    int invalid_count=0;

    Stack<int> intstack;
    Stack<char> charstack;
    Stack<float> floatstack;
    Stack<double> doublestack;
    Stack<string> stringstack;

    while(1)
    {
        cout << MAGENTA << "\n---------- MAIN MENU ----------\n" << RESET;
        cout << CYAN;
        cout << "1. Integer Stack\n";
        cout << "2. Character Stack\n";
        cout << "3. Float Stack\n";
        cout << "4. Double Stack\n";
        cout << "5. String Stack\n";
        cout << "6. Exit\n";
        cout << "-------------------------------\n" << RESET;
        cout << "Enter your choice: ";

        if(!(cin >> op))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            invalid_count++;

            cout << RED << "Invalid input! Enter a valid option.\n" << RESET;

            if(invalid_count == 3)
            {
                cout << RED << "Maximum invalid attempts reached. Program terminated.\n" << RESET;
                return 0;
            }
            continue;
        }

        if(op < 1 || op > 6)
        {
            invalid_count++;

            cout << RED << "Invalid choice! Enter an option between 1 and 6.\n" << RESET;

            if(invalid_count == 3)
            {
                cout << RED << "Maximum invalid attempts reached. Program terminated.\n" << RESET;
                return 0;
            }
            continue;
        }

        invalid_count = 0;

        switch(op)
        {
            case 1:
                if(int_open==0)
                {
                    int_open=1;
                    stack_menu(intstack);
                }
                else
                {
                    cout << CYAN << "\n1. Continue with old stack\n2. Create new stack\n" << RESET;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    if(ch==1)
                        stack_menu(intstack);
                    else if(ch==2)
                    {
                        intstack.reset();
                        stack_menu(intstack);
                    }
                    else
                        cout << RED << "Invalid choice!\n" << RESET;
                }
                break;

            case 2:
                if(char_open==0)
                {
                    char_open=1;
                    stack_menu(charstack);
                }
                else
                {
                    cout << CYAN << "\n1. Continue with old stack\n2. Create new stack\n" << RESET;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    if(ch==1)
                        stack_menu(charstack);
                    else if(ch==2)
                    {
                        charstack.reset();
                        stack_menu(charstack);
                    }
                    else
                        cout << RED << "Invalid choice!\n" << RESET;
                }
                break;

            case 3:
                if(float_open==0)
                {
                    float_open=1;
                    stack_menu(floatstack);
                }
                else
                {
                    cout << CYAN << "\n1. Continue with old stack\n2. Create new stack\n" << RESET;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    if(ch==1)
                        stack_menu(floatstack);
                    else if(ch==2)
                    {
                        floatstack.reset();
                        stack_menu(floatstack);
                    }
                    else
                        cout << RED << "Invalid choice!\n" << RESET;
                }
                break;

            case 4:
                if(double_open==0)
                {
                    double_open=1;
                    stack_menu(doublestack);
                }
                else
                {
                    cout << CYAN << "\n1. Continue with old stack\n2. Create new stack\n" << RESET;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    if(ch==1)
                        stack_menu(doublestack);
                    else if(ch==2)
                    {
                        doublestack.reset();
                        stack_menu(doublestack);
                    }
                    else
                        cout << RED << "Invalid choice!\n" << RESET;
                }
                break;

            case 5:
                if(string_open==0)
                {
                    string_open=1;
                    stack_menu(stringstack);
                }
                else
                {
                    cout << CYAN << "\n1. Continue with old stack\n2. Create new stack\n" << RESET;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    if(ch==1)
                        stack_menu(stringstack);
                    else if(ch==2)
                    {
                        stringstack.reset();
                        stack_menu(stringstack);
                    }
                    else
                        cout << RED << "Invalid choice!\n" << RESET;
                }
                break;

            case 6:
                cout << GREEN << "\nThank you for using Stack Application!\n" << RESET;
                return 0;
        }
    }
}
