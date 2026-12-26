// Source exposure: mixed (the pinned image listing; community declarations and sibling-build declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestEntrybc5170, a_path, a_result, a_allowSearch, a_priority, a_arguments: GUESS(low)
// EntryHandle_bc8c30::Reset, EntryHandle_bc8c30::entry: GUESS(low) STANDIN
// kFound, kNoPath, g_pathPrefix20c5a40: GUESS(low)
// EntryDatabase_bc8c30, RequestArguments_bc8c30, RequestResult: from gamebryo/nianimation/EntryDatabase_bc8c30.h, labelled there
// Entrybc8780, Functionbc8780, Global32045f0: from FreeFunction_bc8780.h and Global32045f0.h, labelled there
// PathBuffer, FormatPathecdeb0: from skyrim_shared/audio/BGSSoundDescriptorForm_559970.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/EntryDatabase_bc8c30.h"
#include "../../skyrim_shared/audio/BGSSoundDescriptorForm_559970.h"
#include "FreeFunction_bc8780.h"

// Holds one use of a loaded entry.
class EntryHandle_bc8c30
{
public:
    // Gives the entry back.
    void Reset()
    {
        if (entry) {
            Entrybc8780* const old = entry;
            entry = nullptr;
            Functionbc8780(old);
        }
    }

    Entrybc8780* entry;  // 00
};

// Two more results; the shared enum does not have them.
constexpr RequestResult kFound = static_cast<RequestResult>(0);
constexpr RequestResult kNoPath = static_cast<RequestResult>(1);

extern const char* g_pathPrefix20c5a40;  // data at 0x20c5a40

RequestResult RequestEntrybc5170(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch, std::uint32_t a_priority, const RequestArguments_bc8c30& a_arguments);  // compared: 0xbc5170
