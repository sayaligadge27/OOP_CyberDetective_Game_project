#include "OTPScamCase.h"
using namespace std;

// Constructor
OTPScamCase::OTPScamCase(string i, string t, string d, string s)
    : CaseFile(i, t, d, s)
{
}

// Return case type
string OTPScamCase::caseType() const
{
    return "OTP Scam";
}

// Investigate OTP scam
string OTPScamCase::investigate() const
{
    return "Never disclose one-time passwords or verification codes to callers.";
}