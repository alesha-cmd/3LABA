#include <sstream>

#include "Rhomd.h"

using std::stringstream;

string Rhomd::to_string() {
    stringstream ss;

    ss << "{"
            << "\n\t"
            << "\"figure_type\": \"rhomd\","
            << "\n\t"
            << "\"area\": " << this->calc_area()
            << "\n"
            << "}";

    return ss.str();
}
