#pragma once
#include <string>
#include <vector>
#include "particle.hpp"
#include <fstream>
#include <sstream>
#include <iostream>
#include <stdexcept>

struct Event {
    Particle m1;
    Particle m2;
    double M;
};

inline std::vector<Event> readEvents(const std::string & filename) {
    // Open CSV
   std::ifstream file(filename);
   if (!file.is_open()) {
      throw std::runtime_error("Could not open " + filename);
   }

   std::string line;
   std::string value;
   std::vector<Event> events;

   // Skip header
   std::getline(file, line);

   // read lines
   while(std::getline(file, line)) {
      
      std::vector<std::string> columns;
      std::stringstream ss(line);

      // split each line at the commas into columns
      while(std::getline(ss, value, ',')) {
      columns.push_back(value);
   }
   
   // map energy, momentum and mass to each variable
   double E1 = std::stod(columns[3]);
   double px1 = std::stod(columns[4]);
   double py1 = std::stod(columns[5]);
   double pz1 = std::stod(columns[6]);

   double E2 = std::stod(columns[12]);
   double px2 = std::stod(columns[13]);
   double py2 = std::stod(columns[14]);
   double pz2 = std::stod(columns[15]);

   double M = std::stod(columns[20]);

   // build muons and save collisions
   Particle m1 = {E1, px1, py1, pz1};
   Particle m2 = {E2, px2, py2, pz2};
   Event collision = {m1, m2, M};

   // save each collision in events vector
   events.push_back(collision);
}
    return events;
};