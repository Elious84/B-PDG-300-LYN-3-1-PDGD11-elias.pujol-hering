/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD11-elias.pujol-hering
** File description:
** IDirectoryLister
*/

#ifndef IDIRECTORYLISTER_HPP_
#define IDIRECTORYLISTER_HPP_

#include <exception>
#include <iostream>

class IDirectoryLister {
    public:
        ~IDirectoryLister() = default;
        virtual bool open(const std::string &path, bool hidden)  = 0;
        virtual std::string get()  = 0;
        class OpenFailureException:std::exception {
        public:
            OpenFailureException(const std::string& message) : msg(message) {}
            const char* what() const noexcept override { return msg.c_str(); }
        private:
            std::string msg;
        };
        class NoMoreFileException : public std::exception {
        public:
            const char* what() const noexcept override { return "End of stream"; }
        };
    protected:
        std::exception *ex;
};

#endif /* !IDIRECTORYLISTER_HPP_ */
