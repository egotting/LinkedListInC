#include <stdio.h>
#include <stdlib.h>


struct Node {
	int value;
	struct Node *next;
};
typedef struct Node node;

//Inclusao
void Inclusao(node* head, int value);
//Consulta
void Consulta(node* head);
// Alteracao
void Alteracao(node* head,int old_value ,int new_value);
// Remocao
void Remocao(node* head);


int main(){
	node head;
	head.next = NULL;

	printf("Tamanho do item: %d bytes \n",sizeof(node));

	printf("\n Inserindo items novos na lista.. \n");
	
	Inclusao(&head, 15);
	Inclusao(&head, 222);
	Inclusao(&head, 512);
	Inclusao(&head, 11);

	system("PAUSE");

	system("\n Imprimindo items da lista..\n");
	Consulta(&head);

    printf("\n Alterando item de valor 222 para 333...\n");
    Alteracao(&head, 222, 333);

	system("PAUSE");
    
    printf("\nLista após alteração:\n");
    Consulta(&head);

	system("PAUSE");
	
	system("\n Liberando memoria dos items da lista..\n");
	Remocao(&head);

	system("PAUSE");
	return 0;
}

void Inclusao(node* head,int value){
	node *new = (node*)malloc(sizeof(node));

	new->next = NULL;
	new->value = value;

	printf("Item de valor %3d alocado no endereco: 0x%000000X\n", new->value, new);


	node *now = head;
	while(now->next!=NULL){
		now = now->next;
	}


	now->next = new;
}

void Consulta(node* head){
	node *now = head->next;

	int i = 0;
	while(now!=NULL){
		printf("Valor do item: %3d\n", now->value);
		i++;
		now = now->next;
	}

	printf("Total de items na lista: %d\n", i);
}

void Alteracao(node* head,int old_value, int new_value){
	node *now = head->next;
	int find = 0;
	while(now != NULL){
		if(now->value == old_value){
		  printf("Alterando valor %d para %d no endereco %p\n", old_value, new_value, (void*)new_value);
		  now->value = new_value;
		  find = 1;
		  break;
		}
		now = now->next;
	}

	if(!find){
       printf("Valor %d não encontrado na lista.\n", old_value);
	}
}


void Remocao(node* head){
	node *now = head->next;
	node *release;

	while(now!=NULL){
		release = now;

		now = now->next;

	    printf("Liberando o item de valor %3d na posicao %p\n", release->value, (void*)release);
		free(release);
	}
	head->next = NULL;
}