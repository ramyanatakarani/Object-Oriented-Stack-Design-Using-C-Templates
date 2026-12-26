
#include "header.h"

template<class type>
void stack_menu(Stack<type>& s)
{
    int opt;
    int invalid_count=0;

    while(1)
    {
        cout << MAGENTA << "\n---------- STACK OPERATIONS ----------\n" << RESET;
        cout << CYAN;
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display Stack\n";
        cout << "4. Main Menu\n";
        cout << "--------------------------------------\n" << RESET;
        cout << "Enter your choice: ";

        if(!(cin >> opt))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            opt=0;
        }

        if(opt < 1 || opt > 4)
        {
            invalid_count++;

            cout << RED << "Invalid choice! Attempt "
                 << invalid_count << " of 3\n" << RESET;

            if(invalid_count==3)
            {
                cout << RED << "Maximum invalid attempts reached. Program terminated.\n" << RESET;
                exit(0);
            }
            continue;
        }

        invalid_count=0;

        switch(opt)
        {
            case 1:
                s.push();
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.display();
                break;

            case 4:
                return;
        }
    }
}

template<class type>
Stack<type>::Stack()
{
    TOP = -1;
}

template<class type>
void Stack<type>::push()
{
    if(TOP == MAX_SIZE-1)
    {
        cout << RED << "Stack Overflow!\n" << RESET;
        return;
    }

    type temp;

    cout << "Enter the element: ";

    if(!(cin >> temp))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << RED << "Invalid input!\n" << RESET;
        return;
    }

    cin.ignore(1000, '\n');

    arr[++TOP]=temp;

    cout << GREEN << "Element pushed successfully!\n" << RESET;
}

template<class type>
void Stack<type>::pop()
{
    if(TOP == -1)
    {
        cout << RED << "Stack Underflow!\n" << RESET;
        return;
    }

    cout << GREEN << "Removed element: " << arr[TOP--] << RESET << endl;
}

template<class type>
void Stack<type>::display()
{
    if(TOP == -1)
    {
        cout << RED << "Stack is Empty!\n" << RESET;
        return;
    }

    cout << MAGENTA << "\n---------- STACK ELEMENTS ----------\n" << RESET;

    for(int i=TOP; i>=0; i--)
    {
        cout << GREEN << arr[i] << RESET << endl;
    }

    cout << MAGENTA << "-------------------------------------\n" << RESET;
}

template<class type>
void Stack<type>::reset()
{
    TOP=-1;
}
