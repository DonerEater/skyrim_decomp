// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x59b760 Function59b760
// Adapted bodies: none
#include "FreeFunction_59b760.h"

// Releases global worker state, stops and deletes the worker thread, and clears both global entry arrays.
void Function59b760()
{
    g_callback_59b760 = nullptr;
    if (g_refObj_59b760 != nullptr) {
        g_refObj_59b760->Release();
    }
    g_refObj_59b760 = nullptr;
    if (g_thread_59b760 != nullptr) {
        g_thread_59b760->stopRequested = true;
        g_thread_59b760->StopSignal();
        g_thread_59b760->Join();
        delete g_thread_59b760;
        g_thread_59b760 = nullptr;
    }
    g_arrayA_59b760.Clear();
    g_arrayB_59b760.Clear();
}
