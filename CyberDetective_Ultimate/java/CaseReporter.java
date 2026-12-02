import java.util.List;

public class CaseReporter {
    public void printReport(List<CaseFile> cases) {
        System.out.println("\n=== CYBERDETECTIVE CASE REPORT ===");
        if (cases.isEmpty()) {
            System.out.println("No cases have been filed.");
            return;
        }
        for (CaseFile c : cases) System.out.println(c.summary());
        long open = cases.stream().filter(c -> !c.isResolved()).count();
        System.out.println("Total: " + cases.size() + " | Open: " + open
            + " | Resolved: " + (cases.size() - open));
    }
}
