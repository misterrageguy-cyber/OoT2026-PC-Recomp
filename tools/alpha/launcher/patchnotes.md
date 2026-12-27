**Ocarina Reborn v1.1.12 - GPU memory and shader cache**

- **Rendering** - Fixed a lookup that could miss part of a larger GPU memory region when a smaller one overlapped it.
- **Memory tracking** - The renderer can now grow its list of memory regions. Releasing the same region twice no longer removes another active entry.
- **Steam on Windows** - Disabled duplicate Vulkan shader recording for this process. NVIDIA users launching through Steam may see less repeat shader preparation when Steam redirects the game to an empty cache. Existing cache files stay in place.

Restart the launcher and select **Update**. No gameplay or regression tests were run. If you see missing graphics or repeated shader preparation, please post a fresh **Debug Package** in **#post-your-logs-here** and mention whether you launched through Steam.
