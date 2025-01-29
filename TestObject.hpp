/*
** EPITECH PROJECT, 2025
** day11
** File description:
** TestObject
*/

#ifndef TESTOBJECT_HPP
    #define TESTOBJECT_HPP

    #include "IObject.hpp"
    #include <string>

class TestObject : public IObject {
    public:
        TestObject(const std::string& name);
        ~TestObject();
        
        void touch() override;
    private:
        std::string _name;
};

#endif // TESTOBJECT_HPP