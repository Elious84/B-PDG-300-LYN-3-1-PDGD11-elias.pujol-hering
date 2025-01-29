/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** IDirectoryLister
*/

#ifndef IDIRECTORYLISTER_HPP_
#define IDIRECTORYLISTER_HPP_

#include <iostream>

class IDirectoryLister{
    public:
        ~IDirectoryLister() = default;
        virtual bool open(const std::string &path, bool hidden)  = 0;
        virtual std::string get()  = 0;

    protected:
    private:
};

#endif /* !IDIRECTORYLISTER_HPP_ */
