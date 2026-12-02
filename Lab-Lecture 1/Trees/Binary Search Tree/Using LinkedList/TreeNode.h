#include<iostream>
using namespace std;
template <class T>
class TreeNode
{
    public:
        T info;
        TreeNode<T>*left;
        TreeNode<T>*right;
        TreeNode(T i=0,TreeNode<T>*l=o,TreeNode<T>*r=o)
        {
            info=i;
            left=l;
            right=r;
        }
};