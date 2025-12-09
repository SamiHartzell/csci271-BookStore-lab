#include "Book.h"
#include <iostream>

// Constructor passes title/price up to PrintedMedia
Book::Book(const std::string& title, double price, const std::string& author_, const std::string& isbn_)
    : PrintedMedia(title, price), author(author_), isbn(isbn_) {}

void Book::printDetails() const {
    std::cout << "Type: BOOK" << std::endl;
    std::cout << "Title: " << getTitle() << std::endl;
    std::cout << "Author: " << author << std::endl;
    std::cout << "ISBN: " << isbn << std::endl;
    std::cout << "Price: " << getPrice() << std::endl;
}