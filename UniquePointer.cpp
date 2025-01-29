#include "UniquePointer.hpp"
#include "IObject.hpp"

UniquePointer::UniquePointer() : _myObj(nullptr) {
}

UniquePointer::UniquePointer(IObject *ob) : _myObj(ob) {
}

UniquePointer::~UniquePointer() {
    delete _myObj;
}

IObject *UniquePointer::operator->() const {
    if (!_myObj) {
        return 0;
    }
    return _myObj;
}

IObject &UniquePointer::operator*() const {
    return *_myObj;
}

void UniquePointer::reset() {
    delete _myObj;
    _myObj = nullptr;
}



UniquePointer &UniquePointer::operator=(IObject *objet) {
    reset(objet);
    return *this;
}

void UniquePointer::reset(IObject *newObj) {
    delete _myObj;
    _myObj = newObj;
}

void UniquePointer::swap(UniquePointer& other) {
    IObject* temp = _myObj;
    _myObj = other._myObj;
    other._myObj = temp;
}


void UniquePointer::touch() {
    if (_myObj) {
        (void) _myObj;
    }
}
