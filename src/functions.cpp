#include "../include/header.hpp"
#include <algorithm>
#include <numeric>
#include <set>
#include <map>

// Вспомогательная функция для вычисления средней оценки
static double AverageRating(const Student& student) {
    if (student.Ratings.empty()) return 0.0;
    double sum = std::accumulate(student.Ratings.begin(), student.Ratings.end(), 0.0);
    return sum / student.Ratings.size();
}

// 1. Сортировка по имени
void SortByName(std::vector<Student>& students) {
    std::sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return a.Name < b.Name;
        });
}

// 2. Сортировка по средней оценке (по убыванию)
void SortByRating(std::vector<Student>& students) {
    std::sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) {
            return AverageRating(a) > AverageRating(b);
        });
}

// 3. Количество студентов с хотя бы одной неудовлетворительной оценкой (2)
size_t CountTwoness(const std::vector<Student>& students) {
    size_t count = 0;
    for (const auto& student : students) {
        for (unsigned rating : student.Ratings) {
            if (rating == 2) {
                ++count;
                break;
            }
        }
    }
    return count;
}

// 4. Количество студентов, сдавших все экзамены на 5
size_t CountExcellent(const std::vector<Student>& students) {
    size_t count = 0;
    for (const auto& student : students) {
        if (student.Ratings.empty()) continue;

        bool allFive = true;
        for (unsigned rating : student.Ratings) {
            if (rating != 5) {
                allFive = false;
                break;
            }
        }

        if (allFive) ++count;
    }
    return count;
}

// 5. Студенты с оценкой 5 по предмету "Math"
std::vector<Student> VectorMathExcellent(const std::vector<Student>& students) {
    std::vector<Student> result;

    for (const auto& student : students) {
        for (size_t i = 0; i < student.Subjects.size(); ++i) {
            if (i < student.Ratings.size() &&
                student.Subjects[i] == "Math" &&
                student.Ratings[i] == 5) {
                result.push_back(student);
                break;
            }
        }
    }

    return result;
}

// 6. Уникальные названия групп
std::vector<std::string> GroupsId(const std::vector<Student>& students) {
    std::set<std::string> uniqueGroups;

    for (const auto& student : students) {
        if (!student.GroupId.empty()) {
            uniqueGroups.insert(student.GroupId);
        }
    }

    return std::vector<std::string>(uniqueGroups.begin(), uniqueGroups.end());
}

// 7. Список групп
std::vector<Group> Groups(const std::vector<Student>& students) {
    std::map<std::string, std::vector<Student>> groupMap;

    // Группируем студентов по группам
    for (const auto& student : students) {
        if (!student.GroupId.empty()) {
            groupMap[student.GroupId].push_back(student);
        }
    }

    // Создаем результат
    std::vector<Group> result;
    for (const auto& [groupId, studentsInGroup] : groupMap) {
        Group group;
        group.Id = groupId;
        group.Students = studentsInGroup;
        result.push_back(group);
    }

    return result;
}