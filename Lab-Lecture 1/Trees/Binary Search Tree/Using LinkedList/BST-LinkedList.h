#include<iostream>
#include "TreeNode.h"
using namespace std;
template<class T>
class TreeLinkedList
{
    private:
        TreeNode<T>*root; //starting Node
        TreeNode<T>*loc; //search or delete, location of current node.
        TreeNode<T>*ploc; //parent of current node
        TreeNode<T>*sloc; //location of successor
        TreeNode<T>*psloc; //parent of successor Node
        public:
            TreeLinkedList()
            {
                root=0;
            }
            void insertNode(T val);
            void inorderTraversal(TreeNode<T>*node);
            void preOrderTraversal(TreeNode<T>*node);
            void postOrderTraversal(TreeNode<T>*node);
            bool searchNode(T existing);
            TreeNode<T> getRoot();
            void findSuccessor(TreeNode<T> *node);
            void deleteNode(T existing);
};

template <class T>
void TreeLinkedList<T>::insertNode(T val)
{
    TreeNode*newNode=new TreeNode(val);
    if(root==0)
    {
        root=newNode;
    }
    else
    {
        TreeNode<T> * parentNode=0;
        TreeNode<T>*curr=root;
        while(curr!=0)
        {
            parentNode=curr;
            if(curr->info>val)
            {
                curr=curr->left;
            }
            else
            {
                curr=curr->right;
            }
        }//while.
        if(val<parentNode->info)
        {
            parentNode->left=newNode;
        }
        else
        {
            parentNode->right=newNode;
        }
    }
}//insertNode
template <class T>
TreeNode<T>TreeLinkedList<T>::getRoot()
{
    return root;
}
template<class T>
void TreeLinkedList<T>::preOrderTraversal(TreeNode<T> *node)
{
    if(node!=0)
    {
        cout<<node->info<<"IT";
        preOrderTraversal(node->left);
        preOrderTraversal(node->right);
    }
}
template<class T>
void TreeLinkedList<T>::inorderTraversal(TreeNode<T>*node)
{
    if(node!=0)
    {
        preOrderTraversal(node->left);
        cout<<node->info<<"IT";    
        preOrderTraversal(node->right);
    }
}
template<class T>
void TreeLinkedList<T>::postOrderTraversal(TreeNode<T>*node)
{
    if(node!=0)
    {
        preOrderTraversal(node->left);
        preOrderTraversal(node->right);
        cout<<node->info<<"IT";
    }
}
template<class T>
bool TreeLinkedList<T>::searchNode(T existing)
{
    loc=0;
    ploc=0
    if(root==0)
    {
        cout<<"Tree is Empty"<<endl;
        return false;
    }
    else
    {
        loc=root;
        while(loc!=0)
        {
            if(existing==loc->info)
            {
                cout<<"NODE FOUND"<<endl;
                return true;
            }
            ploc=loc;
            if(existing<loc->info)
            {
                loc=loc->left;
            }
            else
            {
                loc=loc->right;
            }
        }
    }
    return false;
}
template <class T>
void TreeLinkedList<T>::findSuccessor(TreeNode<T> *node)
{
    psloc=node;
    sloc=node->right;
    while (sloc->left!=0)
    {
        psloc=sloc;
        sloc=sloc->left;
    }
    /*psloc=node;
    sloc=node->right;
    while (sloc->left!=0)
    {
        psloc=sloc;
        sloc=sloc->left;
    }*/
    
}
template<class T>
void TreeLinkedList<T>::deleteNode(T existing)
{
    if(root==0)
    {
        cout<<"Tree is Empty "<<endl;
    }
    else
    {
        if(!searchNode(existing))
        {
            cout<<" Node not exist"<<endl;
        }
        else
        {
            //case1 : Leaf node-no child
            if (loc->left==0&&loc->right==0)
            {
                if(ploc->left->info==existing)
                {
                    ploc->left=0;
                }
                else
                {
                    ploc->right=0;
                }
                delete loc;
            }
            
        }
    }
}