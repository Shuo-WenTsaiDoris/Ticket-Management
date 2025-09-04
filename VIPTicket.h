#ifndef VIP_TICKET_H
#define VIP_TICKET_H

#include "Ticket.h"

class VIPTicket : public Ticket {
public:
    VIPTicket(int id, double price, std::string event, int availableSeats);
    void display() const override;
};

#endif // VIP_TICKET_H