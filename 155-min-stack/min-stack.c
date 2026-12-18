#include <stdlib.h>

typedef struct Node {
    int val;
    int min;
    struct Node* next;
} Node;

typedef struct {
    Node* head;
} MinStack;

MinStack* minStackCreate() {
    MinStack* obj = (MinStack*)malloc(sizeof(MinStack));
    obj->head = NULL;
    return obj;
}

void minStackPush(MinStack* obj, int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->val = val;
    
    // Track the minimum value up to this node
    if (obj->head == NULL) {
        newNode->min = val;
    } else {
        newNode->min = (val < obj->head->min) ? val : obj->head->min;
    }
    
    newNode->next = obj->head;
    obj->head = newNode;
}

void minStackPop(MinStack* obj) {
    if (obj->head == NULL) return;
    
    Node* temp = obj->head;
    obj->head = obj->head->next;
    free(temp);
}

int minStackTop(MinStack* obj) {
    return obj->head->val;
}

int minStackGetMin(MinStack* obj) {
    return obj->head->min;
}

void minStackFree(MinStack* obj) {
    while (obj->head != NULL) {
        minStackPop(obj);
    }
    free(obj);
}
