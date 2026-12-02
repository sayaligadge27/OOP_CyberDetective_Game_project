# Cyber Detective — 3D Immersive Mode

This is an added web-only 3D game mode. Existing Java/C++ files are not modified.

## Run it
1. Extract the project ZIP.
2. Open the `CyberDetective_Ultimate` folder in VS Code.
3. Start `index.html` with the Live Server extension (recommended), or serve the folder with any local HTTP server.
4. On the dashboard, click **ENTER 3D WORLD**.
5. Use **W/A/S/D** or arrow keys to move, **Shift** to run, and **E** to investigate. Touch controls appear on smaller screens.
6. Reach the glowing objective to trigger the case notification. Open the case file, inspect clues with the tools, then choose **SCAM**, **SUSPICIOUS**, or **SAFE**.
7. Read the feedback and use **NEXT MISSION**. Progress and score save in browser local storage.

## Eight missions
1. Fake bank alert
2. OTP trap
3. Unknown attachment
4. Too-good shopping deal
5. CEO impersonation
6. Data-breach link
7. Ransom note
8. Final investigation

Each mission changes the 3D environment palette, district label, evidence, clues, and answer. Scoring: correct answer = 100 score / 50 XP; incorrect answer = 20 score / 10 learning XP. Cases only count as cleared on correct answers.

## Important technical note
The 3D scene uses Three.js from jsDelivr CDN, so an internet connection is needed when opening the 3D mode. Use a local HTTP server rather than opening the HTML file directly for the most reliable behavior. The existing C++ and Java files are unchanged; this is a browser-side web game, not a C++ game-engine build.

## Updated full-screen experience
- The 3D scene now fills the entire browser area below the top HUD; the case UI floats over the game instead of leaving a blank side column.
- Each of the eight cases has a distinct 3D landmark/environment (bank, telecom plaza, industrial loading bay, neon market, corporate HQ, server room, lockdown zone, and cyber command center).
- Case prompts and feedback are shortened for quick game-style decisions. The three answer options are displayed directly over the 3D scene.
- The supplied `assets/visual_reference.png` screenshot is included, and its main-menu panel crop (`assets/main-menu-reference.png`) is used as the actual front-page background. Menu controls remain clickable HTML controls.
- Original C++ files are not modified by this visual/gameplay update.


## Connected campaign (updated)
- Home Play opens Mission Zone.
- Selecting any mission card or home-screen case opens the matching 3D level (`immersive-3d.html?case=1` through `?case=8`).
- The 3D Cases menu allows direct access to all eight levels.
- Procedural sound effects play for interface clicks, alerts, answers, and detective footsteps while moving. Use SOUND ON/OFF in the 3D HUD.
- Sound is generated locally with Web Audio; no sound files or server required.
