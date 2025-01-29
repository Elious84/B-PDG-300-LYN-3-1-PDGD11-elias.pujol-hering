/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** UniquePointer
*/

#pragma once

#include "IObject.hpp"

class UniquePointer {
    public:
        UniquePointer();
        UniquePointer(IObject *myObj);
        ~UniquePointer();
        void reset();
        void reset(IObject *myObj);
        IObject &operator*() const;
        IObject *operator->() const;
        UniquePointer &operator=(IObject *myPtr);
        void touch();
        void swap(UniquePointer &myPtr);
    protected:
    private:
        IObject *_myObj;
};

