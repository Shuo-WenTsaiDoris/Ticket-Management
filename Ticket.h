#ifndef TICKET_H
#define TICKET_H

#include <string>

class Ticket {
protected:
    int id;
    double price;
    std::string event;
    int availableSeats;

public:
    Ticket(int id, double price, std::string event, int availableSeats);
    virtual ~Ticket();

    int getId() const;
    double getPrice() const;
    std::string getEvent() const;
    int getAvailableSeats() const;

    void decreaseSeats();
    void increaseSeats();

    virtual void display() const = 0;
};

#endif // TICKET_H