#pragma once

#include <string>
namespace pangram {

    // Returns true if the given sentence is a pangram, false otherwise.
    bool is_pangram(const std::string sentence);
}  // namespace pangram
