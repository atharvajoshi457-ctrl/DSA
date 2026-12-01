#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE; 

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)  // LL is empty
    {
        *first = newn;
    }
    else                // LL contains atleast 1 node
    {
        newn->next = (*first);
        (*first) = newn;
    }
}

void InsertLast(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*first == NULL)  // LL is empty
    {
        (*first) = newn;
    }
    else                // LL contains atleast 1 node
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d |->",first->data);
        first = first -> next;
    }
    
    printf("NULL \n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first!= NULL)
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if((*first) == NULL)  //  Case 1
    {
        return;
    }
    else if((*first) -> next == NULL) // Case 2
    {
        free(*first);
        *first = NULL;
    }
    else                // Case 3
    {
        temp = *first;
        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if((*first) == NULL)  //  Case 1
    {
        return;
    }
    else if((*first) -> next == NULL) // Case 2
    {
        free(*first);
        *first = NULL;
    }
    else                // Case 3
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }
}

void InsertAtPos(PPNODE first,int no,int pos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int iSize = 0;

    iSize = Count(*first);

    if((pos < 1) || (pos > iSize + 1))      //Filter        //case 1
    {
        printf("Invalid position\n");
        return;
    }
    
    if(pos == 1)                                            //case 2
    {
        InsertFirst(first,no);
    }
    else if(pos == iSize + 1)                               //case 3
    {
        InsertLast(first,no);
    }
    else                                                    //case 4
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next =NULL;

        temp = *first;

        int iCnt = 0;

        for(iCnt = 1 ; iCnt < pos-1 ; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;        // 1
        temp->next = newn ;             // 2
    }
    
}

void DeleteAtPos(PPNODE first,int pos)
{
    int iCnt = 0;
    int iSize = 0;

    PNODE temp =NULL;
    PNODE target = NULL;

    iSize = Count(*first);

    if((pos < 1) || (pos > iSize ))      //Filter           //case 1
    {
        printf("Invalid position\n");
        return;
    }
    
    if(pos == 1)                                            //case 2
    {
        DeleteFirst(first);
    }
    else if(pos == iSize )                                  //case 3
    {
        DeleteLast(first);
    }
    else                                                    //case 4
    {
        temp = *first;

        for(iCnt = 1;iCnt < pos-1;iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp -> next = target -> next;                  // 1
        free(target);                                   // 2
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);
    
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    
    Display(head);
    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&head);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);
    
    DeleteLast(&head);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);
    
    InsertAtPos(&head,105,3);

    Display(head);

    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    DeleteAtPos(&head,4);
    
    Display(head);

    iRet = Count(head);

    printf("Number of nodes are : %d\n",iRet);

    return 0;
}
