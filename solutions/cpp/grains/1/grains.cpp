#include "grains.h"

namespace grains {

    long long unsigned int square(int n){
        if(n < 1 || n > 64) {
            throw std::domain_error("square number must be between 1 and 64");
}
        return 1ULL << (n - 1);
    }

    long long unsigned int total(){
        return ~0ULL;
    }
}
  // namespace grains
