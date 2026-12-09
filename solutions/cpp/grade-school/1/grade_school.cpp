#include "grade_school.h"
#include <algorithm>
namespace grade_school {

    // A const method can return the roster without changing the school's data.
    map<int, vector<string>> school::roster() const{
        return this->students;
    }

    // Keep each student's name under its grade, while preventing duplicates
    // across the whole school.
    void school::add(string name, int grade){
        // Search each grade's vector with the standard library find algorithm.
        for(auto& class_room: students){
            if(find(class_room.second.begin(), class_room.second.end(), name) != class_room.second.end()){
                return; // An early return leaves the roster unchanged.
            }
        }

        // Map indexing creates the grade's vector if this is its first student.
        this->students[grade].push_back(name);

        // Sort the names in this grade alphabetically after adding the student.
        sort(this->students[grade].begin(), this->students[grade].end());
    }
    // Use count/at in a const method: map::operator[] could modify the map.
    vector<string> school::grade(int grade) const{
        if(this->students.count(grade) != 0){
            return this->students.at(grade);
        }
        return {}; // An absent key corresponds to an empty grade roster.
    }
}  // namespace grade_school
