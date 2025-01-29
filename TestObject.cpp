#include "TestObject.hpp"
#include <iostream>

TestObject::TestObject(const std::string& name) : _name(name) {
    std::cout << this->_name << " is alive" << std::endl;
}

TestObject::~TestObject() {
    std::cout << this->_name << " is dead" << std::endl;
}

void TestObject::touch() {
    std::cout << this->_name << " is touched" << std::endl;
}