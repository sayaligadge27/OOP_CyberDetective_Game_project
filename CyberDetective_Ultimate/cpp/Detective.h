#ifndef DETECTIVE_H
#define DETECTIVE_H
#include "CaseFile.h"
#include <memory>
#include <vector>
#include <string>
class Detective {
    std::string name;
    std::vector<std::unique_ptr<CaseFile>> cases;
public:
    explicit Detective(std::string name);
    void addCase(std::unique_ptr<CaseFile> caseFile);
    void investigateAll() const;
    const std::vector<std::unique_ptr<CaseFile>>& getCases() const;
};
#endif
