#include "pangram.h"

//debugging libraries 
#include <iostream>
#include <typeinfo>
#include <print>
using namespace std;

namespace pangram {

    bool is_pangram(string sentence){
        bool alphabet[26] = {false};
        for(char &letter: sentence){

            // converting every letter to lower case.
            if (isalpha(letter)){
                letter = tolower(letter);
            }
            //marking the letter is found.
            if (letter>=97 && letter<=122) alphabet[static_cast<int>(letter - 'a')] = true;
        }

        //returning fase if a letter is not a panagram.
        for(char letter: alphabet){
            if(!letter) return false; 
        }
        return true;
    }
}  // namespace pangram
