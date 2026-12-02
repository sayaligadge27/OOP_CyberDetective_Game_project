public class PhishingCase extends CaseFile {
    private final String suspiciousUrl;

    public PhishingCase(String id, String title, String description, String severity, String suspiciousUrl) {
        super(id, title, description, severity);
        this.suspiciousUrl = suspiciousUrl;
    }
    @Override public String getCaseType() { return "Phishing"; }
    @Override public String investigate() {
        return "Check sender identity, inspect the URL domain, and avoid entering credentials. URL: " + suspiciousUrl;
    }
}
