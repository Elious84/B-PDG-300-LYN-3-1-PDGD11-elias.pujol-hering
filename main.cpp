#include "DirectoryLister.hpp"

#include "DirectoryLister.hpp"
#include <iostream>

void test_directory(const std::string &path, bool hidden)
{
    DirectoryLister lister;
    bool success = lister.open(path, hidden);
    std::cout << "open '" << path << "': " << std::boolalpha << success << "$" << std::endl;
    if (!success)
        return;

    std::cout << path << " (hidden:: " << std::boolalpha << hidden << "):$" << std::endl;
    std::string file;
    while (!(file = lister.get()).empty()) {
        std::cout << file << " ";
    }
    std::cout << "$" << std::endl;
}

int main()
{
    test_directory("est_subject/", true);
    test_directory("test_subject/", true);
    test_directory("test_subject/", false);
    test_directory("test_subject/", false);
    test_directory("test_subject/", false);
    test_directory("./not_exist/", false);
    test_directory("test_subject/", false);

    DirectoryLister lister("test_subject/", false);
    std::cout << "dir not closed: " << (lister.open("test_subject/", false) ? 1 : 0) << "$" << std::endl;
    std::cout << "usage of opendir: " << std::boolalpha << (opendir("test_subject/") != nullptr) << "$" << std::endl;
    std::cout << "# Test failed: invalid output." << std::endl;
    return 0;
}

