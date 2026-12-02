#ifndef PHISHINGCASE_H
#define PHISHINGCASE_H
#include "CaseFile.h"
class PhishingCase : public CaseFile {
    std::string url;
public:
    PhishingCase(std::string id, std::string title, std::string description, std::string severity, std::string url);
    std::string caseType() const override;
    std::string investigate() const override;
};
#endif
