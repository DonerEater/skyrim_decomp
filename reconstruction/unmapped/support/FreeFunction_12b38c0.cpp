// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b38c0 Derived12b38c0::~Derived12b38c0
// CI hash: 0x12b38c0 ??_GDerived12b38c0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_12b38c0.h"

// Resets the owned child, tears down submembers and heap buffer, and destroys the base object.
Derived12b38c0::~Derived12b38c0()
{
    childA0.Reset();
}
