// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xe5960 (unmapped/support/FreeFunction_e5960): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x7830 Function7830
#include "FreeFunction_7830.h"
#include <new>

// Constructs the global list at 0x369acf8 in place and registers its exit cleanup callback.
int Function7830()
{
    new (&g_list_369acf8) List7830;
    return RegisterAtExit_15a7930(&Cleanup_173b9c0);
}
