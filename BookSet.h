#ifndef BOOKSET_H
#define BOOKSET_H
#include <string>
#include "Book.h"

// Inherits from Book, NOT PrintedMedia
class BookSet : public Book {
private:
    int volume;

public:
    // Constructor: Needs Title, Price, Author, ISBN, Volume
    BookSet(const std::string& t, double p, const std::string& a, const std::string& i, int v);
    void printDetails() const override;
};

#endif