/* (hookshot) The sages' last words on the white screen keep the game's own text pace. After a temple the game shows a sage's
   last words alone on a white screen, read aloud, and closes it a while after the last letter appears: a faster Text speed
   brought that forward and cut the voice off (at Instant after ~3 s instead of ~9.5 s). nx2/oot_patches.py calls this
   right after a dialog screen's text lookup (f_80a8c460, at 0x80a8c4b0: w0 0 when found, x20 the address of the message
   file's name pointer); while the last text opened is one of the sages' (EventFlowMsg/Dm_Awake_<sage>_Get), the letters'
   step is left as the game's (hos_text_read_aloud, read at the text speed's scale). Other dialogue stays as fast as chosen.
   HOS_OOT_TEXT_ALOUD=0: as before. */
#include "hos.h"
#include <stdlib.h>
#include <string.h>

volatile int hos_text_read_aloud;

void hos_oot_text_opened(Ctx *c) {
    static int on = -1;
    if (on < 0) on = !getenv("HOS_OOT_TEXT_ALOUD") || atoi(getenv("HOS_OOT_TEXT_ALOUD")) != 0;
    if (!on || (uint32_t)c->x[0] != 0) return;   /* (not found: the last text opened stays what it was) */
    const uint64_t holder = c->x[20], name = holder ? recomp_load64(c, holder) : 0;
    char file[64];
    size_t n = 0;
    for (; name && n + 1 < sizeof file; n++) {
        const char ch = (char)recomp_load8(c, name + n);
        if (!ch) break;
        file[n] = ch;
    }
    file[n] = 0;
    static const char prefix[] = "EventFlowMsg/Dm_Awake_", suffix[] = "_Get";
    const size_t p = sizeof prefix - 1, s = sizeof suffix - 1;
    hos_text_read_aloud = n > p + s && !strncmp(file, prefix, p) && !strcmp(file + n - s, suffix);
}
