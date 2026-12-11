#include <iostream>
#include "Student.h"
int main(){
    std::cout << "--- Default constructor ---" << std::endl;
    Student s1;
    s1.display();
    std::cout << "--- Name and age constructor, then addGrade ---" << std::endl;
    Student s2("Luke", 20);
    s2.addGrade({"Electrical Engieering", 90.0});
    s2.addGrade({"Computer Science", 85.5});
    s2.addGrade({"Robotics", 78.0});
    s2.display();
    std::cout << "--- removeGrade(Computer Science) ---" << std::endl;
    s2.removeGrade({"Computer Science", 0.0});
    s2.display();
    std::cout << "--- Full constructor, updateAge, changeName ---" << std::endl;
    std::vector<Course> courses{{"Circuits", 92.0}, {"C++", 88.0}, {"Calculus", 75.5}};
    Student s3("Bob", 21, courses);
    s3.display();
    s3.updateAge(22);
    s3.changeName("Robert");
    s3.display();
    std::cout << "Average: " << s3.averageGrade() << std::endl;
    std::cout << "Highest: " << s3.highestGrade() << std::endl;
    std::cout << "Lowest: " << s3.lowestGrade() << std::endl;
    return 0;
}
