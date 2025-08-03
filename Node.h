#include "Ticket.h"

struct Node {
    Ticket ticket;
    Node * next;

    Node(Ticket t) : ticket(t), next(nullptr) {}
};