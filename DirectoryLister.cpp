/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** IDirectoryLister
*/

#include "DirectoryLister.hpp"
#include <cstddef>
#include <dirent.h>
#include <iostream>
#include <string>
#include <sys/types.h>

DirectoryLister::DirectoryLister() : _path(), _hidden(false), _dp(nullptr)
{
}

DirectoryLister::DirectoryLister(std::string path, bool hidden)
    : _path(path), _hidden(hidden), _dp(nullptr)
{
    open(path, hidden);
}

DirectoryLister::~DirectoryLister()
{
    if (_dp != nullptr) {
        closedir(_dp);
    }
}

bool DirectoryLister::open(const std::string &path, bool hidden)
{
    if (_dp != nullptr) {
        closedir(_dp);
        _dp = nullptr;
    }

    _dp = opendir(path.c_str());
    if (_dp == nullptr) {
        perror(("Error opening directory: " + path).c_str());
        return false;
    }

    _path = path;
    _hidden = hidden;
    return true;
}

std::string DirectoryLister::get()
{
    if (_dp == nullptr) {
        std::cerr << "Error: Directory is not open.\n";
        return "";
    }

    struct dirent *de = readdir(_dp);
    if (!de) {
        return "";
    }

    if (_hidden) {
        return de->d_name;
    }

    while (de) {
        if (de->d_name[0] != '.') {
            return de->d_name;
        }
        de = readdir(_dp);
    }

    return "";
}
