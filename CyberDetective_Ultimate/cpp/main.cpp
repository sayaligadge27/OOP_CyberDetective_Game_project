#include "Detective.h"
#include "PhishingCase.h"
#include "OTPScamCase.h"
#include "MalwareCase.h"
#include "CaseReporter.h"

#include <iostream>
#include <memory>
using namespace std;

int main()
{
    // Create detective object
    Detective detective("Alex Morgan");

    // Create first case: Phishing
    detective.addCase(
        make_unique<PhishingCase>(
            "CD-201",
            "Fake delivery notice",
            "Message contains a suspicious tracking link.",
            "High",
            "https://example.invalid/track"
        )
    );

    // Create second case: OTP Scam
    detective.addCase(
        make_unique<OTPScamCase>(
            "CD-202",
            "Unexpected OTP request",
            "Caller asks for a one-time password.",
            "Critical"
        )
    );

    // Create third case: Malware
    detective.addCase(
        make_unique<MalwareCase>(
            "CD-203",
            "Suspicious attachment",
            "Unknown file received by email.",
            "Medium"
        )
    );

    // Investigate all cases
    detective.investigateAll();

    // Generate final report
    CaseReporter reporter(detective);

    cout << "\n";
    cout << reporter.generateReport();

    return 0;
}