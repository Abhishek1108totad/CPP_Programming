#include <iostream>

class Abhi{
    public:
    int height = 0;
    static int weight;

    Abhi(){
        height++;
        weight++;
    }
};

int Abhi :: weight = 0;

int main(){
    Abhi Abhay, lambu, sheka;

    std::cout << "Abhay normal height = " << Abhay.height <<"\n";
    std::cout << "Lambu normal height = " << lambu.height <<"\n";
    std::cout << "Sheka normal height = " << sheka.height <<"\n";
    std::cout << "Abhi static weight = " << Abhi::weight <<"\n";

    return 0;
}