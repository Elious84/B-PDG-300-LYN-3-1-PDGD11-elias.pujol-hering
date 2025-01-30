#ifndef LIST_HPP
#define LIST_HPP

#include "IObject.hpp"
#include <iostream>
#include <stdexcept>


class List
{
private:
    struct Node
    {
        IObject* data;
        Node* next;
        Node* prev;

        Node(IObject* obj) : data(obj), next(nullptr), prev(nullptr) {}
    };

    Node* head;
    Node* tail;
    std::size_t count;

public:
    List();
    ~List();

    bool empty() const;
    std::size_t size() const;
    IObject*& front();
    IObject* front() const;
    IObject*& back();
    IObject* back() const;

    void pushBack(IObject* obj);
    void pushFront(IObject* obj);
    void popFront();
    void popBack();
    void clear();
    void forEach(void (*function)(IObject*));

    class InvalidOperationException : public std::exception
    {
        const char* what() const noexcept override { return "Invalid operation on a list"; }
    };
};

#endif // LIST_HPP
