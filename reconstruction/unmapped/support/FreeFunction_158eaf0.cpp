// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158eaf0 Obj158eaf0::Obj158eaf0
// CI hash: 0x158eaf0 ??0Obj158eaf0@@QEAA@PEAURef158eaf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_158eaf0.h"

// Initializes the three 65535-entry lookup tables and retains the parent reference.
Obj158eaf0::Obj158eaf0(Ref158eaf0* a_ref) :
    unk00(0),
    tableA(nullptr),
    tableB(nullptr),
    tableC(nullptr),
    ref20(a_ref)
{
    tableA = new EntryA158eaf0[0xFFFF];
    tableB = new EntryB158eaf0[0xFFFF];
    tableC = new EntryC158eaf0[0xFFFF];
}
