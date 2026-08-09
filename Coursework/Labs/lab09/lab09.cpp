/*
 @file lab09.cpp
 @author Carl Erick Tipdas
 @date December 4, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief This program reads people's names and ages from the command line, 
 calculates their birth years, and writes the details along with a student ID 
 and last name to a file.
 @note Time taken to develop, write, test and debug solution: 48 mins, 39 secs.
*/

#define NDEBUG

#include <cassert>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

const int CAPACITY = 10;

struct person_t {
    string name;
    int age;

    person_t() : name(""), age(0) {}
};

using Contacts = person_t[CAPACITY];

void read_people(Contacts& list, int size, char* argv[]);
bool write_people(const Contacts& list, int size, const string& filename);

int main(int argc, char* argv[]) {
    int exit_status = EXIT_FAILURE;

    Contacts friends;

    if (argc < 3) {
        cout << "Usage: " << argv[0] << " N [<name> <age>]...\n";
    } else {
        const int count = atoi(argv[1]);

        if (count > CAPACITY) {
            cout << "error: " << count << " exceeds max capacity\n";
        } else if (argc != count * 2 + 2) {
            cout << "error: invalid number of arguments\n";
        } else {
            read_people(friends, count, argv);
            if (write_people(friends, count, "lab09-output.txt")) {
                exit_status = EXIT_SUCCESS;
            }
        }
    }

    return exit_status;
}

/// ---------------------------------------------------------------------------
/// @brief This function reads a list of people's names and ages from the
/// command line and stores them in an array of person_t structs.
///
/// @param [out] list The list of contacts.
/// @param       size The number of people in the contacts list.
/// @param       argv Array of command line strings.
/// ---------------------------------------------------------------------------

void read_people(Contacts& list, int size, char* argv[]) {
    assert(size <= CAPACITY);

    for (int i = 0; i < size; ++i) {
        list[i].name = argv[i * 2 + 2];
        list[i].age = atoi(argv[i * 2 + 3]);
        assert(list[i].age > 0);
    }
}

/// ---------------------------------------------------------------------------
/// @brief This function writes a list of people's names and birth years to an
/// output file with the format "<person name> was born in <calculated year>".
///
/// @param list     The list of contacts.
/// @param size     The number of people in the contacts list.
/// @param filename Filename of the file.
///
/// @returns True if the file is written correctly, otherwise false.
/// ---------------------------------------------------------------------------

bool write_people(const Contacts& list, int size, const string& filename) {
    assert(size <= CAPACITY);

    ofstream outfile(filename);

    if (!outfile) {
        cerr << "Error: Could not open file " << filename << endl;
        return false;
    }

    outfile << "a5009472411\nCarl\n";

    for (int i = 0; i < size; ++i) {
        const int birth_year = 2023 - list[i].age;
        outfile << list[i].name << " was born in " << birth_year << endl;
    }

    bool result = outfile.good();
    outfile.close();

    return result;
}