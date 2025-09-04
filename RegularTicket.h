#ifndef REGULAR_TICKET_H
#define REGULAR_TICKET_H

#include "Ticket.h"

class RegularTicket : public Ticket {
public:
    RegularTicket(int id, double price, std::string event, int availableSeats);
    void display() const override;
};

#endif // REGULAR_TICKET_H