// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x549be0 Function549be0
// Adapted bodies: none
#include "FreeFunction_549be0.h"

template <class T>
static inline void DestroySingleton_549be0(T*& a_ptr)
{
    T* const ptr = a_ptr;
    if (ptr != nullptr) {
        ptr->~T();
        a_ptr = nullptr;
    }
}

// Tears down and clears global subsystem singletons under memory context 0x3A, then runs final shutdown calls.
void Function549be0()
{
    MemContextGuard_549be0 guard(0x3Au);

    DestroySingleton_549be0(g_obj1_549be0);
    DestroySingleton_549be0(g_obj2_549be0);
    g_ptr3_549be0 = nullptr;
    DestroySingleton_549be0(g_obj4_549be0);
    ShutdownStage1_549be0();
    g_ptr5_549be0 = nullptr;
    DestroySingleton_549be0(g_obj6_549be0);
    g_ptr7_549be0 = nullptr;
    DestroySingleton_549be0(g_obj8_549be0);
    DestroySingleton_549be0(g_obj9_549be0);
    ShutdownStage2_549be0();
}
