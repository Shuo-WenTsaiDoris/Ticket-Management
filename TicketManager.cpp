#include "TicketManager.h"
#include "RegularTicket.h"
#include "VIPTicket.h"
#include <iostream>
#include <limits>

TicketManager::TicketManager() {
    generateTickets();
}

void TicketManager::generateTickets() {
    std::string event;
    for (int i = 1; i <= 52; ++i) {
        double price = (i % 2 == 0) ? 100.0 + i : 25.0 + i;

        if (i % 3 == 0) {
            event = "Concert";
        } else if (i % 5 == 0) {
            event = "Sports Event";
        } else {
            event = "Theater Play";
        }
        int availableSeats = 1 + (i % 1000);  // Seats between 1 and 1000

        if (i % 2 == 0) {
            ticketList.addNode(new VIPTicket(i, price, event, availableSeats));
        } else {
            ticketList.addNode(new RegularTicket(i, price, event, availableSeats));
        }
    }
}

void TicketManager::displayMenu() const {
    std::cout << "\nPick an Event:\n";
    std::cout << "1. Concert\n";
    std::cout << "2. Theater\n";
    std::cout << "3. Sports Event\n";
    std::cout << "Enter number (1-3 or q to quit): ";
}

void TicketManager::displayEventOptions() const {
    std::cout << "\nChoose:\n";
    std::cout << "1. Buy Tickets\n";
    std::cout << "2. Return Tickets\n";
    std::cout << "3. Choose Another Event\n";
    std::cout << "Enter number (1-3 or q to quit): ";
}

void TicketManager::displayEventTickets(const std::string& event) {
    std::cout << "Available " << event << " Tickets:\n";
    ticketList.sort();
    ticketList.displayByEvent(event);
}

void TicketManager::handleEventSelection() {
    char option;
    while (true) {
        displayMenu();
        std::cin >> option;

        if (option == 'q') break;

        std::string event;
        switch (option) {
            case '1': event = "Concert"; break;
            case '2': event = "Theater Play"; break;
            case '3': event = "Sports Event"; break;
            default:
                std::cout << "Invalid option. Please try again.\n";
                continue;
        }

        displayEventTickets(event);
        
        // Event options submenu
        while (true) {
            displayEventOptions();
            std::cin >> option;

            if (option == 'q') break;

            switch (option) {
                case '1':
                    handleTicketPurchase();
                    break;
                case '2':
                    handleTicketReturn();
                    break;
                case '3':
                    break;
                default:
                    std::cout << "Invalid option. Please try again.\n";
                    continue;
            }
            
            if (option == '3') break;
        }
    }
}

void TicketManager::handleTicketPurchase() {
    int ticketID;
    std::cout << "Enter Ticket ID to purchase: ";
    std::cin >> ticketID;
    
    // Clear any remaining input
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    purchaseTicket(ticketID);
}

void TicketManager::handleTicketReturn() {
    int ticketID;
    std::cout << "Enter Ticket ID to return: ";
    std::cin >> ticketID;
    
    // Clear any remaining input
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    returnTicket(ticketID);
}

void TicketManager::purchaseTicket(int ticketID) {
    Node<Ticket>* ticketNode = ticketList.search(ticketID);
    if (ticketNode) {
        if (ticketNode->data->getAvailableSeats() > 0) {
            ticketNode->data->decreaseSeats();
            Node<Ticket>* foundTicket = ticketList.search(ticketID);

            if (foundTicket) {
                foundTicket->data->display();
                std::cout << "Purchase successful!\n";
            }   
        } else {
            std::cout << "Sorry, no seats available for this ticket.\n";
        }
    } else {
        std::cout << "Ticket ID not found.\n";
    }
}

void TicketManager::returnTicket(int ticketID) {
    Node<Ticket>* ticketNode = ticketList.search(ticketID);
    if (ticketNode) {
        ticketNode->data->increaseSeats();
        std::cout << "Return successful! Ticket ID: " << ticketID << "\n";
    } else {
        std::cout << "Ticket ID not found.\n";
    }
}

void TicketManager::run() {
    handleEventSelection();
}