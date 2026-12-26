// Source exposure: mixed (community headers; sibling sources, none opened; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_6_f4.cpp:38 resembles BSCriticalSection::BSCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CRITICAL_SECTION, CRITICAL_SECTION::debugInfo, CRITICAL_SECTION::lockCount, CRITICAL_SECTION::recursionCount, CRITICAL_SECTION::owningThread, CRITICAL_SECTION::lockSemaphore, CRITICAL_SECTION::spinCount, BSCriticalSection::criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uintptr_t, a_section, BSCriticalSection: GUESS(low)
// InitializeCriticalSection: OBSERVED
#pragma once

#include <cstdint>

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8260

class BSCriticalSection
{
public:
    // Makes the section ready for use.
    BSCriticalSection() { InitializeCriticalSection(&criticalSection); }
    ~BSCriticalSection();

    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");
