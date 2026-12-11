#pragma once
#include <string>
#include <vector>
struct Course {
    std::string name{};
    double grade{};
};
class Student {
public:
    Student();
    Student(std::string name, int age);
    Student(std::string name, int age, std::vector<Course> courses);
    void addGrade(Course course);
    double averageGrade();
    void updateAge(int age);
    void display();
    void removeGrade(Course course);
    void changeName(const std::string& newName);
    double highestGrade();
    double lowestGrade();
private:
    std::string m_name;
    int m_age;
    std::vector<Course> m_courses;
};
