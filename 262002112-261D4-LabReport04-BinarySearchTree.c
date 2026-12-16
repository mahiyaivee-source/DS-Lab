#include<stdio.h>
#include<stdlib.h>

typedef struct Node
{

    int data;
    struct Node *left;
    struct Node *right;

} Node;

Node *createNode(int data)
{
    Node *newNode = malloc(sizeof(Node));
    if(newNode==NULL)return NULL;

    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;

    return newNode;
}
void inorder(Node *root)
{
    if(root==NULL)return;

    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void preorder(Node *root)
{
    if(root==NULL)return;

    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node *root)
{
    if(root == NULL)return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}
int max(Node *root)
{
    if(root==NULL) return -1;

    int maximum = root->data;

    int leftMax = max(root->left);
    int rightMax = max(root->right);

    if (leftMax > maximum)
        maximum = leftMax;

    if (rightMax > maximum)
        maximum = rightMax;

    return maximum;
}
int min(Node *root)
{
    if(root==NULL) return INT_MAX;

    int minimum = root->data;

    int leftMin = min(root->left);
    int rightMin = min(root->right);

    if (leftMin < minimum)
        minimum = leftMin;

    if (rightMin < minimum)
        minimum = rightMin;

    return minimum;

}

int treeHeight(Node *root)
{

    if (root == NULL) return -1;

    int leftHeight = treeHeight(root->left);
    int rightHeight = treeHeight(root->right);

    if (leftHeight > rightHeight)
    {
        return leftHeight + 1;
    }
   return rightHeight + 1;
}
int main()
{
    int n,value;
    printf("Enter Number of Nodes :");
    scanf("%d",&n);

    printf("Enter elements : 40 20 60 10 30 50 70 \n\n");

    Node *root = createNode(40);

    root->left=createNode(20);
    root->right=createNode(60);

    root->left->left=createNode(10);
    root->left->right=createNode(30);

    root->right->left=createNode(50);
    root->right->right=createNode(70);

    printf("Inorder: ");
    inorder(root);
    printf("\n");

    printf("Preorder: ");
    preorder(root);
    printf("\n");

    printf("Postorder: ");
    postorder(root);
    printf("\n");

    printf("Maximum :%d\n",max(root));

    printf("Minimum :%d\n",min(root));

    printf("Height :%d\n", treeHeight(root));

    return 0;
}

