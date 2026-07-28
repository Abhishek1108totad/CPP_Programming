#include <iostream>

class Abhi{
    private:
        int weight;
        float height;
    public:
        void putdata(int a, float b);
        void display();
};

void Abhi::putdata(int a, float b){
    weight = a;
    height = b;
}

void Abhi::display(){
    std::cout<<"The output is :- " << height << " " << weight <<"\n";
}

int main(){
    Abhi human; //Object creation private not accessible to this object
    Abhi human1;
    human.putdata(10, 20);

    // std :: cout << "Value of the data member :- " << human.weight << "\n";
    // std :: cout << "Address of the weight :- " << human.height << "\n";
    std :: cout << "value of the weight & height :- "<< "\n";
    human.display();
    // std :: cout << "Address of the weight :- " << &human.height << "\n";
    // std :: cout << "Address of the weight :- " << &human.putdata << "\n";
    // std :: cout << "Value of the data member :- " << human1.weight << "\n";
    // std :: cout << "Address of the data member :- " << &human1.weight << "\n";
    //calling the member function
}