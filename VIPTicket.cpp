#include "VIPTicket.h"
#include <iostream>

VIPTicket::VIPTicket(int id, double price, std::string event, int availableSeats)
    : Ticket(id, price, event, availableSeats) {}

void VIPTicket::display() const {
    std::cout << "VIP Ticket - ID: " << id
              << ", Event: " << event
              << ", Price: $" << price
              << ", VIP Access: YES"
              << ", Available Seats: " << availableSeats << std::endl;
}