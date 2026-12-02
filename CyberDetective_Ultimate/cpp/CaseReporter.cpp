#include "CaseReporter.h"
#include <sstream>
using namespace std;

// Constructor
CaseReporter::CaseReporter(const Detective& d)
    : detective(d)
{
}

// Generate report
string CaseReporter::generateReport() const
{
    ostringstream out;

    int open = 0;
    int resolved = 0;

    out << "=== CYBERDETECTIVE CASE REPORT ===\n";

    for (const auto& c : detective.getCases())
    {
        out << c->summary() << "\n";

        if (c->isResolved())
        {
            resolved++;
        }
        else
        {
            open++;
        }
    }

    int total = open + resolved;

    out << "Total: " << total;
    out << " | Open: " << open;
    out << " | Resolved: " << resolved << "\n";

    return out.str();
}