// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters3.h).
// Code origin: explicit instantiations of the merged template unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0) for a text of three characters.
// SPDX-License-Identifier: CC0-1.0
// FixedText13dffb0, Parts13dffb0, CheckRoom, Copier, a_text, a_fits, a_message: GUESS(low) STANDIN; named after the address of the append method
// Adapted bodies: none here; Append and Reserve are the bodies of FixedText1259ff0.h
#pragma once

#include "../wrappers/GuardedLogEmitters3.h"
#include "CheckedCopy13e2a80.h"
#include "FixedText1259ff0.h"

// The two helpers of this text type.
struct Parts13dffb0
{
    using Copier = CheckedCopy13e2a80;
    // Presumably writes a_message to the log when a_fits is false.
    static void CheckRoom(void* a_text, bool a_fits, const char* a_message) { GuardedLogEmitters3::Wrap13e0240(a_text, a_fits, a_message); }
};

// Text with room for three characters.
using FixedText13dffb0 = FixedText1259ff0<3, Parts13dffb0>;
static_assert(offsetof(FixedText13dffb0, length) == 0x08, "FixedText13dffb0::length offset");
static_assert(offsetof(FixedText13dffb0, text) == 0x10, "FixedText13dffb0::text offset");
static_assert(sizeof(FixedText13dffb0) == 0x18, "FixedText13dffb0 size");
