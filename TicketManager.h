#ifndef TICKET_MANAGER_H
#define TICKET_MANAGER_H

#include "LinkedList.h"
#include "Ticket.h"

class TicketManager {
private:
    LinkedList<Ticket> ticketList;

    // Private helper methods
    void generateTickets();
    void displayMenu() const;
    void displayEventOptions() const;
    
    void handleEventSelection();
    void displayEventTickets(const std::string& event);
    void handleTicketPurchase();
    void handleTicketReturn();

    void purchaseTicket(int ticketID);
    void returnTicket(int ticketID);

public:
    TicketManager();
    void run();
};
#endif