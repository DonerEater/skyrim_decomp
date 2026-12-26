// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: follows the merged reader constructor in bshavok/HavokStreambufReader_3fdb20.cpp (0x3fdb20), with the two added members and the mode from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fdba0 HavokStreambufWriter::HavokStreambufWriter
// CI hash: 0x3fdba0 ??0HavokStreambufWriter@@QEAA@H@Z
// Adapted bodies: the count and size set-up of the base constructor in the header, from its reader twin 0x3fdb20 (reconstruction/bshavok/HavokStreambufReader_3fdb20.cpp).
#include "HavokStreambufWriter_3fdba0.h"

// The two modes for which the constructor replaces the default value.
constexpr std::int32_t kModeOne = 1;
constexpr std::int32_t kModeTwo = 2;

// Starts with a value picked from the mode (4 for mode 1, 0 for mode 2, else 1) and with a cleared flag.
HavokStreambufWriter::HavokStreambufWriter(std::int32_t a_mode) :
    unk10(1),
    unk14(false)
{
    switch (a_mode) {
    case kModeOne:
        unk10 = 4;
        break;
    case kModeTwo:
        unk10 = 0;
        break;
    }
}
