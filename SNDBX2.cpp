#include "lazy/utils.hpp"
#include <memory>
class Foo
{
    std::string _id;
    public:
    Foo(std::string id): _id(id)
    {
        std::cout << "Foo Created: " << this->_id << "\n";
    }
    ~Foo()
    {
        std::cout << "Foo Destroyed: " << this->_id << "\n";
    }
};


int main(int argc, char const *argv[])
{
    Foo a = Foo("A");
    Foo* b = new Foo("B");
    std::unique_ptr<Foo> c = std::make_unique<Foo>("C");
    return 0;
}