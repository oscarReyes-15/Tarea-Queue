#include <iostream>
#include <string>
#include <ctime>

#include "Queue.cpp"

using std::string;

void printMenu () {
    std::cout << "\nBanco - Sistema de Tickets\n";
    std::cout << "Seleccione una opcion:\n";
    std::cout << "\t1. Nuevo ticket\n";
    std::cout << "\t2. Obtener el siguiente ticket\n";
    std::cout << "\t3. Ver el siguiente ticket\n";
    std::cout << "\t4. Imprimir lista de tickets\n";
    std::cout << "\t5. Buscar un ticket\n";
    std::cout << "\t6. Limpiar lista de tickets\n";
    std::cout << "\t7. Salir\n";
}

string getDate () {
    std::time_t now = std::time(nullptr);          
    char* dt = std::ctime(&now);                       
    string datetime(dt);                           

    return datetime;
}

int main () {
    Queue Tickets;

    while (true) {
        int option;
        printMenu();
        std::cin >> option;

        switch (option){
            // enqueue O(1)
            case 1: {
                // Entrada de Datos
                string code;
                std::cout << "Ingrese el codigo del ticket: ";
                std::cin >> code;
                
                // Agregando al Queue
                string date = getDate();
                Ticket newTicket(code, date);
                Tickets.enqueue(newTicket);
                
                // Salida
                std::cout << "Ticket con codigo " << code << " y fecha " << date << " agregado a la cola.\n";
                break;
            }
            // dequeue O(1)
            case 2: {
                //
                Ticket ticket = Tickets.dequeue();
                
                //
                if (ticket.code == "") {
                    std::cout << "No hay tickets en la cola.\n";
                    break;
                }

                //
                std::cout << "El siguiente ticket es: " <<  ticket.code << std::endl;
                break;
            }
            // Peek O(1)
            case 3: {
                //
                Ticket ticket = Tickets.peek();
                
                //
                if (ticket.code == "") {
                    std::cout << "No hay tickets en la cola.\n";
                    break;
                }

                //
                std::cout << "El siguiente ticket es: " <<  ticket.code << std::endl;
                break;
            }
            // print list O(n)
            case 4: {
                Tickets.printList();
                break;
            }
            // search element O(n)
            case 5: {   
                // Entrada de Datos
                string code;
                std::cout << "Ingrese el codigo del ticket a buscar: ";
                std::cin >> code;

                // 
                Ticket foundTicket = Tickets.search(code);
                
                if (foundTicket.code != "") {
                    std::cout << "Ticket encontrado: Codigo: " << foundTicket.code << ", Fecha: " << foundTicket.date << std::endl;
                } else {
                    std::cout << "Ticket con codigo " << code << " no encontrado.\n";
                }
            }
            // borrar lista O(n)
            case 6: {
                Tickets.clear();
                std::cout << "Lista Eliminada Totalmente. \n";
                break;
            }
            // exit O(1)
            case 7: {
                std::cout << "Saliendo del sistema de tickets.\n";
                return 0;
            }
        }
    }
}