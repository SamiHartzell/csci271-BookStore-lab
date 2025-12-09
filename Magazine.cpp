#include "Magazine.h"
#include <iostream>

// TODO: Implement the Constructor
// Hint: Remember to call the PrintedMedia constructor using : PrintedMedia(t, p)


// TODO: Implement printDetails()
// Hint: Mimic the output style of the Book class
Magazine::Magazine(const std::string& t, double p, const std::string& m, int num)
    : PrintedMedia(t, p), month(m), issueNum(num)
{
}

void Magazine::printDetails() const
{
    std::cout << "Magazine: " << getTitle() << std::endl;
    std::cout << "Price: $" << getPrice() << std::endl;
    std::cout << "Month: " << month << std::endl;
    std::cout << "Issue Number: " << issueNum << std::endl;
}
