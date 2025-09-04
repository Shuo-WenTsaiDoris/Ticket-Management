#include "Ticket.h"
#include <iostream>

Ticket::Ticket(int id, double price, std::string event, int availableSeats)
    : id(id), price(price), event(event), availableSeats(availableSeats) {}

Ticket::~Ticket() {}

int Ticket::getId() const { return id; }
double Ticket::getPrice() const { return price; }
std::string Ticket::getEvent() const { return event; }
int Ticket::getAvailableSeats() const { return availableSeats; }

void Ticket::decreaseSeats() {
    if (availableSeats > 0) availableSeats--;
}

void Ticket::increaseSeats() {
    availableSeats++;
}