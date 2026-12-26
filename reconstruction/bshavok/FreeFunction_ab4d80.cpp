// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab4d80 Functionab4d80
// CI hash: 0xab4d80 ?Functionab4d80@@YAXPEBDPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_ab4d80.h"

// Passes a whole text on to the string buffer given as the context. Its address is handed to another function as a callback.
void Functionab4d80(const char* a_text, void* a_context)
{
    static_cast<hkStringBuf*>(a_context)->Functionaae3a0(a_text, -1);
}
