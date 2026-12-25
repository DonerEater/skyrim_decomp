// Source exposure: mixed (the pinned image listing; the name MsgFormat from the CrashLogger PDB table through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6fc60 BoolFormatterd6fc60::BoolFormatterd6fc60
// CI hash: 0xd6fc60 ??0BoolFormatterd6fc60@@QEAA@AEAVMsgFormat@@_N@Z
// Adapted bodies: none.
#include "Objd6fc60.h"

// Keeps the message and the value; the text is chosen later.
BoolFormatterd6fc60::BoolFormatterd6fc60(MsgFormat& a_format, bool a_value) :
    Formatterd6fc60(a_format),
    value(a_value),
    hasSwitchText(false)
{}
