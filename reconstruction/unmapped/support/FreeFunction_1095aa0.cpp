// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1095aa0 Derived_1095aa0::`scalar deleting destructor'
// CI hash: 0x1095aa0 ??_GDerived_1095aa0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_1095aa0.h"

// Emission helper, not compared, so the vftable and scalar deleting destructor are emitted in this unit.
Derived_1095aa0::Derived_1095aa0()
{
}

// Clears the global hash map and frees the global buffer under allocation context 0x2F.
Derived_1095aa0::~Derived_1095aa0()
{
    {
        AllocContextGuard_1095aa0 guard(0x2Fu);
        g_table3337af8.Clear();
        FreeMem_ceb3b0(g_ptr3338718);
    }
    g_ptr3338718 = nullptr;
}
