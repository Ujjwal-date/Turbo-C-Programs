#include <stdio.h>
#include <stdlib.h>

struct Node
{
    char ch;
    int frequency;
    struct Node *left, *right;
};

struct Node *createNode(char ch, int freq)
{
    struct Node *n;

    n = (struct Node *)malloc(sizeof(struct Node));

    if(n == NULL)
        return NULL;

    n->ch = ch;
    n->frequency = freq;
    n->left = NULL;
    n->right = NULL;

    return n;
}

void printCodes(struct Node *root, int code[], int top)
{
    int i;

    if(root == NULL)
        return;

    if(root->left == NULL && root->right == NULL)
    {
        printf("%c: ", root->ch);

        if(top == 0)
            printf("0");

        for(i = 0; i < top; i++)
            printf("%d", code[i]);

        printf("\n");
        return;
    }

    if(top >= 99)
        return;

    code[top] = 0;
    printCodes(root->left, code, top + 1);

    code[top] = 1;
    printCodes(root->right, code, top + 1);
}

void main()
{
    struct Node *nodes[50];
    struct Node *left, *right, *parent, *temp;
    char ch;
    int freq[50], code[100];
    int n, i, j, min1, min2;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if(n < 1 || n > 50)
    {
        printf("Invalid number of characters.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter character and frequency: ");
        scanf(" %c%d", &ch, &freq[i]);

        if(freq[i] <= 0)
        {
            printf("Frequency must be positive.");
            return;
        }

        for(j = 0; j < i; j++)
        {
            if(nodes[j]->ch == ch)
            {
                printf("Duplicate characters are not allowed.");
                return;
            }
        }

        nodes[i] = createNode(ch, freq[i]);

        if(nodes[i] == NULL)
        {
            printf("Memory allocation failed.");
            return;
        }
    }

    while(n > 1)
    {
        min1 = -1;
        min2 = -1;

        for(i = 0; i < n; i++)
        {
            if(min1 == -1 ||
               nodes[i]->frequency < nodes[min1]->frequency)
            {
                min2 = min1;
                min1 = i;
            }
            else if(min2 == -1 ||
                    nodes[i]->frequency < nodes[min2]->frequency)
            {
                min2 = i;
            }
        }

        left = nodes[min1];
        right = nodes[min2];

        parent = createNode('*',
                    left->frequency + right->frequency);

        if(parent == NULL)
        {
            printf("Memory allocation failed.");
            return;
        }

        parent->left = left;
        parent->right = right;

        if(min1 > min2)
        {
            temp = nodes[min1];
            nodes[min1] = nodes[min2];
            nodes[min2] = temp;
        }

        nodes[min1] = parent;

        for(i = min2; i < n - 1; i++)
            nodes[i] = nodes[i + 1];

        n--;
    }

    printf("\nHuffman Codes:\n");

    printCodes(nodes[0], code, 0);
}
