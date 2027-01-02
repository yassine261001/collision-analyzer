#include <iostream>
#include "reader.hpp"

int main() {

   std::vector<Event> events = readEvents("data/Dimuon_DoubleMu.csv");
   std::ofstream masses("data/masses.csv");

   // calculate mass and add raw numbers to masses.csv
   masses << "mass" << '\n';
   for (size_t i = 0; i < events.size(); i++) {
      double particleMass = mass(events[i].m1, events[i].m2);
      masses << particleMass << '\n';
   }
}
