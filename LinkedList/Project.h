

#ifndef PROJECT_H
#define PROJECT_H

typedef struct Account{
	int accountNumber;
	char name[80];
	float balance;
	struct Account* next;
	struct Account* prev;

} Account;

void addLast(int* accountsCount, Account** head, Account** tail , char name[], float balance);
void show(Account* head, Account* tail, int id);
void change(Account* head, Account* tail, int id, float balance, char newName[]);
void deleteId(Account* head, Account* tail,Account** headPointer,Account** tailPointer, int id);
void deleteFirst(Account* head, Account* tail,Account** headPointer,Account** tailPointer);
void deleteLast(Account* head, Account* tail,Account** headPointer,Account** tailPointer, int* accountsCount);
void toArray(Account* head, Account* tail, int count, Account array[]);













#endif
