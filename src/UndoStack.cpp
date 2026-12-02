#include "UndoStack.h"

UndoStack::UndoStack() : top(nullptr) {}

UndoStack::~UndoStack() {
    while (!isEmpty()) {
        Action tempAction;
        pop(tempAction);
    }
}

void UndoStack::push(const Action& a) {
    StackNode* newNode = new StackNode{a, top};
    top = newNode;
}

bool UndoStack::pop(Action& outAction) {
    if (isEmpty()) {
        return false;
    }
    StackNode* temp = top;
    outAction = top->action;
    top = top->next;
    delete temp;
    return true;
}

bool UndoStack::isEmpty() const {
    return top == nullptr;
}
