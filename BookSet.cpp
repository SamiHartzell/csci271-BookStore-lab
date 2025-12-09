#include "BookSet.h"
#include <iostream>

// TODO: Implement the Constructor
// CRITICAL HINT: You must call the BOOK constructor in your initialization list.
// Syntax: BookSet(...) : Book(t, p, a, i), volume(v) { }
BookSet::BookSet(const std::string& t, double p, const std::string& a, const std::string& i, int v)
    : Book(t, p, a, i), volume(v) { }

void BookSet::printDetails() const {
    // TODO: Print the details. 
    // You can print "Type: BOOK SET (Vol " << volume << ")"
    // You can manually print the title/author, OR you can call Book::printDetails() inside here.
    std::cout << "Type: BOOK SET (Vol " << volume << ")" << std::endl;
    Book::printDetails();
}