#include "Queue.h"
#include "Ticket.h"

void Queue::enqueue (const Ticket& ticket) {
    // caso 1 : Queue vacio
    if (isEmpty()) {
        HEAD = new Node(ticket);
        TAIL = HEAD;
        size++;
        return;
    } 
    
    // caso 2 : Queue no vacio
    TAIL->next = new Node(ticket);
    TAIL = TAIL->next;
    size++;
}

Ticket Queue::dequeue() {
    // Caso 1 : Queue Vacio
    if (isEmpty()) {
        std::cout << "\nQueue esta vacio" << std::endl;
        return Ticket("", ""); 
    } 

    // Caso 2 : Queue no vacio
    Node * temp = HEAD;
    Ticket ticket = HEAD->ticket;
    HEAD = HEAD->next;
    delete temp;  
    size--;  
    return ticket;
}

Ticket Queue::peek() const {
    // Caso 1 : Queue Vacio
    if (isEmpty()) {
        std::cout << "\nQueue esta vacio" << std::endl;
        return Ticket("", ""); 
    } 

    // Caso 2 : Queue no vacio
    return HEAD->ticket;

}

void Queue::printList() {
    // Caso 1 : Queue Vacio
    if (isEmpty()) {
        std::cout << "\nQueue esta vacio." << std::endl;
        return;
    } 

    // Caso 2 : Queue no vacio
    Node * it = HEAD;

    std::cout << "\nQueue: \n"  << std::endl;
    while (it != nullptr) {
        std::cout << "Ticket Code: " << it->ticket.code << ", Date: " << it->ticket.date << std::endl;
        it = it->next;
    }

}

Ticket Queue::search(const std::string& code) const {
    Node * it = HEAD;
    while (it != nullptr) {
        if (it->ticket.code == code) {
            return it->ticket;
        }
        it = it->next;
    }
    return Ticket("", ""); // Return an empty ticket if not found
}