#include "RegularTicket.h"
#include <iostream>

RegularTicket::RegularTicket(int id, double price, std::string event, int availableSeats)
    : Ticket(id, price, event, availableSeats) {}

void RegularTicket::display() const {
    std::cout << "Regular Ticket - ID: " << id
              << ", Event: " << event
              << ", Price: $" << price
              << ", VIP Access: NO"
              << ", Available Seats: " << availableSeats << std::endl;
}