#ifndef OTPSCAMCASE_H
#define OTPSCAMCASE_H
#include "CaseFile.h"
class OTPScamCase : public CaseFile {
public:
    OTPScamCase(std::string id, std::string title, std::string description, std::string severity);
    std::string caseType() const override;
    std::string investigate() const override;
};
#endif
