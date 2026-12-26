// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xee8d80 Stringee8d80::`vector deleting destructor'
// CI hash: 0xee8d80 ??_EStringee8d80@@QEAAPEAXI@Z
// Adapted bodies: the emission helper, from 0xf5b210 (reconstruction/gamebryo/nimain/NiPointerArrayf5b210.cpp)
#include "Stringee8d80.h"

// emission helper, not compared
void FreeStrings_ee8d80(Stringee8d80* a_strings)
{
    delete[] a_strings;
}
