// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: follows the merged reader constructor in bshavok/HavokStreambufReader_3fdb20.cpp (0x3fdb20), with the two added members and the mode from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokStreambufWriter, hkStreamWriter_3fdba0: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the suffix of the base is ours
// unk10, unk14, a_mode, kModeOne, kModeTwo: GUESS(low); the meaning of the mode and of the stored values is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// Reduced to its constructor and destructor. The merged hkStreamWriter.h leaves out the base that the RTTI names.
class hkStreamWriter_3fdba0 : public hkReferencedObject
{
public:
    // Starts with one reference and with the size value for which the deleting destructor uses the class size.
    hkStreamWriter_3fdba0()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
    ~hkStreamWriter_3fdba0() override;  // 00
};

class HavokStreambufWriter : public hkStreamWriter_3fdba0
{
public:
    HavokStreambufWriter(std::int32_t a_mode);  // compared: 0x3fdba0
    ~HavokStreambufWriter() override;           // 00

    std::uint32_t unk10;  // 10
    bool          unk14;  // 14
};
static_assert(offsetof(HavokStreambufWriter, unk10) == 0x10, "HavokStreambufWriter::unk10 offset");
static_assert(offsetof(HavokStreambufWriter, unk14) == 0x14, "HavokStreambufWriter::unk14 offset");
static_assert(sizeof(HavokStreambufWriter) == 0x18, "HavokStreambufWriter size");
