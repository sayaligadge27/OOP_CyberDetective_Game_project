#include "Detective.h"
#include <iostream>
using namespace std;

// Constructor
Detective::Detective(string n)
{
    name = n;
}

// Add a new case
void Detective::addCase(unique_ptr<CaseFile> c)
{
    cases.push_back(move(c));
}

// Investigate all cases
void Detective::investigateAll() const
{
    cout << "Detective: " << name << endl;

    for (const auto& c : cases)
    {
        cout << c->summary() << endl;
        cout << c->investigate() << endl;
    }
}

// Get all cases
const vector<unique_ptr<CaseFile>>& Detective::getCases() const
{
    return cases;
}
