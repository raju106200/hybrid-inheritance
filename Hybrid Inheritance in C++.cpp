#include <iostream>
using namespace std;
// Parent class
class Father
{
public:
    void show()
    {
        cout << "This is Father class" << endl;
    }
};
// First child class
class Son : public Father
{
public:
    void showSon()
    {
        cout << "This is Son class" << endl;
    }
};
// Second child class
class Daughter : public Father
{
public:
    void showDaughter()
    {
        cout << "This is Daughter class" << endl;
    }
};
// Hybrid inheritance
class Grandchild : public Son, public Daughter
{
public:
    void showGrandchild()
    {
        cout << "This is Grandchild class" << endl;
    }
};
int main()
{
    Grandchild g;

    g.showSon();
    g.showDaughter();
    g.showGrandchild();
    return 0;
}
