#include <iostream>
#include "reader.hpp"

int main() {

   std::vector<Event> events = readEvents("/Users/yassine261001/Documents/projects/collision-analyzer/data/Dimuon_DoubleMu.csv");
   std::vector<int> hist(120, 0); // 120 histogram boxes
   std::ofstream results("data.csv");
   
   // calculate mass in each row and put in histogram box
   for (size_t i = 0; i < events.size(); i++) {
      double particleMass = mass(events[i].m1, events[i].m2);

      // count event in its bin
      if (particleMass < 120) {
         int box = particleMass;
         hist[box] += 1;
      }
   }

   results << "mass,count" << std::endl;
   for (size_t i = 0; i < hist.size(); i++) {
      results << i << "," << hist[i] << std::endl;
      }
}
