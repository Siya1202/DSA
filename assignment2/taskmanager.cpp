#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Node
{

public:
    int id;
    string description;
    Node *next;
    int time;

    Node(int i_d, string data, int t)
    {
        id = i_d;
        description = data;
        time = t;
        next = NULL;
    }
};

class TMS
{
public:
    Node *front;
    Node *rear;
    int counter = 0;
    TMS()
    {
        front = NULL;
        rear = NULL;
    }
    void enqueue(string descrip, int tim)
    {
        int task_id = ++counter;
        int q = tim / 5;
        if (q == 1 || q == 0)
        {
            Node *New = new Node(task_id, descrip, tim);
            if (rear == NULL)
            {
                front = rear = New;
            }
            else
            {
                rear->next = New;
                rear = New;
            }
            cout << "TASK IS ADDED" << endl;
        }
        else
        {
            for (int i = 0; i < q; i++)
            {
                Node *New;
                New = new Node(task_id, descrip, tim);
                if (rear == NULL)
                {
                    front = rear = New;
                }
                else
                {
                    rear->next = New;
                    rear = New;
                }
            }
            cout << q << " TASKS ARE ADDED" << endl;
        }
    }

    void dequeue()
    {
        
        if (front == NULL)
        {
            cout << "NO TASKS TO COMPLETE" << endl;
            return;
        }
        else
        {
            Node *temp;
            temp = front;
            int task_id = front->id;
            while (front != NULL && front->id == task_id)
            {
                temp = front;
                front = front->next;
                delete temp;
                
            }
            
            if (front == NULL)
            {
                rear = NULL;
            }
            
            cout << "TASK "<<task_id<<" COMPLETED" << endl;
        }
    }
    void display()
    {
        Node *temp = front;
        if (front == NULL)
        {
            cout << "NO TASKS" << endl;
            return;
        }
        else
        {
            cout << setw(10) << "ID" << setw(15) << "DESCRIPTION" <<setw(10) << "TIME" <<endl;
            while (temp != NULL)
            {
                cout << setw(10) << temp->id << setw(15) << temp->description << setw(10) << 5 << endl;
                temp = temp->next;
            }
        }
    }
    bool isempty()
    {
        return front == NULL;
    }
};

int main()
{
    TMS tasks;
    int op1;
    char op2;
    int tim;
    string descri;
    do
    {
        cout << "CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :";
        cin >> op1;
        switch (op1)
        {
        case 1:
            cout << "ENTER THE TASK : ";
            getline(cin >> ws, descri);
            cout << "ENTER TIME REQUIRED FOR THE TASK : ";
            cin >> tim;
            tasks.enqueue(descri, tim);
            break;
        case 2:
            tasks.display();
            break;
        case 3:
            tasks.dequeue();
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
/*siyasinnarkar@Siyas-MacBook-Pro assignment2 % g++ taskmanager.cpp
siyasinnarkar@Siyas-MacBook-Pro assignment2 % ./a.out
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :1
ENTER THE TASK : workout
ENTER TIME REQUIRED FOR THE TASK : 20
4 TASKS ARE ADDED
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :1
ENTER THE TASK : breakfast
ENTER TIME REQUIRED FOR THE TASK : 10
2 TASKS ARE ADDED
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :2
        ID    DESCRIPTION      TIME
         1        workout         5
         1        workout         5
         1        workout         5
         1        workout         5
         2      breakfast         5
         2      breakfast         5
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :3
TASK 1 COMPLETED
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :3
TASK 2 COMPLETED
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:ENTER TASKS ,2:DISPLAY TASKS ,3:EXECUTE ) :2
NO TASKS
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : 
 */