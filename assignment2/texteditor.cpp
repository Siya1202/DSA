#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    string data;
    Node *next;
    Node(string val)
    {
        data = val;
        next = NULL;
    }
};

class Stack
{
    Node *top;

public:
    Stack()
    {
        top = NULL;
    }
    void push(string val)
    {
        Node *newnode = new Node(val);
        if (top == NULL)
        {
            top = newnode;
        }
        else
        {
            newnode->next = top;
            top = newnode;
        }
    }
    void pop()
    {
        Node *temp;
        if (top == NULL)
        {
            cout << "stack underflow" << endl;
            return;
        }
        else
        {
            temp = top;
            top = top->next;
            // cout << "popped element : " << temp->data << endl;
            delete temp;
        }
    }
    void peek()
    {
        if (top == NULL)
        {
            cout << "stack underflow" << endl;
            return;
        }
        else
        {
            cout << top->data << endl;
        }
    }
    /*void display()
    {
        if (top == NULL)
        {
            cout << "stack underflow" << endl;
            return;
        }
        Node *temp = top;
        cout << "elements of the stack are : ";
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }*/
    bool isempty()
    {
        return top == NULL;
    }
    Node *topNode()
    {
        return top;
    }
};

class texteditor
{
    Stack undo;
    Stack redo;
    string content;

public:
    void type(string data)
    {
        undo.push(content);
    if (!content.empty() && content[content.length() - 1] != ' '){
        content += " ";
    }
    content += data;
    while (!redo.isempty())
    {
        redo.pop();
    }
    }
    void undooperation()
    {
        if (!undo.isempty())
        {
            redo.push(content);
            content = undo.topNode()->data;
            undo.pop();
        }
        else
        {
            cout << "NOTHING TO UNDO!" << endl;
            return;
        }
    }
    void redooperation()
    {
        if (!redo.isempty())
        {
            undo.push(content);
            content = redo.topNode()->data;
            redo.pop();
        }
        else
        {
            cout << "NOTHING TO REDO!" << endl;
            content="";
            return;
        }
    }
    void show()
    {
        cout << content << endl;
    }
};

int main()
{
    texteditor editor;
    int op1;
    char op2;
    string texttoenter;
    do
    {
        cout << "CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :";
        cin >> op1;
        switch (op1)
        {
        case 1:
            cout << "ENTER THE TEXT : ";
            cin.ignore();
            getline(cin >> ws, texttoenter);
            editor.type(texttoenter);
            break;
        case 2:
            editor.show();
            break;
        case 3:
            editor.undooperation();
            break;
        case 4:
            editor.redooperation();
            break;
        default:
            cout << "INVALID INPUT" << endl;
            break;
        }
        cout << "DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : ";
        cin >> op2;
    } while (op2 == 'Y' || op2 == 'y');
    return 0;
}
/*siyasinnarkar@Siyas-MacBook-Pro assignment2 % g++ texteditor.cpp
siyasinnarkar@Siyas-MacBook-Pro assignment2 % ./a.out           
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :1
ENTER THE TEXT : hello
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :1
ENTER THE TEXT : world
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :1   
ENTER THE TEXT : pict
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :2
hello world pict
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :3
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :2
hello world
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :4
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TEXT,2:DISPLAY ENTIRE TEXT ,3:UNDO ,4:REDO) :2
hello world pict
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : n
siyasinnarkar@Siyas-MacBook-Pro assignment2 % 
*/