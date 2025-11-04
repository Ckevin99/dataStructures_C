/*
 ============================================================================
 Name        : project.c
 Author      : Kevin Correia
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "project.h"

void addLast(int* accountsCount, Account** head, Account** tail , char name[], float balance){
	//create a array of chars



		// create memory to store a account and assign it as a pointer.
		Account *account = (Account *)malloc(sizeof(Account));

		//copy the name array to the account->name
		strcpy(account->name, name);
		account->balance = balance;
		if (*head == NULL){
			// if the head dont exist, make the first linkedlist the tail and the head
				(*head) = account;
				(*tail) = account;
				(*head)->next = NULL;
				(*head)->prev = NULL;

		}
		else{
			// if more than one. take the tail from the arguments and change the .next address of it to be the new account. also make it the new tail.
				account->prev = (*tail);
				(*tail)->next = account;
				(*tail) = account;


		}
		// change the value of of tail->accountnumber not the address. that is why (*)
		(*tail)->accountNumber = *accountsCount;



		*accountsCount +=1;


}


void show(Account* head, Account* tail, int id){
	//get the head, tail and id.
	// the first element is the iterator.
	Account* iterator = head;
	while (1){
		//infinite loop, just break when iterator.accountnumber matchs the passed Id or if it the iterator is equal the tail
		if (id == iterator->accountNumber){
			printf("\nAccount ID-%d", iterator->accountNumber);
			printf("\nName-%s", iterator->name);
			printf("\nbalance-%f\n", iterator->balance);
			return;

		}
		else {
			// basically means it is in the end of the linked list.
			if  (iterator == tail){
				printf("\nAccount not founded\n");
				return;
			}
			else {
			//if not in the end, the iterator address is the next address.
				iterator = iterator->next;
			}

		}



	}

}

void change(Account* head, Account* tail, int id, float balance, char newName[]){
	Account* iterator = head;
	while (1){
		//infinite loop, just break when iterator.accountnumber matchs the passed Id or if it the iterator is equal the tail
		if (id == iterator->accountNumber){

			//print current and change.

			strcpy(iterator->name, newName);

			iterator->accountNumber = id;


			iterator->balance = balance;

			return;

		}
		else {
			// basically means it is in the end of the linked list.
			if  (iterator == tail){
				printf("\nAccount not founded\n");
				return;
			}
			else {
			//if not in the end, the iterator address is the next address.
				iterator = iterator->next;
			}

		}



	}

}


void toArray(Account* head, Account* tail, int count, Account array[]){
	//get the head, tail and id.



	if (head ==NULL){
		printf("No Accounts");



	}
	Account* iterator = head;
	for (int x= 0; x<count; x++){


		if  (iterator == tail){

				return;
		}
		else {
			//if not in the end, the iterator address is the next address.
				array[x] = *iterator;
				iterator = iterator->next;
		}

		}

	return;



	}

void deleteLast(Account* head, Account* tail,Account** headPointer,Account** tailPointer, int* accountCounter){

	if (*tailPointer == NULL){

	}
	if (*headPointer == *tailPointer){
				free(head);
				*headPointer = NULL;
				*tailPointer = NULL;

	}
	else{
		tail->prev->next = NULL;
		*tailPointer = tail->prev;
		free(tail);
	}
	*accountCounter -=1;





	}

void deleteFirst(Account* head, Account* tail,Account** headPointer,Account** tailPointer){

	if (*headPointer == NULL){

	}
	if (*headPointer == *tailPointer){
				free(head);
				*headPointer = NULL;
				*tailPointer = NULL;

	}
	else{
		head->next->prev = NULL;
		*headPointer = head->next;
		free(head);
	}





	}




void deleteId(Account* head, Account* tail,Account** headPointer,Account** tailPointer, int id){
	Account* iterator = head;
	while (1){
		//infinite loop, just break when iterator.accountnumber matchs the passed Id or if it the iterator is equal the tail
		if (id == iterator->accountNumber){
			if (iterator->prev != NULL){
				if (iterator == tail){
					*tailPointer = iterator->prev;
					free(iterator);
					return;
				}
				else{
					iterator->prev->next = iterator->next;
					iterator->next->prev = iterator->prev;

					free(iterator);
					return;

				}



			}
			else {
				if (*headPointer == *tailPointer){
					*headPointer = NULL;

				}
				else{
					*headPointer = iterator->next;
				}
				free(iterator);
				return;

			}






		}
		else {
			// basically means it is in the end of the linked list.
			if  (iterator == tail){
				printf("\nAccount not founded\n");
				return;
			}
			else {
			//if not in the end, the iterator address is the next address.

				iterator = iterator->next;
			}

		}



	}

}







