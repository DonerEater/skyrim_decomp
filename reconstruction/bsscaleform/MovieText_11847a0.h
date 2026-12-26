// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through HeapString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieText_11847a0::SetText: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapString: declared and labelled in the included header
// MovieText_11847a0, TextOwner11847a0, TextView11847a0, Function1180f60, SetText of TextView11847a0, owner, view, unk00, a_text, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HeapString.h"

class TextOwner11847a0
{
public:
    void Function1180f60();  // callee at 0x1180f60
};

class TextView11847a0
{
public:
    void SetText(const char* a_text, std::size_t a_size);  // callee at 0xe4ffd0
};

class MovieText_11847a0
{
public:
    void SetText(const HeapString& a_text);  // compared: 0x11847a0; a virtual table names it

    std::uint64_t     unk00[2];  // 00; starts with the virtual table
    TextOwner11847a0* owner;     // 10
    TextView11847a0*  view;      // 18
};
