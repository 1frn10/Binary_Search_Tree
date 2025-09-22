#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>




typedef struct node
{
	int val;
	struct node* left;
	struct node* right;
} node;

node* CreateNode(int val)
{
	node* newNode = malloc(sizeof(node));
	if (!newNode)
	{
		printf("Failed to create new node\n");
		exit(-1);
	}
	newNode->val = val;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

bool PushValue(node** rootNode ,int val)
{
	node* root = *rootNode;
	if (!root)
	{
		(*rootNode) = CreateNode(val);
		return true;
	}
	else if (root->val == val)
	{
		return false;
	}
    else if (root->val > val)
	{
		return PushValue(&(root->left), val);
	}
	else if (root->val < val)
	{
		return PushValue(&(root->right), val);
	}
	return false;
}

bool SearchValue(node* rootNode, int val)
{
	if (rootNode == NULL)
		return false;
	else if (rootNode->val == val)
		return true;
	else if (rootNode->val > val)
		return SearchValue(rootNode->left, val);
	else if (rootNode->val < val)
		return SearchValue(rootNode->right, val);

	return false;
}


int main(int argc, char* argv[])
{
	node* root = NULL;

	PushValue(&root, 17);
	PushValue(&root, 23);
	PushValue(&root, 31);
	PushValue(&root, 9);
	PushValue(&root, 16);
	PushValue(&root, 41);
	PushValue(&root, 25);

	int sval;
	while (1)
	{
		printf("Enter a value to search the tree: ");
		scanf("%d", &sval);
		bool res = SearchValue(root, sval);
		if (res)
		{
			printf("Value %d is in the tree\n", sval);
		}
		else
		{
			printf("Value %d is not in the tree\n", sval);
		}
	}

	return 0;
}