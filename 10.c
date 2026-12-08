#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *left,*right;
};
struct Node *createNode(int key)
{
    struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=key;
    newNode->left=newNode->right=NULL;
    return newNode;
}
struct Node *insert(struct Node *root,int key)
{
    if(root==NULL)
        return createNode(key);
    if(key<root->data)
        root->left=insert(root->left,key);
    else if(key>root->data)
        root->right=insert(root->right,key);

    return root;
}
int search(struct Node *root,int key)
{
    if(root==NULL)
        return 0;

    if(root->data==key)
        return 1;
    else if(key<root->data)
        return search(root->left,key);
    else
        return search(root->right,key);
}
void inOrder(struct Node *root)
{
    if(root!=NULL)
    {
        inOrder(root->left);
        printf("%d ",root->data);
        inOrder(root->right);
    }
}
void preOrder(struct Node *root)
{
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}
void postOrder(struct Node *root)
{
    if(root!=NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ",root->data);
    }
}
struct Node *findmin(struct Node *root)
{
    while(root->left!=NULL)
        root=root->left;

    return root;
}
struct Node *deleteNode(struct Node *root,int key)
{
    if(root==NULL)
        return root;

    if(key<root->data)
        root->left=deleteNode(root->left,key);
    else if(key>root->data)
        root->right=deleteNode(root->right,key);
    else
    {
        if(root->left==NULL && root->right==NULL)
        {
            free(root);
            return NULL;
        }
        else if(root->left==NULL)
        {
            struct Node *temp=root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL)
        {
            struct Node *temp=root->left;
            free(root);
            return temp;
        }
        struct Node *temp=findmin(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }
    return root;
}
int main()
{
    struct Node *root=NULL;
    int choice,key;
    while(1)
    {
        printf("\nBinary Search Tree Operations\n");
        printf("1.Insert\n");
        printf("2.Delete\n");
        printf("3.Search\n");
        printf("4.Inorder Traversal\n");
        printf("5.Preorder Traversal\n");
        printf("6.Postorder Traversal\n");
        printf("7.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                printf("Enter value to insert:");
                scanf("%d",&key);
                root=insert(root,key);
                break;

            case 2:
                printf("Enter value to delete:");
                scanf("%d",&key);
                root=deleteNode(root,key);
                break;
            case 3:
                printf("Enter value to search:");
                scanf("%d",&key);

                if(search(root,key))
                    printf("Element found\n");
                else
                    printf("Element NOT found\n");
                break;
            case 4:
                printf("Inorder Traversal:");
                inOrder(root);
                printf("\n");
                break;
            case 5:
                printf("Preorder Traversal:");
                preOrder(root);
                printf("\n");
                break;
            case 6:
                printf("Postorder Traversal:");
                postOrder(root);
                printf("\n");
                break;
            case 7:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}
