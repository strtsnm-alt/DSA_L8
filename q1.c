#include <stdio.h>
#include <stdlib.h>

struct node
{
	int info;
	struct node *left, *right;
	
};
typedef struct node node;

void inorder(node *root){
	if (root!=NULL){
		inorder(root->left);
		printf("%d ", root->info);
		inorder(root->right);
	}
}

node* insert_BST(node *root, int k){
	node* temp;
	if (root==NULL){
		temp = malloc(sizeof(node));
		temp->right=temp->left=NULL;
		temp->info = k;
		return temp;	
	}
	else {

		if (k>root->info){
			if (root->right==NULL){
				temp = malloc(sizeof(node));
				temp->right=temp->left=NULL;
				temp->info = k;
				root->right = temp;
			}
			else
				insert_BST(root->right, k);
		}

		if (k<root->info){
			if (root->left==NULL){
				temp = malloc(sizeof(node));
				temp->right=temp->left=NULL;
				temp->info = k;
				root->left = temp;
			}
			else
				insert_BST(root->left, k);
		}
		return root;
	}
}

void main(){

	node* root = NULL;
	int choice, k;
	while (1){
		printf("1. Insert element into BST\n");
		printf("2. Display BST with inorder traversal\n");
		printf("3. Exit\n");
		printf("Enter your choice : ");
		scanf("%d", &choice);
		getchar();
		if (choice==1){
			printf("Enter element : ");
			scanf("%d", &k);
			root = insert_BST(root, k);
		}
		else if (choice==2){
			inorder(root);
			printf("\n");
		}
		else if (choice==3){
			break;
		}
	}
	
}
