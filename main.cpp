#include <iostream>
#include <vector>
#include "include/header.hpp"

int main() {
    // Создаем тестовые данные
    std::vector<Student> students = {
        {"Ivanov Ivan", "CS-101", {5, 4, 5, 5}, {"Math", "Physics", "Programming", "English"}},
        {"Petrov Petr", "CS-101", {3, 2, 4, 3}, {"Math", "Physics", "Programming", "English"}},
        {"Sidorova Anna", "CS-102", {5, 5, 5, 5}, {"Math", "Physics", "Programming", "English"}},
        {"Kuznetsov Alex", "CS-102", {4, 4, 4, 4}, {"Math", "Physics", "Programming", "English"}},
        {"Smirnova Maria", "CS-101", {5, 5, 4, 5}, {"Math", "Physics", "Programming", "English"}}
    };

    std::cout << "=== Testing Laba5 functions ===\n" << std::endl;

    // 1. Test SortByName
    std::cout << "1. Testing SortByName:" << std::endl;
    std::vector<Student> studentsCopy = students;
    SortByName(studentsCopy);
    std::cout << "First student: " << studentsCopy[0].Name << std::endl;

    // 2. Test SortByRating
    std::cout << "\n2. Testing SortByRating:" << std::endl;
    studentsCopy = students;
    SortByRating(studentsCopy);
    std::cout << "Student with highest average: " << studentsCopy[0].Name << std::endl;

    // 3. Test CountTwoness
    std::cout << "\n3. Testing CountTwoness:" << std::endl;
    std::cout << "Students with at least one '2': " << CountTwoness(students) << std::endl;

    // 4. Test CountExcellent
    std::cout << "\n4. Testing CountExcellent:" << std::endl;
    std::cout << "Students with all '5': " << CountExcellent(students) << std::endl;

    // 5. Test VectorMathExcellent
    std::cout << "\n5. Testing VectorMathExcellent:" << std::endl;
    auto mathExcellent = VectorMathExcellent(students);
    std::cout << "Students with '5' in Math: " << mathExcellent.size() << std::endl;

    // 6. Test GroupsId
    std::cout << "\n6. Testing GroupsId:" << std::endl;
    auto groupIds = GroupsId(students);
    std::cout << "Unique group IDs: " << groupIds.size() << std::endl;

    // 7. Test Groups
    std::cout << "\n7. Testing Groups:" << std::endl;
    auto groups = Groups(students);
    std::cout << "Number of groups: " << groups.size() << std::endl;

    return 0;
}