// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the lock state stand-in follows reconstruction/bshavok/hkReferencedObject.cpp (marked MIT for its community declarations; the lock state is original there), whose 0xaa2ab0 sets the same member.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xaa2ad0 FreeFunction_aa2ad0
// CI hash: 0xaa2ad0 ?FreeFunction_aa2ad0@@YAIXZ
// Adapted bodies: none; only the LockState layout comes from reconstruction/bshavok/hkReferencedObject.cpp
#include "FreeFunction_aa2ad0.h"

// Returns the value that 0xaa2ab0 stores in the lock state.
std::uint32_t FreeFunction_aa2ad0()
{
    return g_lockState->value;
}
