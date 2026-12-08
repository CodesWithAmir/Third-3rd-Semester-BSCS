#include<iostream>
using namespace std;
#define size 50
int hashArr[size];
int numItems=0;
int hashFunction(int val)
{
    return val%size;
}
void Insert(int val)
{
    if(numItems==size)
    {
        cout<<"Hash table is Full "<<endl;
    }
    else
    {
        int h=hashFunction(val);
        while(hashArr[h]!=-1)
        {
            h=hashFunction(h+1);
        }
        hashArr[h]=val;
        numItems++;
    }
}
int Search(int val)
{
    int h=hashFunction(val);
    int start = h;
    while(hashArr[h]!=-1)
    {
        if(hashArr[h]==val)
        {
            return h;
        }
        h=hashFunction(h+1);
        if(h==start)
        {
            break;
        }
    }
    return-1;
}
void Remove(int val)
{
    int h=Search(val);
    if(h==-1)
    {
        cout<<"Element not found "<<endl;
        return;
    }
    else
    {
        cout<<"Element found at index "<<h<<endl;
    }

    hashArr[h]=-1;
    numItems--;
}   
void Display()
{
    cout<<"Values in Hash Table are: "<<endl;
    for(int i=0;i<size;i++)
    {
        if(hashArr[i]!=-1)
        {
            cout<<hashArr[i]<<" ";
        }
        else
        {
            cout<<"- "<<"\t";
        }
    }
    cout<<endl;
}
int main()
{
    for ( int i = 0; i < size; i++)
    {
        hashArr[i] = -1;
    }
//menu driven program
    int choice,val;
    do
    {
        cout<<"1. Insert "<<endl;
        cout<<"2. Search "<<endl;
        cout<<"3. Remove "<<endl;
        cout<<"4. Display "<<endl;
        cout<<"5. Exit "<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1:
                cout<<"Enter value to insert: ";
                cin>>val;
                Insert(val);
                break;
            case 2:
                cout<<"Enter value to search: ";
                cin>>val;
                int index=Search(val);
                if(index==-1)
                {
                    cout<<"Element not found "<<endl;
                }
                else
                {
                    cout<<"Element found at index "<<index<<endl;
                }
                break;
            case 3:
                cout<<"Enter value to remove: ";
                cin>>val;
                Remove(val);
                break;
            case 4:
                Display();
                break;
            case 5:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice "<<endl;
        }
    }while(choice!=5);
}