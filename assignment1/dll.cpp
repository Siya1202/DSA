#include <iostream>
#include <string>
using namespace std;

class Book
{
public:
    string name;
    string id;
    string author;
    string publication;
    string noofvol;
};

class Dnode
{
public:
    Book data;
    Dnode *next;
    Dnode *prev;
    Dnode(Book b)
    {
        data = b;
        next = NULL;
        prev = NULL;
    }
};

class lms_dll
{
    Dnode *head;

public:
    lms_dll()
    {
        head = NULL;
    }
    void createlist()
    {
        Book b;
        cout << "ENTER THE DATA RELATED TO THE BOOK : " << endl;
        cout << "NAME : ";
        getline(cin >> ws, b.name);
        cout << "ID : ";
        getline(cin >> ws, b.id);
        cout << "AUTHOR : ";
        getline(cin >> ws, b.author);
        cout << "PUBLICATION : ";
        getline(cin >> ws, b.publication);
        cout << "NUMBER OF VOLUMES : ";
        getline(cin >> ws, b.noofvol);
        Dnode *New;
        New = new Dnode(b);
        if (head == NULL)
        {
            head = New;
            
        }
    }
    void insertatbeg()
    {
        if (head == NULL)
        {
            cout << "LIST IS EMPTY , CALLING CREATELIST FUNCTION ." << endl;
            createlist();
            return;
        }
        Book b;
        cout << "ENTER THE DATA RELATED TO THE BOOK : " << endl;
        cout << "NAME : ";
        getline(cin >> ws, b.name);
        cout << "ID : ";
        getline(cin >> ws, b.id);
        cout << "AUTHOR : ";
        getline(cin >> ws, b.author);
        cout << "PUBLICATION : ";
        getline(cin >> ws, b.publication);
        cout << "NUMBER OF VOLUMES : ";
        getline(cin >> ws, b.noofvol);
        Dnode *New = new Dnode(b);  
        New->next = head;
        head->prev = New;
        head = New;
    }
    void inseratend()
    {
       if (head == NULL)
        {
            cout << "LIST IS EMPTY , CALLING CREATELIST FUNCTION ." << endl;
            createlist();
            return;
        }
        Book b;
        cout << "ENTER THE DATA RELATED TO THE BOOK : " << endl;
        cout << "NAME : ";
        getline(cin >> ws, b.name);
        cout << "ID : ";
        getline(cin >> ws, b.id);
        cout << "AUTHOR : ";
        getline(cin >> ws, b.author);
        cout << "PUBLICATION : ";
        getline(cin >> ws, b.publication);
        cout << "NUMBER OF VOLUMES : ";
        getline(cin >> ws, b.noofvol);
        Dnode *New, *temp;
        New = new Dnode(b);
        temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = New;
        New->prev = temp;
    }
    void insertinmid(int pos)
    {
        
        if (pos == 1)
        {
            insertatbeg();
            return;
        }
        else
        {
            Book b;
            cout << "ENTER THE DATA RELATED TO THE BOOK : " << endl;
            cout << "NAME : ";
            getline(cin >> ws, b.name);
            cout << "ID : ";
            getline(cin >> ws, b.id);
            cout << "AUTHOR : ";
            getline(cin >> ws, b.author);
            cout << "PUBLICATION : ";
            getline(cin >> ws, b.publication);
            cout << "NUMBER OF VOLUMES : ";
            getline(cin >> ws, b.noofvol);
            Dnode *New, *temp;
            New = new Dnode(b);
            temp = head;
            int i = 1;
            while (i < pos - 1 && temp != NULL)
            {
                temp = temp->next;
                i = i + 1;
            }
            if (temp == NULL)
            {
                cout << "ENTERED POSITION IS OUT OF BOUNDS ." << endl;
            }
            else
            {
                New->prev = temp;
                New->next = temp->next;
                temp->next = New;
                if (New->next != NULL)
                {
                    New->next->prev = New;
                }
            }
        }
    }
    void traversef()
    {
        Dnode *temp = head;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
        }
        else
        {
            cout << "NAME\t\tID\t\tAUTHOR\t\tPUBLICATION\t\tNUMBER OF VOLUMES\n";
            while (temp != NULL)
            {
                cout << temp->data.name << "\t\t"
                 << temp->data.id << "\t\t"
                 << temp->data.author << "\t\t"
                 << temp->data.publication << "\t\t"
                 << temp->data.noofvol << "\n";
            temp = temp->next;
            }
        }
    }
    void traverseb()
    {
        Dnode *temp = head;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
        }
        else
        {
            
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            cout << "NAME\t\tID\t\tAUTHOR\t\tPUBLICATION\t\tNUMBER OF VOLUMES\n";
            while (temp != NULL)
            {
                cout << temp->data.name << "\t\t";
                cout << temp->data.id << "\t\t";
                cout << temp->data.author << "\t\t";
                cout << temp->data.publication << "\t\t";
                cout << temp->data.noofvol << "\t" << endl;
                temp = temp->prev;
            }
        }
    }
    void search(string s, int opt)
    {
        Dnode *temp;
        bool found = false;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
        }
        else
        {
            temp = head;
            cout << "NAME\t\tID\t\tAUTHOR\t\tPUBLICATION\t\tNUMBER OF VOLUMES\n";
            switch (opt)
            {
            case 1:
                while (temp != NULL)
                {
                    if (temp->data.name == s)
                    {
                        cout << temp->data.name << "\t\t";
                        cout << temp->data.id << "\t\t";
                        cout << temp->data.author << "\t\t";
                        cout << temp->data.publication << "\t\t";
                        cout << temp->data.noofvol << "\t\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            case 2:
                while (temp != NULL)
                {
                    if (temp->data.id == s)
                    {
                        cout << temp->data.name << "\t\t";
                        cout << temp->data.id << "\t\t";
                        cout << temp->data.author << "\t\t";
                        cout << temp->data.publication << "\t\t";
                        cout << temp->data.noofvol << "\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            default:
                cout << "INVALID INPUT" << endl;
            }
            if (!found)
            {
                cout << "ENTRY NOT FOUND" << endl;
            }
        }
        
    }
    void deleteatbeg()
    {
        Dnode *temp;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
            return;
        }
        else
        {
            temp = head;
            head = head->next;
            if (head != NULL)
            {
                head->prev = NULL;
            }
            delete temp;
            traversef();
        }
    }
    void deleteatend()
    {
        Dnode *temp;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
            return;
        }
        temp = head;
        if (temp->next == NULL)
        {
            delete temp;
            head = NULL;
            traversef();
            return;
        }
        else
        {
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->prev->next = NULL;
            delete temp;
            traversef();
        }
    }
    void deleteatpos(int pos)
    {
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
            return;
        }
        Dnode *temp = head;
        for (int i = 1; temp != NULL && i < pos; i++)
        {
            temp = temp->next;
        }
        if (temp == NULL)
        {
            cout << "POSITION NOT FOUND";
            return;
        }
        if (temp->prev != NULL)
        {
            temp->prev->next = temp->next;
        }
        if (temp->next != NULL)
        {
            temp->next->prev = temp->prev;
        }
        if (head == temp)
        {
            head = temp->next;
        }
        delete temp;
        traversef();
    }
    void listreverse()
    {
        if (head == NULL)
    {
        cout << "LIST IS EMPTY";
        return;
    }
    Dnode *curr = head;
    Dnode *temp = NULL;

    while (curr != NULL)
    {
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        curr = curr->prev;
    }
  
    if (temp != NULL)
    {
        head = temp->prev;
    }

    Dnode *node = head;
    cout << "PREVIOUS\tNAME\t\tID\t\tAUTHOR\t\tPUBLICATION\t\tNUMBER OF VOLUMES\tNEXT" << endl;
    while (node != NULL)
    {
        if (node->prev)
            cout << "&" << node->prev->data.id << "\t\t";
        else
            cout << "&NULL\t\t";

        cout << node->data.name << "\t\t";
        cout << node->data.id << "\t\t";
        cout << node->data.author << "\t\t";
        cout << node->data.publication << "\t\t";
        cout << node->data.noofvol << "\t\t";

        if (node->next)
            cout << "&" << node->next->data.id << endl;
        else
            cout << "&NULL" << endl;

        node = node->next;
    }
}
};

int main()
{
    lms_dll s;
    s.createlist();
    int op1,op3;
    int position, pos;
    char op2;
    string s1;
    do
    {
        cout << "CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :";
        cin >> op1;
        switch (op1)
        {
        case 1:
            s.insertatbeg();
            break;
        case 2:
            s.inseratend();
            break;
        case 3:
            cout << "ENTER THE POSITION AT WHICH BOOK IS TO BE KEPT : ";
            cin >> position;
            s.insertinmid(position);
            break;
        case 4:
            s.traversef();
            break;
        case 5:
            s.traverseb();
            break;
        case 6:
            cout << "ENTER THE BOOK NAME OR THE BOOK ID TO BE SEARCHED (ENTER 1 IF BOOK NAME ENTERED AND 2 IF ID ENTERED) : ";
            cin.ignore();
            getline(cin, s1);
            cin >> op3;
            s.search(s1, op3);
            break;
        case 7:
            s.deleteatbeg();
            break;
        case 8:
            s.deleteatend();
            break;
        case 9:
            cout << "ENTER THE POSITION FROM WHICH THE BOOK IS TO BE DELETED : ";
            cin >> pos;
            s.deleteatpos(pos);
            break;
        case 10:
            s.listreverse();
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

/*siyasinnarkar@Siyas-MacBook-Pro assignment1 % g++ dll.cpp
siyasinnarkar@Siyas-MacBook-Pro assignment1 % ./a.out
ENTER THE DATA RELATED TO THE BOOK : 
NAME : sita
ID : 1234
AUTHOR : amish
PUBLICATION : goodbook
NUMBER OF VOLUMES : 1
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :1
ENTER THE DATA RELATED TO THE BOOK : 
NAME : ram
ID : 1235
AUTHOR : amish
PUBLICATION : goodbook
NUMBER OF VOLUMES : 1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :2
ENTER THE DATA RELATED TO THE BOOK : 
NAME : ravan
ID : 1236
AUTHOR : amish
PUBLICATION : goodbook
NUMBER OF VOLUMES : 1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :3
ENTER THE POSITION AT WHICH BOOK IS TO BE KEPT : 3
ENTER THE DATA RELATED TO THE BOOK : 
NAME : meluha
ID : 1237
AUTHOR : amish
PUBLICATION : goodbook
NUMBER OF VOLUMES : 1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :1
ENTER THE DATA RELATED TO THE BOOK : 
NAME : nagas
ID : 1238
AUTHOR : amish
PUBLICATION : goodbook
NUMBER OF VOLUMES : 1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :4
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
nagas           1238            amish           goodbook                1
ram             1235            amish           goodbook                1
sita            1234            amish           goodbook                1
meluha          1237            amish           goodbook                1
ravan           1236            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :5
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
ravan           1236            amish           goodbook                1
meluha          1237            amish           goodbook                1
sita            1234            amish           goodbook                1
ram             1235            amish           goodbook                1
nagas           1238            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :6
ENTER THE BOOK NAME OR THE BOOK ID TO BE SEARCHED (ENTER 1 IF BOOK NAME ENTERED AND 2 IF ID ENTERED) : sita
1
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
sita            1234            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :7
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
ram             1235            amish           goodbook                1
sita            1234            amish           goodbook                1
meluha          1237            amish           goodbook                1
ravan           1236            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :8
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
ram             1235            amish           goodbook                1
sita            1234            amish           goodbook                1
meluha          1237            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :9
ENTER THE POSITION FROM WHICH THE BOOK IS TO BE DELETED : 3
NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES
ram             1235            amish           goodbook                1
sita            1234            amish           goodbook                1
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INSERTION AT BEGINING ,2:INSERTION AT END ,3:INSERT AT ANY POSITION ,4:TRAVERSE FORWARD ,5:TRAVERSE BACKWARD ,6:SEARCH ,7:DELETE AT BEGINING ,8:DELETE AT END ,9:DELETE AT THE GIVEN POSITION ,10:REVERSE LIST) :10
PREVIOUS        NAME            ID              AUTHOR          PUBLICATION             NUMBER OF VOLUMES       NEXT
&NULL           sita            1234            amish           goodbook                1                       &1235
&1234           ram             1235            amish           goodbook                1                       &NULL
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : n */