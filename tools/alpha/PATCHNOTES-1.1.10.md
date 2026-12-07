**Ocarina Reborn v1.1.10 — Stability Fixes**

**🛠️ Stability**
- Fixed a rare start failure on AMD graphics cards: the game no longer gives up when the driver briefly reports an error right after the window opens.
- Fixed a case where a newly started game thread could take over an old thread's state and silently not start.
- Safer graphics data handling: lists of textures, images and buffers are fully checked before they are read.

**💬 Dialogue**
- With **Text speed** above Normal, the sages' last words on the white screen after a temple are no longer cut off. That screen now keeps the game's own pace so the voice finishes; all other dialogue stays as fast as you chose.

**ℹ️ Updating**
- Install over your existing version, then let the launcher update the game. The game code is rebuilt once, so it takes a few minutes longer than usual.
- Shader caches stay: no full shader preparation is needed for this update. Saves and settings stay.

**📊 Help us improve**
- If you notice stutters or crashes, press **Ctrl+F8** when it happens, close the game and create a **Debug Package** in the launcher.
- Post it in **#post-your-logs-here** with the area and what happened.

Thanks for testing! 💙
