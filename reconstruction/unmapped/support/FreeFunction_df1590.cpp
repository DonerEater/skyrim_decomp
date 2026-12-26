// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf1590 Derived_df1590::~Derived_df1590
// CI hash: 0xdf1590 ??_GDerived_df1590@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_df1590.h"

// Reset the handler callbacks and clean up owned pool blocks before base teardown.
Derived_df1590::~Derived_df1590()
{
    handler->ResetB(nullptr);
    handler->ResetA(nullptr);
    CleanupDerived_df1590(this);
}
