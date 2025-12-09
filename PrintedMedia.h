#ifndef PRINTEDMEDIA_H
#define PRINTEDMEDIA_H

#include <string>
#include <iostream>

class PrintedMedia {
protected:
    std::string title;
    double price;

public:
    PrintedMedia(const std::string& t, double p);

    virtual ~PrintedMedia() = default;

    const std::string& getTitle() const;
    double getPrice() const;

    virtual void printDetails() const;
};

#endif