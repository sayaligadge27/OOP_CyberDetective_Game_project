#ifndef CASEREPORTER_H
#define CASEREPORTER_H
#include "Reportable.h"
#include "Detective.h"
class CaseReporter : public Reportable {
    const Detective& detective;
public:
    explicit CaseReporter(const Detective& detective);
    std::string generateReport() const override;
};
#endif
