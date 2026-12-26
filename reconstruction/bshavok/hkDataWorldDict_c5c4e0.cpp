// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc5c4e0 hkDataWorldDict::sub_140B80440
// CI hash: 0xc5c4e0 ?sub_140B80440@hkDataWorldDict@@QEAAXAEBVhkDataClassHandle@@PEAX@Z
// Adapted bodies: none.
#include "hkDataWorldDict_c5c4e0.h"

// Looks up the objects of a class. The tracker compares names by address, so its own copy of the name is used.
void hkDataWorldDict::sub_140B80440(const hkDataClassHandle& a_class, void* a_result)
{
    const char* const text = a_class.GetName();
    const char* const name = text ? m_tracker->Intern(text) : nullptr;
    m_tracker->FindObjects(name, a_result);
}
