#include <string>
#include <vector>
#include <map>

using namespace std;
#pragma once

namespace grade_school {

    // Store grades as ordered map keys and names as vectors within each grade.
    class school{
        private:
            map<int, vector<string>> students = {};

        public:
            //returns a list of students
            map<int, vector<string>> roster() const;

            //adds a student to the roster
            void add(string name, int grade);

            // Returns the students in one grade.
            vector<string> grade(int grade) const;
    };

}  // namespace grade_school
