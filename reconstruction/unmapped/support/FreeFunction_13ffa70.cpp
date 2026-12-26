// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x13ffa70 Function13ffa70
// Adapted bodies: none
#include "FreeFunction_13ffa70.h"

// Clears *errOut and parses four sequential fields into out, stopping early if any read fails.
void Function13ffa70(void* arg1, Out_13ffa70* out, void** errOut, void* arg4)
{
    *errOut = nullptr;
    Reader_13ffa70 readerBool(arg1, errOut, arg4);
    Reader_13ffa70 readerB(arg1, errOut, arg4);
    Reader_13ffa70 readerA(arg1, errOut, arg4);

    if (!ReadFieldA_13ee540(&readerA, g_keyA_13ffa70, out, nullptr, false)) {
        return;
    }
    if (!ReadFieldB_13ed4a0(&readerB, g_keyB_13ffa70, &Callback_1401aa0, &out->field48, false)) {
        return;
    }
    if (!ReadFieldBool_1447b10(&readerBool, g_keyC_13ffa70, &out->flag50, nullptr, false)) {
        return;
    }
    ReadFieldBool_1447b10(&readerBool, g_keyD_13ffa70, &out->flag51, nullptr, false);
}
