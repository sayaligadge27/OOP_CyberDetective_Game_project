#include "PhishingCase.h"
using namespace std;

// Constructor
PhishingCase::PhishingCase(string i, string t, string d, string s, string u)
    : CaseFile(i, t, d, s)
{
    url = u;
}

// Return case type
string PhishingCase::caseType() const
{
    return "Phishing";
}

// Investigate phishing case
string PhishingCase::investigate() const
{
    return "Verify sender identity and inspect the domain before clicking: " + url;
}
