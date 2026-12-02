# Cyber Detective — Casebook

The playable campaign includes eight case records, each loaded into the message, evidence, decision, result, and mission selection screens by `game.js`.

| # | Case | District | Correct classification | Core indicators |
|---|---|---|---|---|
| 1 | Phishing Emails | City Bank | Scam | Unknown sender, shortened link, urgent threat |
| 2 | Fake Banking Alerts | Finance District | Scam | Unverified callback, unexpected payment, pressure |
| 3 | QR Code Scams | Mall Area | Scam | Unexpected prize, unknown destination, asks for PIN |
| 4 | Impersonation | Social Media | Scam | Unusual request, secrecy, unverified identity |
| 5 | Malicious Downloads | Tech Park | Scam | Untrusted installer, asks to disable security, cracked software |
| 6 | Social Engineering | Office Hub | Scam | Requests one-time code, threatens suspension, unverified caller |
| 7 | Account Takeover Alert | Metro Station | Safe (verify context) | Directs to official app, no external login link |
| 8 | Legitimate Maintenance Message | School Campus | Safe (verify context) | Expected notice, known portal, no credential request |

## Gameplay loop
1. Select a mission.
2. Explore the animated city with WASD / arrow keys; hold Shift to run.
3. Move near the objective beacon and press E or click Investigate.
4. Read the message, inspect evidence, and use URL/sender/detail tools.
5. Classify the message as Safe, Suspicious, or Scam.
6. Review the explanation and choose a follow-up action.
7. Continue to the next case; score, XP and completion are stored locally in the browser.

This is an offline browser project. It does not send reports to a real bank or messaging provider; follow-up buttons explain safe actions rather than performing external actions.
