public abstract class CaseFile {
    private final String caseId;
    private final String title;
    private final String description;
    private final String severity;
    private boolean resolved;

    protected CaseFile(String caseId, String title, String description, String severity) {
        this.caseId = caseId;
        this.title = title;
        this.description = description;
        this.severity = severity;
        this.resolved = false;
    }

    public String getCaseId() { return caseId; }
    public String getTitle() { return title; }
    public String getDescription() { return description; }
    public String getSeverity() { return severity; }
    public boolean isResolved() { return resolved; }
    public void resolve() { resolved = true; }
    public abstract String getCaseType();
    public abstract String investigate();

    public String summary() {
        return "[" + caseId + "] " + getCaseType() + " | " + title
            + " | Severity: " + severity + " | " + (resolved ? "Resolved" : "Open");
    }
}
