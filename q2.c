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

void preorder(node *root){
	if (root!=NULL){
		printf("%d ", root->info);
		preorder(root->left);
		preorder(root->right);
	}
}

void postorder(node *root){
	if (root!=NULL){
		postorder(root->left);
		postorder(root->right);
		printf("%d ", root->info);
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
		printf("3. Display BST with preorder traversal\n");
		printf("4. Display BST with postorder traversal\n");
		printf("5. Exit\n");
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
			preorder(root);
			printf("\n");
		}
		else if (choice==4){
			postorder(root);
			printf("\n");
		}
		else if (choice==5){
			break;
		}
	}
	
}
