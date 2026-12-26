#ifndef HEADER
#define HEADER

#include<iostream>
#include<string>
#include<stdlib.h>

#define MAX_SIZE 5

#define RESET "\033[0m"
#define RED "\033[1;91m"
#define GREEN "\033[1;92m"
#define YELLOW "\033[1;93m"
#define BLUE "\033[1;94m"
#define MAGENTA "\033[1;95m"
#define CYAN "\033[1;96m"
#define WHITE "\033[1;97m"
#define REDBLINK "\033[1;31;5m"

using namespace std;

extern bool int_open;
extern bool char_open;
extern bool float_open;
extern bool double_open;
extern bool string_open;

template<class type>
class Stack
{
    type arr[MAX_SIZE];
    int TOP;

public:
    Stack();
    void push();
    void pop();
    void display();
    void reset();
};

template<class type>
void stack_menu(Stack<type>& s);


#include "stack.cpp"

#endif
