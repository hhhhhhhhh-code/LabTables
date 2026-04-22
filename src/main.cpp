#include <iostream>
#include <string>
#include "UnsortedTableOnArr.h"
#include "SortedTableOnArr.h"

int main() {
    UnsortedTableOnArr<std::string, int> table1;
    table1.Insert("A", 10);
    table1.Insert("B", 20);

    std::cout << "Unsorted table:" << std::endl;
    std::cout << "A = " << table1.Find("A") << std::endl;
    std::cout << "B = " << table1.Find("B") << std::endl;

    SortedTableOnArr<std::string, int> table2;
    table2.Insert("C", 30);
    table2.Insert("A", 10);
    table2.Insert("B", 20);

    std::cout << std::endl;
    std::cout << "Sorted table:" << std::endl;
    std::cout << "A = " << table2.Find("A") << std::endl;
    std::cout << "B = " << table2.Find("B") << std::endl;
    std::cout << "C = " << table2.Find("C") << std::endl;

    return 0;
}