#ifndef CASEFILE_H
#define CASEFILE_H
#include <string>

class CaseFile {
protected:
    std::string id, title, description, severity;
    bool resolved;
public:
    CaseFile(std::string id, std::string title, std::string description, std::string severity);
    virtual ~CaseFile() = default;
    virtual std::string caseType() const = 0;
    virtual std::string investigate() const = 0;
    std::string summary() const;
    void resolve();
    bool isResolved() const;
};
#endif
