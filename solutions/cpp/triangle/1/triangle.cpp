#include "triangle.h"

namespace triangle {

    flavor kind(double a, double b, double c){

        //if these expressions are true, then it is a triangle.
        if ((a + b) < c) throw std::domain_error("invalid triangle");
        if ((a + c) < b) throw std::domain_error("invalid triangle");
        if ((b + c) < a) throw std::domain_error("invalid triangle");

        if (a<=0 || b<=0 || c<=0){
            throw std::domain_error("invalid triangle");
        }
        else if (a==b && a==c){
            return flavor::equilateral;
        }
        else if (a!=b && a!=c && b!=c){
            return flavor::scalene;
        }
        else if ((a==b && a!=c) || (a==c && a!=b) || (b==c && b!=a)){
            return flavor::isosceles;
        }
        else{
            throw std::domain_error("unknown error");
        }
    }

}  // namespace triangle
