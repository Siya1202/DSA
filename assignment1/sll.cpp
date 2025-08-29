#include <iostream>
#include <string>
using namespace std;

class contact
{
public:
    string name;
    string mobile;
    string email;
    string dob;
    string address;
};

class snode
{
public:
    contact data;
    snode *next;
    snode(contact c)
    {
        data = c;
        next = NULL;
    }
};

class cms_sll
{
    snode *head;

public:
    cms_sll()
    {
        head = NULL;
    }
    void input()
    {
        contact c;
        cout << "ENTER THE REQUIRED DATA : " << endl;
        cout << "NAME : ";
        getline(cin >> ws, c.name);
        cout << "MOBILE NUMBER : ";
        getline(cin >> ws, c.mobile);
        cout << "EMAIL : ";
        getline(cin >> ws, c.email);
        cout << "DATE OF BIRTH : ";
        getline(cin >> ws, c.dob);
        cout << "ADDRESS : ";
        getline(cin >> ws, c.address);
        snode *New, *temp;
        New = new snode(c);
        if (head == NULL)
        {
            head = New;
        }
        else
        {
            temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = New;
        }
    }
    void display()
    {
        snode *temp = head;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
        }
        else
        {
            cout << "NAME\tMOBILE NUMBER\tEMAIL\t\tDATE OF BIRTH\tADDRESS" << endl;
            while (temp != NULL)
            {
                cout << temp->data.name << "\t";
                cout << temp->data.mobile << "\t";
                cout << temp->data.email << "\t";
                cout << temp->data.dob << "\t";
                cout << temp->data.address << "\t" << endl;
                temp = temp->next;
            }
        }
    }

    void search(string s, int opt)
    {
        snode *temp;
        bool found = false;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
        }
        else
        {
            temp = head;
            cout << "NAME\tMOBILE NUMBER\tEMAIL\t\tDATE OF BIRTH\tADDRESS" << endl;
            switch (opt)
            {
            case 1:
                while (temp != NULL)
                {
                    if (temp->data.name == s)
                    {
                        cout << temp->data.name << "\t";
                        cout << temp->data.mobile << "\t";
                        cout << temp->data.email << "\t";
                        cout << temp->data.dob << "\t\t";
                        cout << temp->data.address << "\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            case 2:
                while (temp != NULL)
                {
                    if (temp->data.email == s)
                    {
                        cout << temp->data.name << "\t";
                        cout << temp->data.mobile << "\t";
                        cout << temp->data.email << "\t";
                        cout << temp->data.dob << "\t\t";
                        cout << temp->data.address << "\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            case 3:
                while (temp != NULL)
                {
                    if (temp->data.mobile == s)
                    {
                        cout << temp->data.name << "\t";
                        cout << temp->data.mobile << "\t";
                        cout << temp->data.email << "\t";
                        cout << temp->data.dob << "\t\t";
                        cout << temp->data.address << "\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            case 4:
                while (temp != NULL)
                {
                    if (temp->data.dob == s)
                    {
                        cout << temp->data.name << "\t";
                        cout << temp->data.mobile << "\t";
                        cout << temp->data.email << "\t";
                        cout << temp->data.dob << "\t\t";
                        cout << temp->data.address << "\t" << endl;
                        found = true;
                    }
                    temp = temp->next;
                }
                break;
            case 5:
                while (temp != NULL)
                {
                    if (temp->data.address == s)
                    {
                        cout << temp->data.name << "\t";
                        cout << temp->data.mobile << "\t";
                        cout << temp->data.email << "\t";
                        cout << temp->data.dob << "\t\t";
                        cout << temp->data.address << "\t" << endl;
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

    void Delete(string s, int opt1)
    {
        snode *temp=head;
        snode *prev = NULL;
        bool found = false;
        if (head == NULL)
        {
            cout << "LIST IS EMPTY";
            return;
        }
        
        while(temp!= NULL)
        {
            bool match=false; 
            switch(opt1){
                case 1:
                    match = (temp->data.name == s);
                    break;
                case 2:
                    match = (temp->data.email == s);
                    break;
                case 3:
                    match = (temp->data.mobile == s);
                    break;
                case 4:
                    match = (temp->data.dob == s);
                    break;
                case 5:
                    match = (temp->data.address == s);
                    break;
                default:
                    cout << "INVALID INPUT" << endl;
            }
            if(match){
                found=true;
                if(prev==NULL){
                    head=temp->next;
                }
                else{
                    prev->next=temp->next;
                }
                delete temp;
                cout<<"ENTRY DELETED"<<endl;
                return;
            }
            prev=temp;
            temp=temp->next;
        }
        if (!found)
        {
            cout << "ENTRY NOT FOUND" << endl;
        }
    }

    snode *reverse()
    {
        snode *temp=head;
        snode *previous;
        snode *next;
        next = NULL;
        previous = NULL;
        while (temp != NULL)
        {
            next = temp->next;
            temp->next = previous;
            previous = temp;
            temp = next;
        }
        head=previous;
        cout<<"LIST IS REVERSED"<<endl;
        display();
        return head;
    }
};

int main()
{
    cms_sll s;
    int op1;
    char op2;
    int op3, op4;
    string s1, s2;
    do
    {
        cout << "CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :";
        cin >> op1;
        switch (op1)
        {
        case 1:
            s.input();
            break;
        case 2:
            s.display();
            break;
        case 3:
            cout << "ENTER THE ENTRY TO BE SEARCHED (ALSO ENTER 1:NAME,2:EMAIL,3:MOBILE,4:DOB,5:ADDRESS) : ";
            cin.ignore();
            getline(cin, s1);
            cin >> op3;
            s.search(s1, op3);
            break;
        case 4:
            cout << "ENTER THE ENTRY TO BE DELETED (ALSO ENTER 1:NAME,2:EMAIL,3:MOBILE,4:DOB,5:ADDRESS) : ";
            cin.ignore();
            getline(cin, s2);
            cin >> op4;
            s.Delete(s2, op4);
            s.display();
            break;
        case 5:
            s.reverse();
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

/*siyasinnarkar@Siyas-MacBook-Pro assignment1 % ./a.out
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :1
ENTER THE REQUIRED DATA : 
NAME : siya
MOBILE NUMBER : 9130063199
EMAIL : ss@gmail.com
DATE OF BIRTH : 12/02/2006
ADDRESS : pune 
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :1    
ENTER THE REQUIRED DATA : 
NAME : dhanu
MOBILE NUMBER : 9822063199
EMAIL : dd@gmail.com
DATE OF BIRTH : 13/04/1971
ADDRESS : pune 
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :1
ENTER THE REQUIRED DATA : 
NAME : vihaan
MOBILE NUMBER : 1234567890
EMAIL : vv@gmail.com
DATE OF BIRTH : 11/06/2012
ADDRESS : tokyo
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :1
ENTER THE REQUIRED DATA : 
NAME : tana
MOBILE NUMBER : 1234567891
EMAIL : tt@gmail.com
DATE OF BIRTH : 09/02/1999
ADDRESS : amsterdam
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :1  
ENTER THE REQUIRED DATA : 
NAME : abeer
MOBILE NUMBER : 1234567892
EMAIL : aa@gmail.com
DATE OF BIRTH : 17/07/2011
ADDRESS : banglore
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :2
NAME    MOBILE NUMBER   EMAIL           DATE OF BIRTH   ADDRESS
siya    9130063199      ss@gmail.com    12/02/2006      pune
dhanu   9822063199      dd@gmail.com    13/04/1971      pune
vihaan  1234567890      vv@gmail.com    11/06/2012      tokyo
tana    1234567891      tt@gmail.com    09/02/1999      amsterdam
abeer   1234567892      aa@gmail.com    17/07/2011      banglore
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :3
ENTER THE ENTRY TO BE SEARCHED (ALSO ENTER 1:NAME,2:EMAIL,3:MOBILE,4:DOB,5:ADDRESS) : siya
1
NAME    MOBILE NUMBER   EMAIL           DATE OF BIRTH   ADDRESS
siya    9130063199      ss@gmail.com    12/02/2006      pune
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :4
ENTER THE ENTRY TO BE DELETED (ALSO ENTER 1:NAME,2:EMAIL,3:MOBILE,4:DOB,5:ADDRESS) : siya
1
ENTRY DELETED
NAME    MOBILE NUMBER   EMAIL           DATE OF BIRTH   ADDRESS
dhanu   9822063199      dd@gmail.com    13/04/1971      pune
vihaan  1234567890      vv@gmail.com    11/06/2012      tokyo
tana    1234567891      tt@gmail.com    09/02/1999      amsterdam
abeer   1234567892      aa@gmail.com    17/07/2011      banglore
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:INPUT ,2:DISPLAY ,3:SEARCH ,4:DELETION ,5:REVERSAL) :5
LIST IS REVERSED
NAME    MOBILE NUMBER   EMAIL           DATE OF BIRTH   ADDRESS
abeer   1234567892      aa@gmail.com    17/07/2011      banglore
tana    1234567891      tt@gmail.com    09/02/1999      amsterdam
vihaan  1234567890      vv@gmail.com    11/06/2012      tokyo
dhanu   9822063199      dd@gmail.com    13/04/1971      pune
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : n
siyasinnarkar@Siyas-MacBook-Pro assignment1 % */