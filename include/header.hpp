#ifndef HEADER_HPP
#define HEADER_HPP

#include <string>
#include <vector>

struct Student
{
    std::string Name;
    std::string GroupId;
    std::vector<unsigned> Ratings;
    std::vector<std::string> Subjects;
};

struct Group
{
    std::string Id;
    std::vector<Student> Students;
};

// Прототипы функций
void SortByName(std::vector<Student>& students);
void SortByRating(std::vector<Student>& students);
size_t CountTwoness(const std::vector<Student>& students);
size_t CountExcellent(const std::vector<Student>& students);
std::vector<Student> VectorMathExcellent(const std::vector<Student>& students);
std::vector<std::string> GroupsId(const std::vector<Student>& students);
std::vector<Group> Groups(const std::vector<Student>& students);

#endif // HEADER_HPP