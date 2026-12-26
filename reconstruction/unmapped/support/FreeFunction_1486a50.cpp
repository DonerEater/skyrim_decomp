// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1486a50 Listener_1486a50::Receive
// Adapted bodies: none.
#include "FreeFunction_1486a50.h"

// Handles an incoming event on the listener, dispatching errors, completion, or continuation based on status.
void Listener_1486a50::Receive(Event_1486a50&& a_event)
{
    if (a_event.result != 0) {
        Function1486700(a_event.result, a_event.info.Get());
    } else if (unk100 == 0) {
        // atomic: marks completion once across listener callbacks
        if (!_InterlockedExchange8(reinterpret_cast<volatile char*>(&flag11), 1)) {
            Slot04();
        }
    } else if (unk100 < 0) {
        Function1486700(Function13e3000(unk100), kStr_1b20e20);
    } else if (unk100 == 0x90312 && !Function147b3c0(unk68)) {
        if (unk120 > 0) {
            Function1483810();
        } else {
            Function1487350();
        }
    } else {
        FmtBuf_1486a50 msg;
        Function1486700(0x1000000000002ULL, msg.Function128d960(kStr_1b20e38, unk100).data());
    }
}
