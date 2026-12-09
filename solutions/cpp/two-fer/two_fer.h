#include <string>
#pragma once

namespace two_fer {

// Overload for the default recipient, "you".
    std::string two_fer();

// Overload for a named recipient; const reference avoids copying the input.
    std::string two_fer(const std::string& name);
}  // namespace two_fer
