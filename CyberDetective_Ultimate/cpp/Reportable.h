#ifndef REPORTABLE_H
#define REPORTABLE_H
#include <string>
class Reportable {
public:
    virtual ~Reportable() = default;
    virtual std::string generateReport() const = 0;
};
#endif
