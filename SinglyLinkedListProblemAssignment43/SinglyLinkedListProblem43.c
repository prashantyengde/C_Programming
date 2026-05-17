#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

// ─── InsertFirst ──────────────────────────────────────────────
void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

// ─── Display List ─────────────────────────────────────────────
void Display(PNODE Head)
{
    PNODE temp = Head;
    while (temp != NULL)
    {
        printf("|%d|", temp->Data);
        if (temp->Next != NULL)
            printf("->");
        temp = temp->Next;
    }
    printf("\n");
}

// ══════════════════════════════════════════════════════════════
// PROBLEM 1 — Display Perfect Numbers
// ══════════════════════════════════════════════════════════════
BOOL IsPerfect(int n)
{
    if (n < 2) return FALSE;
    int sum = 1, i;
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
            if (i != n / i)
                sum += n / i;
        }
    }
    return (sum == n) ? TRUE : FALSE;
}

void DisplayPerfect(PNODE Head)
{
    PNODE temp = Head;
    printf("Perfect Numbers : ");
    while (temp != NULL)
    {
        if (IsPerfect(temp->Data))
            printf("%d  ", temp->Data);
        temp = temp->Next;
    }
    printf("\n");
}

// ══════════════════════════════════════════════════════════════
// PROBLEM 2 — Display Prime Numbers
// ══════════════════════════════════════════════════════════════
BOOL IsPrime(int n)
{
    if (n < 2) return FALSE;
    int i;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return FALSE;
    return TRUE;
}

void DisplayPrime(PNODE Head)
{
    PNODE temp = Head;
    printf("Prime Numbers : ");
    while (temp != NULL)
    {
        if (IsPrime(temp->Data))
            printf("%d  ", temp->Data);
        temp = temp->Next;
    }
    printf("\n");
}

// ══════════════════════════════════════════════════════════════
// PROBLEM 3 — Addition of All Even Elements
// ══════════════════════════════════════════════════════════════
int AdditionEven(PNODE Head)
{
    int sum = 0;
    PNODE temp = Head;
    while (temp != NULL)
    {
        if (temp->Data % 2 == 0)
            sum += temp->Data;
        temp = temp->Next;
    }
    return sum;
}

// ══════════════════════════════════════════════════════════════
// PROBLEM 4 — Second Maximum Element
// ══════════════════════════════════════════════════════════════
int SecMaximum(PNODE Head)
{
    if (Head == NULL || Head->Next == NULL)
    {
        printf("List has less than 2 elements!\n");
        return -1;
    }

    int max    = -99999;
    int secMax = -99999;
    PNODE temp = Head;

    while (temp != NULL)
    {
        if (temp->Data > max)
        {
            secMax = max;
            max    = temp->Data;
        }
        else if (temp->Data > secMax && temp->Data != max)
        {
            secMax = temp->Data;
        }
        temp = temp->Next;
    }
    return secMax;
}

// ══════════════════════════════════════════════════════════════
// PROBLEM 5 — Sum of Digits of Each Element
// ══════════════════════════════════════════════════════════════
int DigitSum(int n)
{
    int sum = 0;
    while (n > 0)
    {
        sum += n % 10;
        n   /= 10;
    }
    return sum;
}

void SumDigit(PNODE Head)
{
    PNODE temp = Head;
    printf("Digit Sums : ");
    while (temp != NULL)
    {
        printf("%d  ", DigitSum(temp->Data));
        temp = temp->Next;
    }
    printf("\n");
}

// ══════════════════════════════════════════════════════════════
// MAIN
// ══════════════════════════════════════════════════════════════
int main()
{
    // ── Given in assignment ───────────────────────────────────
    PNODE First = NULL;
    InsertFirst(&First, 101);
    InsertFirst(&First, 51);
    InsertFirst(&First, 21);
    InsertFirst(&First, 11);

    printf("==========================================\n");

    // ── Q1: Perfect Numbers ───────────────────────────────────
    printf("=== Q1: Perfect Numbers ===\n");
    PNODE list1 = NULL;
    InsertFirst(&list1, 89);
    InsertFirst(&list1, 6);
    InsertFirst(&list1, 41);
    InsertFirst(&list1, 17);
    InsertFirst(&list1, 28);
    InsertFirst(&list1, 11);
    printf("Input  : "); Display(list1);
    DisplayPerfect(list1);
    // Output: 6  28

    printf("==========================================\n");

    // ── Q2: Prime Numbers ─────────────────────────────────────
    printf("=== Q2: Prime Numbers ===\n");
    PNODE list2 = NULL;
    InsertFirst(&list2, 89);
    InsertFirst(&list2, 22);
    InsertFirst(&list2, 41);
    InsertFirst(&list2, 17);
    InsertFirst(&list2, 20);
    InsertFirst(&list2, 11);
    printf("Input  : "); Display(list2);
    DisplayPrime(list2);
    // Output: 11  17  41  89

    printf("==========================================\n");

    // ── Q3: Addition of Even Elements ────────────────────────
    printf("=== Q3: Addition of Even Elements ===\n");
    PNODE list3 = NULL;
    InsertFirst(&list3, 41);
    InsertFirst(&list3, 32);
    InsertFirst(&list3, 20);
    InsertFirst(&list3, 11);
    printf("Input  : "); Display(list3);
    printf("Even Sum : %d\n", AdditionEven(list3));
    // Output: 52

    printf("==========================================\n");

    // ── Q4: Second Maximum ────────────────────────────────────
    printf("=== Q4: Second Maximum Element ===\n");
    PNODE list4 = NULL;
    InsertFirst(&list4, 240);
    InsertFirst(&list4, 320);
    InsertFirst(&list4, 230);
    InsertFirst(&list4, 110);
    printf("Input  : "); Display(list4);
    printf("Second Maximum : %d\n", SecMaximum(list4));
    // Output: 240

    printf("==========================================\n");

    // ── Q5: Sum of Digits ─────────────────────────────────────
    printf("=== Q5: Sum of Digits of Each Element ===\n");
    PNODE list5 = NULL;
    InsertFirst(&list5, 640);
    InsertFirst(&list5, 240);
    InsertFirst(&list5, 20);
    InsertFirst(&list5, 230);
    InsertFirst(&list5, 110);
    printf("Input  : "); Display(list5);
    SumDigit(list5);
    // Output: 2  5  2  6  10

    printf("==========================================\n");

    return 0;
}