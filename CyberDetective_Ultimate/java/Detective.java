import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

public class Detective {
    private final String name;
    private final List<CaseFile> cases = new ArrayList<>();

    public Detective(String name) { this.name = name; }
    public String getName() { return name; }
    public void addCase(CaseFile caseFile) { cases.add(caseFile); }
    public List<CaseFile> getCases() { return Collections.unmodifiableList(cases); }

    public void investigateAll() {
        for (CaseFile c : cases) {
            System.out.println(c.summary());
            System.out.println("  " + c.investigate());
        }
    }
}
