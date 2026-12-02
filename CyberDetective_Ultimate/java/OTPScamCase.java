public class OTPScamCase extends CaseFile {
    public OTPScamCase(String id, String title, String description, String severity) {
        super(id, title, description, severity);
    }
    @Override public String getCaseType() { return "OTP Scam"; }
    @Override public String investigate() {
        return "Never share an OTP, PIN, or verification code. Contact the service provider through its official channel.";
    }
}
