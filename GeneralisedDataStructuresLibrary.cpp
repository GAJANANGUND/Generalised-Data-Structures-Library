#include <iostream>
using namespace std;

#pragma pack(1)
template <class T>
struct Snode
{
    T data;
    struct Snode *next;
};

#pragma pack(1)
template <class T>
struct Dnode
{
    T data;
    struct Dnode *next;
    struct Dnode *prev;
};

#pragma pack(1)
template <class T>
class SinglyLLL
{
    public:
        struct Snode<T> *first;
        int iCount;

    public:
    SinglyLLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void InsertAtPos(T iNo, int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
    void Display();
    int Count();
};

#pragma pack(1)
template <class T>
class SinglyCLL
{
    public:
        struct Snode<T> *first;
        struct Snode<T> *last;
        int iCount;

    public:
        SinglyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};

#pragma pack(1)
template <class T>
class DoublyLLL
{
    public:
        struct Dnode<T> *first;
        int iCount;
    
    public:
        DoublyLLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
};

#pragma pack(1)
template <class T>
class DoublyCLL
{
public:
    struct Dnode<T> *first;
    struct Dnode<T> *last;
    int iCount;

    DoublyCLL();
    void InsertFirst(T iNo);
    void InsertLast(T iNo);
    void DeleteFirst();
    void DeleteLast();
    void Display();
    int Count();
    void InsertAtPos(T iNo, int iPos);
    void DeleteAtPos(int iPos);
};

#pragma pack(1)
template <class T>
class Stack
{
    public:
        struct Snode<T> *first;
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

#pragma pack(1)
template <class T>
class Queue
{
    public:
        struct Snode<T> *first;
        int iCount;

    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

template <class T>
SinglyLLL<T>::SinglyLLL()
{
    cout << "Object of SinglyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>; // Dynamic memory allocation

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;
}

template <class T>
void SinglyLLL<T>::InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>; // Dynamic memory allocation

    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLLL<T>::InsertAtPos(T iNo, int iPos)
{
    int i = 0;
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new struct Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL) // LL is empty
    {
        return;
    }
    else if (first->next == NULL) // LL contains 1 node
    {
        delete first;
        first = NULL;
    }
    else // LL contains more than 1 node
    {
        temp = first;

        first = first->next;
        delete temp;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if (first == NULL) // LL is empty
    {
        return;
    }
    else if (first->next == NULL) // LL contains 1 node
    {
        delete first;
        first = NULL;
    }
    else // LL contains more than 1 node
    {
        temp = first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T>::DeleteAtPos(int iPos)
{
    int i = 0;
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyLLL<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout << "| " << temp->data << " |->";
        temp = temp->next;
    }

    cout << "NULL\n";
}

template <class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}

template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout << "Object created successfully\n";

    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void SinglyCLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if ((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
    iCount++;
}

template <class T>
void SinglyCLL<T>::InsertLast(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if ((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else if (first == last)
    {
        last->next = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
    iCount++;
}

template <class T>
void SinglyCLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    int i = 1;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
        iCount++;
    }
}

template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        delete last->next;
        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        while (temp->next != last)
        {
            temp = temp->next;
        }

        delete last;
        last = temp;
        last->next = first;
    }

    iCount--;
}

template <class T>
void SinglyCLL<T>::DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        delete target;

        iCount--;
    }
}

template <class T>
void SinglyCLL<T>::Display()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }

    do
    {
        cout << "| " << first->data << " | ->";
        first = first->next;
    } while (first != last->next);

    printf("\n");
}

template <class T>
int SinglyCLL<T>::Count()
{
    return iCount;
}

template <class T>
DoublyLLL<T>::DoublyLLL()
{
    cout << "Object of DoublyLL gets created successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
void DoublyLLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
        first->next->prev = newn;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
    }

    iCount++;
}

template <class T>
void DoublyLLL<T>::InsertAtPos(T iNo, int iPos)
{
    int i = 0;
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout << "Invalid Position\n";
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        first->prev = NULL;
        delete temp;
    }

    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if (first == NULL)
    {
        return;
    }
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    iCount--;
}

template <class T>
void DoublyLLL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = temp->next->next;
        temp->next->prev = temp;
        delete target;

        iCount--;
    }
}

template <class T>
void DoublyLLL<T>::Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout << "| " << temp->data << " |<=>";
        temp = temp->next;
    }

    cout << "NULL\n";
}

template <class T>
int DoublyLLL<T>::Count()
{
    return iCount;
}

template <class T>
DoublyCLL<T>::DoublyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if ((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if ((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;
    iCount++;
}

template <class T>
void DoublyCLL<T>::DeleteFirst()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        free(first);
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        free(last->next);

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template <class T>
void DoublyCLL<T>::DeleteLast()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }
    else if (first == last)
    {
        free(first);
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        free(last->next);

        last->next = first;
        first->prev = last;
    }

    iCount--;
}

template <class T>
void DoublyCLL<T>::Display()
{
    if ((first == NULL) && (last == NULL))
    {
        return;
    }

    do
    {
        cout << " | " << first->data << " | <=> ";
        first = first->next;
    } while (first != last->next);

    cout << "\n";
}

template <class T>
int DoublyCLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCLL<T>::InsertAtPos(T iNo, int iPos)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    int i = 0, iSize = 0;

    iSize = Count();

    if ((iPos < 1) || (iPos > iSize + 1))
    {
        cout << "Invalid Position \n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iSize + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyCLL<T>::DeleteAtPos(int iPos)
{
    struct Dnode<T> *temp = NULL;
    int i = 0, iSize = 0;

    iSize = Count();

    if ((iPos < 1) || (iPos > iSize))
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        free(temp->next->prev);
        temp->next->prev = temp;

        iCount--;
    }
}

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

// InsertFirst
template <class T>
void Stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;
    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// DeleteFirst
template <class T>
T Stack<T> :: pop()
{
    T iRet = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;
        iCount--;

        return iRet; 
    }
    
}

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" |"<<endl;
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue object gets created successfully\n";
    
    first = NULL;
    iCount = 0;
}

// InsertLast
template <class T>
void Queue<T> :: enqueue(T iNo)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else 
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

// DeleteFirst
template <class T>
T Queue<T> :: dequeue()
{
    T iRet = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;
        delete temp;
        iCount--;

        return iRet; 
    }
    
}

template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        cout<<temp->data<<endl;
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    SinglyLLL<int> *sobj = new SinglyLLL<int>();
    int iRet = 0;
    
    /*
    SinglyCLL<int> *sobj = new SinglyCLL<int>();
    DoublyLLL<int> *dobj = new DoublyLLL<int>();
    DoublyCLL<int> *dobj = new DoublyCLL<int>();
    Stack<char> *cobj = new Stack<char>();
    Stack<double> *dobj = new Stack<double>();
    Queue<int> *qobj = new Queue<int>();
    */

    sobj->InsertFirst(51);
    sobj->InsertFirst(21);
    sobj->InsertFirst(11);

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;

    sobj->InsertLast(101);
    sobj->InsertLast(111);
    sobj->InsertLast(121);

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;

    sobj->InsertAtPos(105, 5);

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;

    sobj->DeleteAtPos(5);

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;

    sobj->DeleteFirst();

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;

    sobj->DeleteLast();

    sobj->Display();
    iRet = sobj->Count();
    cout << "Number of nodes are : " << iRet << endl;
    
    return EXIT_SUCCESS;
}
