// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126720 Obj126720::Function126720
// CI hash: 0x126720 ?Function126720@Obj126720@@QEAAXXZ
// 0x126750 Obj126720::Function126750
// CI hash: 0x126750 ?Function126750@Obj126720@@QEAAXXZ
// Adapted bodies: none.
#include "Obj126720.h"

// Sets the state bits, then calls the second virtual function.
void Obj126720::Function126720()
{
    SetStateBits();
    Slot01();
}

// Sets the state bits, then calls the second virtual function. Same code as Function126720.
void Obj126720::Function126750()
{
    SetStateBits();
    Slot01();
}
