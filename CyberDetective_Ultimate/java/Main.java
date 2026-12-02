public class Main {
    public static void main(String[] args) {
        Detective detective = new Detective("Alex Morgan");
        detective.addCase(new PhishingCase("CD-101", "Fake bank KYC email",
            "Email requests urgent account verification.", "High", "https://example.invalid/login"));
        detective.addCase(new OTPScamCase("CD-102", "Unexpected OTP call",
            "Caller asks the victim to read out a one-time password.", "Critical"));

        detective.investigateAll();
        detective.getCases().get(0).resolve();
        new CaseReporter().printReport(detective.getCases());
    }
}
