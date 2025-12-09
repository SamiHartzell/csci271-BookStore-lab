
#include "PrintedMedia.h"

// Constructor implementation
PrintedMedia::PrintedMedia(const std::string& t, double p) : title(t), price(p) {}
const std::string& PrintedMedia::getTitle() const { return title; }
double PrintedMedia::getPrice() const { return price; }

void PrintedMedia::printDetails() const {}