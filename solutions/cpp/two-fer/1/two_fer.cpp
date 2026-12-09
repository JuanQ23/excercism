#include "two_fer.h"

namespace two_fer {

    // Use the default recipient when no name is supplied.
    std::string two_fer() {
        return "One for you, one for me.";
    }

    // Accept the recipient's name by const reference and build the response.
    std::string two_fer(const std::string& name) {
        return "One for " + name + ", one for me.";
    }
}  // namespace two_fer
