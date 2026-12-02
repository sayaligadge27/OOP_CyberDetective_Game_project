# Cyber Detective — Ultimate Playable Campaign

## Run it
- Windows: double-click `START_GAME.bat`.
- Or open `index.html` in a modern browser.
- If local-file restrictions apply, open this folder in VS Code and run it with Live Server.

## What is included
- Nine connected screens: main menu, playable city, threat notification, evidence lab, decision screen, result/explanation, eight-mission selection, progress HUD, and mission complete.
- Nine local scene-art assets used as atmospheric backdrops; gameplay controls and content are real HTML/JavaScript, not one flat screenshot.
- Animated procedural canvas city with a player-controlled detective, neon skyline, moving traffic, perspective street grid, objective beacon and distance readout.
- Eight complete mission records with sender, message, URL/context, clues, classification, explanation, and safety tip. See `CASEBOOK.md`.
- URL scan / sender check / details controls, Safe / Suspicious / Scam decision controls, follow-up actions, XP, score, mission completion and localStorage save.
- Keyboard and touch movement controls.

## Controls
- `W A S D` or arrow keys: move.
- Hold `Shift`: run.
- `E` or `Enter`: interact with the objective when close enough.
- On decision screen: `1` Safe, `2` Suspicious, `3` Scam.
- `Esc`: pause modal.

## Notes
This is a self-contained 2D/pseudo-3D browser game, not a photorealistic 3D engine. It runs offline and does not need a backend. Follow-up actions are educational UI feedback, not real-world message blocking or reporting. Progress is saved in the current browser profile. A full live-browser playthrough has not been independently performed.
