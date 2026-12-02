#include "CaseFile.h"
using namespace std;

// Constructor
CaseFile::CaseFile(string i, string t, string d, string s)
{
    id = i;
    title = t;
    description = d;
    severity = s;
    resolved = false;
}

// Display case details
string CaseFile::summary() const
{
    string status;

    if (resolved == true)
    {
        status = "Resolved";
    }
    else
    {
        status = "Open";
    }

    return "[" + id + "] " + caseType() + " | " +
           title + " | Severity: " + severity + " | " + status;
}

// Mark case as resolved
void CaseFile::resolve()
{
    resolved = true;
}

// Check whether case is resolved
bool CaseFile::isResolved() const
{
    return resolved;
}