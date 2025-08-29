#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct student
{
    int rno;
    string name;
    float cgpa;
    string email;
};

class SYIT
{
public:
    struct student s[15];

    void input()
    {
        cout << "ENTER THE DATA OF THE STUDENTS : " << endl;
        for (int i = 0; i < 15; i++)
        {
            cout << "STUDENT : " << i + 1 << endl;
            cout << "NAME : ";
            getline(cin >> ws, s[i].name);
            cout << "ROLL NO. : ";
            cin >> s[i].rno;
            cout << "CGPA : ";
            cin >> s[i].cgpa;
            cout << "EMAIL : ";
            getline(cin >> ws, s[i].email);
        }
    }

    void display()
    {
        cout << setw(10) << "NAME" << setw(10) << "ROLL NO." << setw(10) << "CGPA" << setw(15) << "EMAIL" << setw(10) << endl;
        for (int i = 0; i < 15; i++)
        {
            cout << setw(10) << s[i].name << setw(10) << s[i].rno << setw(10) << s[i].cgpa << setw(15) << s[i].email << setw(10) << endl;
        }
    }

    void b_r()
    {
        for (int i = 0; i < 15; i++)
        {
            for (int j = 0; j < 15 - i - 1; j++)
            {
                if (s[j].rno > s[j + 1].rno)
                {
                    struct student temp;
                    temp = s[j];
                    s[j] = s[j + 1];
                    s[j + 1] = temp;
                }
            }
        }
    }

    void i_n()
    {
        struct student temp;
        for (int i = 1; i < 15; i++)
        {
            int j = i - 1;
            temp = s[i];
            while (j >= 0 && s[j].name > temp.name)
            {
                s[j + 1] = s[j];
                j = j - 1;
            }
            s[j + 1] = temp;
        }
    }

    int partion(int low, int high)
    {

        float pivot = s[high].cgpa;
        int i = low - 1;
        for (int j = low; j < high; j++)
        {
            if (s[j].cgpa > pivot)
            {
                i++;
                struct student temp;
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
        struct student temp;
        temp = s[i + 1];
        s[i + 1] = s[high];
        s[high] = temp;
        return i + 1;
    }

    void q_c(int low, int high)
    {
        if (low < high)
        {
            int par = partion(low, high);
            q_c(low, par - 1);
            q_c(par + 1, high);
        }
    }

    void displayq()
    {
        cout << setw(10) << "NAME" << setw(10) << "ROLL NO." << setw(10) << "CGPA" << setw(15) << "EMAIL" << setw(10) << endl;
        for (int i = 0; i < 10; i++)
        {
            cout << setw(10) << s[i].name << setw(10) << s[i].rno << setw(10) << s[i].cgpa << setw(15) << s[i].email << setw(10) << endl;
        }
    }

    void
    l_c(float key)
    {
        bool found = false;
        cout << setw(10) << "NAME" << setw(10) << "ROLL NO." << setw(10) << "CGPA" << setw(15) << "EMAIL" << setw(10) << endl;
        for (int i = 0; i < 15; i++)
        {
            if (key == s[i].cgpa)
            {
                found = true;
                cout << setw(10) << s[i].name << setw(10) << s[i].rno << setw(10) << s[i].cgpa << setw(15) << s[i].email << setw(10) << endl;
            }
        }
        if (!found)
        {
            cout << "ENTRY NOT FOUND" << endl;
        }
    }

    void b_n(string name)
    {
        i_n();
        int low = 0;
        int high = 15 - 1;
        bool found = false;
        while (low <= high)
        {
            int mid = (low + high) / 2;
            if (s[mid].name == name)
            {
                cout << setw(10) << "NAME" << setw(10) << "ROLL NO." << setw(10) << "CGPA" << setw(15) << "EMAIL" << setw(10) << endl;
                cout << setw(10) << s[mid].name << setw(10) << s[mid].rno << setw(10) << s[mid].cgpa << setw(15) << s[mid].email << setw(10) << endl;
                found = true;
                break;
            }
            else if (s[mid].name < name)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        if (!found)
        {
            cout << "NAME NOT FOUND" << endl;
        }
    }
};

int main()
{
    SYIT sy10;
    sy10.input();
    int op1;
    char op2;
    float cgp;
    string name;
    do
    {
        cout << "CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :";
        cin >> op1;
        switch (op1)
        {
        case 1:
            sy10.display();
            break;
        case 2:
            sy10.b_r();
            sy10.display();
            break;
        case 3:
            sy10.i_n();
            sy10.display();
            break;
        case 4:
            sy10.q_c(0, 15 - 1);
            sy10.displayq();
            break;
        case 5:
            cout << "ENTER CGPA TO SEARCH: ";
            cin >> cgp;
            sy10.l_c(cgp);
            break;
        case 6:
            cout << "ENTER THE NAME TO SEARCH: ";
            cin >> name;
            sy10.b_n(name);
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
/*siyasinnarkar@Siyas-MacBook-Pro assignment3 % g++ sortsearch.cpp
siyasinnarkar@Siyas-MacBook-Pro assignment3 % ./a.out           
ENTER THE DATA OF THE STUDENTS : 
STUDENT : 1
NAME : siya
ROLL NO. : 2
CGPA : 9.8
EMAIL : ss@gmail.com
STUDENT : 2
NAME : gargim
ROLL NO. : 1
CGPA : 9.7
EMAIL : gm@gmail.com
STUDENT : 3
NAME : gargin
ROLL NO. : 5
CGPA : 9.7
EMAIL : gn@gmail.com
STUDENT : 4
NAME : shriya
ROLL NO. : 4
CGPA : 9.9
EMAIL : sm@gmail.com
STUDENT : 5
NAME : srishti
ROLL NO. : 3
CGPA : 9.4
EMAIL : sp@gmail.com
STUDENT : 6
NAME : diya
ROLL NO. : 6
CGPA : 9.9
EMAIL : dt@gmail.com
STUDENT : 7
NAME : jeet
ROLL NO. : 9
CGPA : 9.1
EMAIL : jn@gmail.com
STUDENT : 8
NAME : anant
ROLL NO. : 8
CGPA : 9.1
EMAIL : ag@gmail.com
STUDENT : 9
NAME : atharva
ROLL NO. : 10
CGPA : 8.8
EMAIL : ab@gmail.com
STUDENT : 10
NAME : vedantg
ROLL NO. : 11
CGPA : 9.6
EMAIL : vg@gmail.com
STUDENT : 11
NAME : vedantr
ROLL NO. : 12
CGPA : 9.2
EMAIL : vr@gmail.com
STUDENT : 12
NAME : ameya
ROLL NO. : 13
CGPA : 9.6
EMAIL : as@gmail.com
STUDENT : 13
NAME : aditya
ROLL NO. : 14
CGPA : 9.4
EMAIL : ad@gmail.com
STUDENT : 14
NAME : tanishq
ROLL NO. : 15
CGPA : 8.9
EMAIL : ts@gmail.com
STUDENT : 15
NAME : dhruvansh
ROLL NO. : 16
CGPA : 9.5
EMAIL : ds@gmail.com
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :1
      NAME  ROLL NO.      CGPA          EMAIL
      siya         2       9.8   ss@gmail.com
    gargim         1       9.7   gm@gmail.com
    gargin         5       9.7   gn@gmail.com
    shriya         4       9.9   sm@gmail.com
   srishti         3       9.4   sp@gmail.com
      diya         6       9.9   dt@gmail.com
      jeet         9       9.1   jn@gmail.com
     anant         8       9.1   ag@gmail.com
   atharva        10       8.8   ab@gmail.com
   vedantg        11       9.6   vg@gmail.com
   vedantr        12       9.2   vr@gmail.com
     ameya        13       9.6   as@gmail.com
    aditya        14       9.4   ad@gmail.com
   tanishq        15       8.9   ts@gmail.com
 dhruvansh        16       9.5   ds@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :2
      NAME  ROLL NO.      CGPA          EMAIL
    gargim         1       9.7   gm@gmail.com
      siya         2       9.8   ss@gmail.com
   srishti         3       9.4   sp@gmail.com
    shriya         4       9.9   sm@gmail.com
    gargin         5       9.7   gn@gmail.com
      diya         6       9.9   dt@gmail.com
     anant         8       9.1   ag@gmail.com
      jeet         9       9.1   jn@gmail.com
   atharva        10       8.8   ab@gmail.com
   vedantg        11       9.6   vg@gmail.com
   vedantr        12       9.2   vr@gmail.com
     ameya        13       9.6   as@gmail.com
    aditya        14       9.4   ad@gmail.com
   tanishq        15       8.9   ts@gmail.com
 dhruvansh        16       9.5   ds@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :3
      NAME  ROLL NO.      CGPA          EMAIL
    aditya        14       9.4   ad@gmail.com
     ameya        13       9.6   as@gmail.com
     anant         8       9.1   ag@gmail.com
   atharva        10       8.8   ab@gmail.com
 dhruvansh        16       9.5   ds@gmail.com
      diya         6       9.9   dt@gmail.com
    gargim         1       9.7   gm@gmail.com
    gargin         5       9.7   gn@gmail.com
      jeet         9       9.1   jn@gmail.com
    shriya         4       9.9   sm@gmail.com
      siya         2       9.8   ss@gmail.com
   srishti         3       9.4   sp@gmail.com
   tanishq        15       8.9   ts@gmail.com
   vedantg        11       9.6   vg@gmail.com
   vedantr        12       9.2   vr@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :4
      NAME  ROLL NO.      CGPA          EMAIL
    shriya         4       9.9   sm@gmail.com
      diya         6       9.9   dt@gmail.com
      siya         2       9.8   ss@gmail.com
    gargin         5       9.7   gn@gmail.com
    gargim         1       9.7   gm@gmail.com
   vedantg        11       9.6   vg@gmail.com
     ameya        13       9.6   as@gmail.com
 dhruvansh        16       9.5   ds@gmail.com
    aditya        14       9.4   ad@gmail.com
   srishti         3       9.4   sp@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :5
ENTER CGPA TO SEARCH: 9.8
      NAME  ROLL NO.      CGPA          EMAIL
      siya         2       9.8   ss@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : y
CHOOSE THE OPTION (1:DISPLAY ,2:BINARY SORT BY ROLL NO. ,3:INSERTION SORT BY NAME ,4:QUICK SORT BY CGPA ,5:LINEAR SEARCH BY GIVE CGPA ,6:BINARY SEARCH BY GIVEN NAME ) :6
ENTER THE NAME TO SEARCH: siya
      NAME  ROLL NO.      CGPA          EMAIL
      siya         2       9.8   ss@gmail.com
DO YOU WANT TO CONTINUE ( ENTER Y/y TO CONTINUE) : n
siyasinnarkar@Siyas-MacBook-Pro assignment3 % */