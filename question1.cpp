#include <iostream>
using namespace std;
class Laptop
{
private:
    string name;
    float price;
    string processor;

public:
    Laptop(string name, float price, string processor)
    {
        this->name = name;
        this->price = price;
        this->processor = processor;
    }

    void display()
    {
        cout << "-------------------------------------" << endl;
        cout << "Laptop Name : " << name << endl;
        cout << "Laptop Price : " << price << endl;
        cout << "Laptop Processor : " << processor << endl;
    }
};
int main()
{
    Laptop l1("Victus", 95000, "Intel i7");
    Laptop l2("LOQ", 100000, "Intel i9");

    cout << endl
         << " Details of First laptop : " << endl;
    l1.display();
    cout << endl
         << " Details of Second Laptop : " << endl;
    l2.display();
    return 0;
}