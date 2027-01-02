#pragma once
#include <cmath>

struct Particle {
        // Muon Energy, and momentum in 3 directions px, py, pz
        double E, px, py, pz;
    
        Particle operator+(Particle other) {
            return Particle{E + other.E, px + other.px, py + other.py, pz + other.pz};
        }
};

inline double mass(Particle m1, Particle m2) {
    // mass^2 = (total energy)^2 - (total momentum)^2
    Particle total = m1 + m2; 
    double massSquared = pow((total.E), 2) - ( pow((total.px), 2) + pow((total.py), 2) + pow((total.pz), 2) );
    
    if (massSquared < 0) return 0;
    else return sqrt(massSquared);
}