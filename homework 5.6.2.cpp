#include <iostream>
#include <set>
#include <vector>
#include <list>
#include <string>


template<typename Container>
void print_container(const Container& container) {
    auto it = container.begin();

    if (it != container.end()) {
        std::cout << *it;
        ++it;
    }

    for (; it != container.end(); ++it) {
        std::cout << ", " << *it;
    }
    std::cout << std::endl;
}


int main() {
    setlocale(LC_ALL, "RUS");

    std::set<std::string> test_set = { "один", "два", "три", "четыре" };
    std::cout << "set: ";
    print_container(test_set); 

 
    std::list<std::string> test_list = { "один", "два", "три", "четыре" };
    std::cout << "list: ";
    print_container(test_list); 

    
    std::vector<std::string> test_vector = { "один", "два", "три", "четыре" };
    std::cout << "vector: ";
    print_container(test_vector); 

    return 0;
}