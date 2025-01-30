#include "List.hpp"

List::List() : head(nullptr), tail(nullptr), count(0)
{
}

List::~List()
{
    clear();
}

bool List::empty() const
{
    return count == 0;
}

std::size_t List::size() const
{
    return count;
}

IObject *&List::front()
{
    if (!head)
        throw InvalidOperationException();
    return head->data;
}

IObject *List::front() const
{
    if (!head)
        throw InvalidOperationException();
    return head->data;
}

IObject *&List::back()
{
    if (!tail)
        throw InvalidOperationException();
    return tail->data;
}

IObject *List::back() const
{
    if (!tail)
        throw InvalidOperationException();
    return tail->data;
}

void List::pushBack(IObject *obj)
{
    if (!obj)
        return;

    Node *node = new Node(obj);
    if (tail) {
        tail->next = node;
        node->prev = tail;
    } else {
        head = node;
    }
    tail = node;
    count++;
}

void List::pushFront(IObject *obj)
{
    if (!obj)
        return;

    Node *node = new Node(obj);
    if (head) {
        head->prev = node;
        node->next = head;
    } else {
        tail = node;
    }
    head = node;
    count++;
}

void List::popFront()
{
    if (!head)
        throw InvalidOperationException();

    Node *temp = head;
    head = head->next;
    if (head)
        head->prev = nullptr;
    else
        tail = nullptr;

    delete temp;
    count--;
}

void List::popBack()
{
    if (!tail)
        throw InvalidOperationException();

    Node *temp = tail;
    tail = tail->prev;
    if (tail)
        tail->next = nullptr;
    else
        head = nullptr;

    delete temp;
    count--;
}

void List::clear()
{
    while (!empty()) {
        delete head->data;
        popFront();
    }
}

void List::forEach(void (*function)(IObject *))
{
    if (!function)
        return;

    Node *current = head;
    while (current) {
        function(current->data);
        current = current->next;
    }
}
