#ifndef UNDOSTACK_H
#define UNDOSTACK_H

#include "models.h"

class UndoStack {
private:
    struct StackNode {
        Action action;
        StackNode* next;
    };

    StackNode* top;

public:
    UndoStack();
    ~UndoStack();

    void push(const Action& a);
    bool pop(Action& outAction);
    bool isEmpty() const;
};

#endif