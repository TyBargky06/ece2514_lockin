#include "Student.h"
#include <iostream>
Student::Student()
: m_name{"Unknown"}, m_age{0}, m_courses{} {}
Student::Student(std::string name, int age)
: m_name{name}, m_age{age}, m_courses{} {}
Student::Student(std::string name, int age, std::vector<Course> courses)
: m_name{name}, m_age{age}, m_courses{courses} {}
void Student::addGrade(Course course){
    m_courses.push_back(course);
}
double Student::averageGrade(){
    if(m_courses.empty()){
        return 0.0;
    }
    double sum = 0.0;
    for(const Course& course : m_courses){
        sum += course.grade;
    }
    return sum / static_cast<double>(m_courses.size());
}
void Student::updateAge(int age){
    m_age = age;
}
void Student::display(){
    std::cout << "Name: " << m_name << ", Age: " << m_age << std::endl;
    if(m_courses.empty()){
        std::cout << "No courses" << std::endl;
        return;
    }
    for(const Course& course : m_courses){
        std::cout << "  " << course.name << ": " << course.grade << std::endl;
    }
    std::cout << "  Average: " << averageGrade() << ", Highest: " << highestGrade()
              << ", Lowest: " << lowestGrade() << std::endl;
}
void Student::removeGrade(Course course){
    for(std::size_t i = 0; i < m_courses.size(); i++){
        if(m_courses[i].name == course.name){
            m_courses.erase(m_courses.begin() + static_cast<long>(i));
            return;
        }
    }
}
void Student::changeName(const std::string& newName){
    m_name = newName;
}
double Student::highestGrade(){
    if(m_courses.empty()){
        return 0.0;
    }
    double highest = m_courses[0].grade;
    for(const Course& course : m_courses){
        if(course.grade > highest){
            highest = course.grade;
        }
    }
    return highest;
}
double Student::lowestGrade(){
    if(m_courses.empty()){
        return 0.0;
    }
    double lowest = m_courses[0].grade;
    for(const Course& course : m_courses){
        if(course.grade < lowest){
            lowest = course.grade;
        }
    }
    return lowest;
}
