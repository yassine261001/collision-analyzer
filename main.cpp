#include <iostream>
#include "reader.hpp"

int main() {

   std::vector<Event> events = readEvents("/Users/yassine261001/Documents/projects/collision-analyzer/data/Dimuon_DoubleMu.csv");
   std::vector<int> hist(120, 0); // 120 histogram boxes
   std::ofstream masses("masses.csv");

   // calculate mass and add raw numbers to masses.csv
   masses << "mass" << '\n';
   for (size_t i = 0; i < events.size(); i++) {
      double particleMass = mass(events[i].m1, events[i].m2);
      masses << particleMass << '\n';
   }
}
