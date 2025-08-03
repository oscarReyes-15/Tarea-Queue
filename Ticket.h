#pragma once

#include <iostream>
#include <string>

using std::string;

struct Ticket {
    string code, date;

    Ticket(string c, string d) : code(c), date(d) {}

};