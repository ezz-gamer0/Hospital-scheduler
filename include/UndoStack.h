#ifndef UNDOSTACK_H
#define UNDOSTACK_H

#include "models.h"

class UndoStack {
private:
    // Your linked-list StackNode and top pointer

public:
    UndoStack();
    ~UndoStack();

    void push(const Action& a);
    bool pop(Action& outAction);
    bool isEmpty() const;
};

#endif