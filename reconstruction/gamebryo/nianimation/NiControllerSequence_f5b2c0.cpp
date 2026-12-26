// Source exposure: mixed (sibling study reference fo4-private, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xf5b2c0 SequenceTagf5b0e0::`vector deleting destructor'
// CI hash: 0xf5b2c0 ??_ESequenceTagf5b0e0@@QEAAPEAXI@Z
// Adapted bodies: the emission helper, from 0xf5b210 (reconstruction/gamebryo/nimain/NiPointerArrayf5b210.cpp)
#include "NiControllerSequence_f5b2c0.h"

// Releases the five strings; the destructor is visible here because the function holds it inline.
inline SequenceTagf5b0e0::~SequenceTagf5b0e0() = default;

// emission helper, not compared
void NiControllerSequence_f5b2c0::FreeTags(SequenceTagf5b0e0* a_tags)
{
    delete[] a_tags;
}
