#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "project.h"
#include <assert.h>


int areEqual(Account* account1, Account* account2){

	if (account1->accountNumber == account2->accountNumber){
		return 1;
	}
	return 0;
}




int main(void) {



	int accountsCount = 0;

	// start head and tail
	Account* head = NULL;
	Account* tail = NULL;

	printf("Testing AddLast Function.\n\n");
	addLast(&accountsCount, &head, &tail, "test_name", 1000.0);

	printf("[X] Can pass a name : Current- %s | Expected- %s\n", head->name, "test_name");
	assert(strcmp(head->name,"test_name" )==0);


	printf("[X] Can pass a balance, Current- %f | Expected- %f\n", head->balance, 1000.0);
	assert(head->balance == 1000);




	addLast(&accountsCount, &head, &tail, "test_name2", 1005.0);

	printf("[X] AddLast add in the tail : Current- %s | Expected- %s\n", tail->name, "test_name2");
	assert(strcmp(tail->name,"test_name2" )==0);



	printf("[X] AddLast add in the tail, Current- %f | Expected- %f\n\n", tail->balance, 1005.0);
	assert(tail->balance == 1005.0);



	printf("Testing Change Function.\n\n");
	change(head, tail, 1, 500, "NewName2");


	printf("[X] Change Function - Balance, Current- %f | Expected- %f\n", tail->balance, 500.0);
	printf("[X] Change Function - Name : Current- %s | Expected- %s\n\n", tail->name, "NewName2");
	assert(strcmp(tail->name,"NewName2" )==0);
	assert(tail->balance == 500);



	printf("Testing Delete Last.\n\n");

	deleteLast(head, tail,&head, &tail, &accountsCount);
	printf("[X] Deleted Last. Current name- %s | Expected- %s\n", tail->name, "test_name");
	assert(strcmp(head->name,"test_name" )==0);

	printf("[X] Deleted Last, Current balance- %f | Expected- %f\n", tail->balance, 1000.0);
	assert(tail->balance == 1000);



	printf("\nConvert to Array.\n\n");
	Account newArray[4];
	addLast(&accountsCount, &head, &tail, "test_name3", 1030.0);
	addLast(&accountsCount, &head, &tail, "test_name4", 1040.0);
	toArray(head, tail, accountsCount, newArray);
	printf("[X] First element in the linked list matches the first element from the new array Current- %d Expected- %d\n", tail->accountNumber, newArray[3].accountNumber);
	assert(areEqual(tail, &newArray[3]));
	printf("[X] Last element in the linked list matches the last element from the new array Current Id- %d  Expected ID- %d\n", head->accountNumber, newArray[0].accountNumber);
	assert(areEqual(head, &newArray[0]));





	int num = 0;

	printf("\nAll Test passed, type a number to exit:");
	scanf("%d", &num);


	return EXIT_SUCCESS;
}
