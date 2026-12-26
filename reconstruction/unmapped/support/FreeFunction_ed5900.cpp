// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed5900 Functioned5900
// Adapted bodies: none.
#include "FreeFunction_ed5900.h"

// Flushes, destroys, and returns or frees the owned stream buffer under memory context 10.
void Functioned5900(Owner_ed5900* self)
{
    if (self->buf58 != nullptr) {
        MemContextScope_ed5900 scope(10u);
        self->buf58->~StreamBuf_ed5900();
        if (self->buf58->IsPooled()) {
            self->buf58->ReturnToPool();
        } else {
            StreamBuf_ed5900* buf = self->buf58;
            if (g_memState_ed5900 != 2u) {
                g_memManager_ed5900.Init(&g_memState_ed5900);
            }
            g_memManager_ed5900.Deallocate(buf, false);
        }
        self->buf58 = nullptr;
    }
}
