#include <string>
#include <vector>
#include <random>
#include <chrono>
#include <iostream>
#include <string> 
#include <array> 

//C-STYLE ARRAY DECAY
void sizeArray(double arr[])
{
    std::cout << sizeof(arr) << std::endl;  // this prints the size of the array pointer
    arr[3] = 4.1;                           // you can still access the elements 
    std::cout << arr[3] << std::endl;       // even though you don't know the size
    arr[4] = 5.0;                           // but it is error-prone
    std::cout << arr[4] << std::endl;
}

//passing an array always access the addrerss of the first index 
//passing c-style arrays into functions it bcomes a pointer 

//Pointers to Structs 
struct Employee {
    int id{};
    int age{};
    double wage{};
};

/**
 * Difference between Array and Vectors 
 * 
 * Arrays constant fixed size, cant change -->> Located in stacks -> 
 * - like vectors can access elements in for-loop-> have to keep track of size seperatly in a (for-loop).
 * - Arrays are double pointers **
 * 
 * 
 * 
 * 
 * Vectors 
 * - have push.back functions and can change the size --> .size()
 * 
 * memory
 * 1. code 
 * 2. stactic and global variables 
 * 3. Heap -> dynamic allocated -> ask for alocation will code is running (Vectors)
 * 4. Stack -> Arrays 
 * 
 * 
 * 
 * 
 * 
 */
int main(){

//C-Stlye Arrays
    int num_of_values = 4;          // single integer

    //3 ways of Initializations 
    int array_1[4];                 // a size-4 array of integers with uninitialized values 
    int array_2[4] {};  // a size-4 array of integers with all values equal to 0  ---Empty array --> random numbers
    int array_3[] {1,2,3,4};        // a size-4 array of integers with initialization

    for (auto i = 0; i < num_of_values; i++) { // std::size(array_3) also works
        std::cout << array_3[i] << std::endl;
    }

    double array_d[5]{};        // a size-5 array of floating point numbers
    char array_c[5]{};          // a size-5 array of characters


    double array_d[] {1.0,2.0,3.0,4.0};       
    std::cout << array_d << std::endl;
    std::cout << &array_d[0] << std::endl;
    std::cout << &array_d[1] << std::endl; 


    double array_d[] {1.0,2.0,3.0,4.0};  
    std::cout << array_d[-1] << std::endl;
    std::cout << array_d[4] << std::endl;


    //C-Style Array Decay 
    int arr[5]{ 9, 7, 5, 3, 1 }; // our array has elements of type int
    auto ptr = arr;              // evaluation causes arr to decay, 
                                 // type deduction should deduce type int*


    double y = 0.0;                    // some extra memory allocation to set up the error
    double x = 0.0;                    // assume this is important for your program
    std::cout << x << std::endl;       // double-check if it is initialized correctly
    double myArray[4]{1.0,2.0,3.0,4.0};// another important object
    sizeArray(myArray);                // function call
    std::cout << x << std::endl;       // what happened to this variable after a 
                                       // function call not related to the variable at all

    //POINTER ARITHMETIC
    double array_d[8];        // size-8 double array in the stack
    double* ptr = &array_d[4];// point to array_d[4]; the 5th element of array_d

    ptr += 2;                 // move ptr 2 elements to the right, now points at array_d[6]
    ptr -= 4;                 // move ptr 4 elements to the left, now points at array_d[2]

    ptr += 100;               // insane: ptr points into an array with just 8 elements
    double d = *ptr;          // illegal: probably a bad value we don't have access to
    *ptr = 12.34;             // illegal: probably scrambles some unknown data

    //C-STYLE STRINGS
    char array_c[] {'s', 't', 'r', 'i', 'n', 'g'};// size-6 array of characters c-style array of characters 
    std::cout << array_c << std::endl;            // cout assumes a C-style string. 
                                                  // But the last character isn't null
    char my_string[] { "string" };                // C-style string of size 7. 
                                                  // Prefer this definition
    std::cout << my_string << std::endl;
    my_string[0] = 'S';                    // Characters in the object are modifiable
    std::cout << my_string << std::endl;
    my_string = "str";                     // But you can't assign a new string to it.
    const char* str = "string";            // C-style string defined using a pointer.
    str[0] = 'S';                          // Characters pointed at are not modifiable


double* prt = arr + 3;
*ptr = 4.1 

    //STD:: --> IS faster (Cpp) and they dont decay into a pointer
    std::array<int,8> arr { 0,1,2,3,4,5,6,7 };
    std::array<string,4> array_s { "Hello", " ", "World!" }; // array_s[3] is the empty string

    //C-stle arrays decays into pointers when being passed thrpugh a function 

    


    //Pointers to Structs 
    struct Employee {
    int id{};
    int age{};
    double wage{};
};

    return 0; 
}