#include<iostream>
using namespace std;
void SetRoot(int arr[],char val)
{
    arr[0]=val;    
}
int SearchParentIndex(int arr[],char prnt,int size)
{
    int PIndex=-1;
    for(int i=0;i<size;i++)
    {
        if(arr[i]==prnt)
        {
            PIndex=i;
            return PIndex;
        }
    }
    return PIndex;
}
void SetLeftChild(int arr[],char prnt,char val,int size)
{
    int PIndex=SearchParentIndex(arr,prnt,size);
    if(PIndex==-1)
    {
        cout<<"Parent Node Not exist"<<endl;
    }
    else 
    arr[(PIndex*2)+1]=val;
}
void SetRightChild(int arr[],char prnt,char val,int size)
{
    int PIndex=SearchParentIndex(arr,prnt,size);
    if(PIndex==-1)
    {
        cout<<"Parent Node Not exist"<<endl;
    }
    else 
    arr[(PIndex*2)+2]=val;
}
void Display(int arr[],int size)
{
    if(arr[0]=='\0') //null=\0
    {
        cout<<"Tree is Empty"<<endl;
    }
    else
    {
        cout<<"values in tree are as"<<endl;
        for(int i=0;i<size;i++)
        {
            if(arr[i]=='\0')
            {
                cout<<"_";
            }
            else
            {
                cout<<arr[i];
            }
        }
        cout<<endl;
    }
}

int main()
{
    int height = 4;
    int size = 1;
    for(int i=1;i<=height+1;i++)
    {
        size=size*2;
    }
    size=size-1;
    int treearr[size] = {};
    int choice;
    char parent;
    char value;

    do
    {
        cout << "-----Select Operation No. you want to perform-----" << endl;
        cout << "Enter 1 to Set Root of Tree :" << endl;
        cout << "Enter 2 to Set Left Child : " << endl;
        cout << "Enter 3 to Set Right Child : " << endl;
        cout << "Enter 4 to display tree : " << endl;
        cout << "Enter 5 to Exit : " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Root value : " << endl;
            cin >> value;
            SetRoot(treearr, value);
            break;
        case 2:
            cout << "Enter Parent value and Left Child value : " << endl;
            cin >> parent >> value;
            SetLeftChild(tree, parent, value, size);
            break;
        case 3:
            cout << "Enter Parent value and Right Child value : " << endl;
            cin >> parent >> value;
            SetRightChild(tree, parent, value, size);
            break;
        case 4:
            Display(tree, size);
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid operation. Please try again." << endl;
        }
    } while (choice != 5);

}

