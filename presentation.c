#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Doubly Linked List Node (History)
struct Node {
    char url[50];
    struct Node *prev, *next;
} *head = NULL, *curr = NULL;

// Stack Node (Recently Closed)
struct Stack {
    char url[50];
    struct Stack *next;
} *top = NULL;

void push(char *url) {
    struct Stack *s = malloc(sizeof(struct Stack));
    strcpy(s->url, url);
    s->next = top;
    top = s;
}

void visit(char *url) {
    struct Node *n = malloc(sizeof(struct Node));
    strcpy(n->url, url);
    n->next = NULL;
    n->prev = curr;
    if (curr) curr->next = n;
    else head = n;
    curr = n;
    printf("Visited: %s\n", curr->url);
}

void back() {
    if (curr && curr->prev) { curr = curr->prev; printf("Back to: %s\n", curr->url); }
    else printf("No previous page!\n");
}

void forward() {
    if (curr && curr->next) { curr = curr->next; printf("Forward to: %s\n", curr->url); }
    else printf("No forward page!\n");
}

void deletePage() {
    if (!curr) { printf("Nothing to delete!\n"); return; }
    struct Node *temp = curr;
    push(temp->url); // Save to Stack
    printf("Closed: %s\n", temp->url);

    if (temp->prev) temp->prev->next = temp->next;
    else head = temp->next;
    if (temp->next) temp->next->prev = temp->prev;

    curr = temp->prev ? temp->prev : temp->next;
    free(temp);
}

void reopen() {
    if (!top) { printf("No closed pages!\n"); return; }
    struct Stack *temp = top;
    top = top->next;
    printf("Reopening -> ");
    visit(temp->url);
    free(temp);
}

void showHistory() {
    struct Node *t = head;
    printf("\n--- History ---\n");
    while (t) {
        printf("%s %s\n", t->url, (t == curr) ? "<-- [Current]" : "");
        t = t->next;
    }
}

int main() {
    int ch; char url[50];
    printf("Browser History System - Deepak (25EACCS083)\n");
    while (1) {
        printf("\n1.Visit  2.Back  3.Forward  4.Delete  5.Reopen(Stack)  6.History  7.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) { printf("URL: "); scanf("%s", url); visit(url); }
        else if (ch == 2) back();
        else if (ch == 3) forward();
        else if (ch == 4) deletePage();
        else if (ch == 5) reopen();
        else if (ch == 6) showHistory();
        else if (ch == 7) break;
    }
    return 0;
}