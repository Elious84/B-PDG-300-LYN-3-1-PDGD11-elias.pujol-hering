/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** IDirectoryLister
*/

#include "DirectoryLister.hpp"
#include <dirent.h>
#include <string>
#include <sys/types.h>

DirectoryLister::DirectoryLister(std::string path, bool hidden)
    : _path(path), _hidden(hidden), _dp()
{
    open(path, hidden);
}

DirectoryLister::~DirectoryLister()
{
    if (_dp) {
        closedir(_dp);
    }
}

bool DirectoryLister::open(const std::string &path, bool hidden)
{
    if (hidden == false) {
        return false;
    }
    _dp = opendir(path.c_str());
    if (_dp == NULL) {
        perror(path.c_str());

        return false;
    }
    return true;
}

std::string DirectoryLister::get()
{
    if (!_dp) {
        return "";
    }

    struct dirent *de = readdir(_dp);
    if (!de) {
        return "";
    }

    std::string result;
    if (_hidden == true) {
        while (de) {
            if (de->d_name[0] != '.') {
                result = de->d_name;
                break;
            }
            de = readdir(_dp);
        }
    } else {
        result = de->d_name;
    }

    return result;
}