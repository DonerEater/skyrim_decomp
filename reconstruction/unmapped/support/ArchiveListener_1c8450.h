// Source exposure: mixed (this project's unit for 0x1b61e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// FixedString1c8450, ArchiveInfo1c8450, Archive1c8450, ArchiveList1c8450, ArchiveEvent1c8450, ArchiveListener_1c8450: GUESS(low) STANDIN
// a_text, data, GetInfoec6680, a_archive, Add1c5de0, a_name, a_info, a_result, g_archives2077e40, name, archive, ProcessEvent, a_event, a_source, guard, result, info: GUESS(low)
// LockGuard21a36b8, g_lock21a36b8: from the included headers, labelled there
#pragma once

#include "FreeFunction_1b61e0.h"

#include <cstdint>

class FixedString1c8450
{
public:
    explicit FixedString1c8450(const char* a_text);  // callee at 0xeb0f90
    ~FixedString1c8450();                            // callee at 0xeb1100

    const char* data;  // 00
};

struct ArchiveInfo1c8450;

struct Archive1c8450;

ArchiveInfo1c8450* GetInfoec6680(Archive1c8450* a_archive);  // callee at 0xec6680

// The list of 0x2077e40 with one more function.
struct ArchiveList1c8450
{
    // Puts an entry on the list; a_result is not looked at by the caller here.
    void Add1c5de0(const FixedString1c8450& a_name, ArchiveInfo1c8450* a_info, bool* a_result);  // callee at 0x1c5de0
};

extern ArchiveList1c8450 g_archives2077e40;  // data at 0x2077e40

// An archive that was opened.
struct ArchiveEvent1c8450
{
    const char*    name;     // 00
    Archive1c8450* archive;  // 08
};

class ArchiveListener_1c8450
{
public:
    virtual ~ArchiveListener_1c8450();  // 00
    virtual int ProcessEvent(const ArchiveEvent1c8450* a_event, void* a_source);  // 01, compared: 0x1c8450
};
