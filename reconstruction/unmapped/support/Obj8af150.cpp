// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8af150 Obj8af150::Obj8af150
// CI hash: 0x8af150 ??0Obj8af150@@QEAA@M@Z
// Adapted bodies: none
#include "Obj8af150.h"

// Clears the pointer, sets the number at 10 to -1, keeps the duration and starts the timer with the current time and
// that duration; the first member is left unset.
Obj8af150::Obj8af150(float a_duration) :
    unk08(nullptr),
    unk10(-1),
    duration(a_duration)
{
    startTimer.Set(a_duration);
}
