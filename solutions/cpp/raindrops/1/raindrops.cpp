#include "raindrops.h"

using namespace std;
namespace raindrops {
    string convert(int number){
        // Build the sound in factor order so combined factors keep the expected order.
        string running_string = "";

        // Each rule is independent because a number can have more than one factor.
        if ((number % 3) == 0) running_string +="Pling";
        if((number % 5) == 0) running_string += "Plang";
        if ((number % 7) == 0) running_string += "Plong";

        // Numbers with none of these factors are returned as their decimal text.
        if (running_string == "") running_string = to_string(number);
        return running_string;
    }


}  // namespace raindrops
