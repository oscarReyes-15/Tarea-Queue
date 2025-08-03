#pragma once

#include <iostream>
#include <string>
#include "Node.h"

class Queue {
    private:
        Node * HEAD;
        Node * TAIL;
        int size;

    public:
        Queue() : HEAD(nullptr), TAIL(nullptr), size(0) {}

        // Functions 
        void enqueue (const Ticket& ticket);
        Ticket dequeue();
        Ticket peek() const;
        void printList();
        Ticket search(const std::string& code) const;

        //
        bool isEmpty() const {
            return size == 0;
        }

        int getSize() const {
            return size;
        }

        void clear() {
            while (!isEmpty()) {
                dequeue();
            }
        }

};