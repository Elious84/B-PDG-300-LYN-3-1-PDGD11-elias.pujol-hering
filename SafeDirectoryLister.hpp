/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** ISafeDirectoryLister
*/

#ifndef SafeDirectoryLister_HPP_
#define SafeDirectoryLister_HPP_

#include "iostream"
#include "dirent.h"
#include "IDirectoryLister.hpp"

class SafeDirectoryLister : public IDirectoryLister {
    public:
        SafeDirectoryLister(std::string, bool);
        ~SafeDirectoryLister();
        bool open(const std::string &path, bool hidden);
        std::string get();
    protected:
        std::string _path;
        bool _hidden;
        DIR* _dp;
};

#endif /* !ISafeDirectoryLister_HPP_ */
