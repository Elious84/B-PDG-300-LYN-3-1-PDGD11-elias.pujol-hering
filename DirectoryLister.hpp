/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** IDirectoryLister
*/

#ifndef DIRECTORYLISTER_HPP_
#define DIRECTORYLISTER_HPP_

#include "iostream"
#include "dirent.h"
#include "IDirectoryLister.hpp"

class DirectoryLister : public IDirectoryLister {
    public:
        DirectoryLister();
        DirectoryLister(std::string, bool);
        ~DirectoryLister();
        bool open(const std::string &path, bool hidden);
        std::string get();
    protected:
        std::string _path;
        bool _hidden;
        DIR* _dp;
};

#endif /* !IDIRECTORYLISTER_HPP_ */
