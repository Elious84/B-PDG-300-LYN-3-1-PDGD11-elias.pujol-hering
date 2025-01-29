/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** ISafeDirectoryLister
*/

#include "SafeDirectoryLister.hpp"
#include <cerrno>
#include <cstddef>
#include <dirent.h>
#include <string.h>
#include <string>
#include <sys/types.h>

SafeDirectoryLister::SafeDirectoryLister(std::string path, bool hidden)
    : _path(path), _hidden(hidden)
{
    open(path, hidden);
}

SafeDirectoryLister::~SafeDirectoryLister()
{
    if (_dp) {
        closedir(_dp);
    }
}

bool SafeDirectoryLister::open(const std::string &path, bool hidden)
{
    _dp = opendir(path.c_str());
    if (_dp == NULL) {
        throw OpenFailureException(strerror(errno));
    }
    _hidden = hidden;
    return true;
}

std::string SafeDirectoryLister::get()
{
    if (!_dp) {
        throw NoMoreFileException();
    }

    struct dirent *de = readdir(_dp);

    if (_hidden) {
        return de->d_name;
    }
    do {
        if (de->d_name[0] == '.') {
            de = readdir(_dp);
            continue;
        }
        return de->d_name;
    } while (de);

    throw NoMoreFileException();
}

