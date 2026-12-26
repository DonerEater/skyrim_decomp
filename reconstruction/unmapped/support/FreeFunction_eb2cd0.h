// Source exposure: mixed (community declarations through included shared headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from included header BSSpinLockGuard_199fa0.h, labelled there
// Entry_eb2cd0, BucketTable_eb2cd0, GetBucketTable_eb2af0, CreateEntry_eb27d0, CompareWideCI_eb2cd0, Functioneb2cd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

extern "C" __declspec(dllimport) int __cdecl CompareWideCI_eb2cd0(const wchar_t* a_lhs, const wchar_t* a_rhs);  // IAT at 0x17c9130 (_wcsicmp)

struct Entry_eb2cd0
{
    // Atomically increments the 15-bit reference count unless saturated.
    void Acquire()
    {
        std::uint32_t expected = flags08;
        std::uint32_t prev;
        do {
            prev = expected;
            if ((prev & 0x7FFFu) >= 0x7FFFu) {
                break;
            }
            // Atomically increment the 15-bit reference count without overflowing into the wide flag.
            expected = static_cast<std::uint32_t>(_InterlockedCompareExchange(
                reinterpret_cast<volatile long*>(&flags08),
                static_cast<long>(prev + 1),
                static_cast<long>(prev)));
        } while (expected != prev);
    }

    Entry_eb2cd0* next00;   // 00
    // volatile: reference count and wide flag modified atomically across threads
    volatile std::uint32_t flags08;   // 08
    std::uint32_t          unk0C;     // 0C
    std::uint32_t          length10;  // 10
    std::uint32_t          unk14;     // 14
    wchar_t                text18[1]; // 18
};
static_assert(offsetof(Entry_eb2cd0, flags08) == 0x08, "Entry_eb2cd0::flags08 offset");
static_assert(offsetof(Entry_eb2cd0, text18) == 0x18, "Entry_eb2cd0::text18 offset");

struct BucketTable_eb2cd0
{
    Entry_eb2cd0* buckets[0x10000];  // 00000
    BSSpinLock    locks[0x20];       // 80000
};
static_assert(offsetof(BucketTable_eb2cd0, locks) == 0x80000, "BucketTable_eb2cd0::locks offset");

BucketTable_eb2cd0* GetBucketTable_eb2af0();  // callee at 0xeb2af0
void CreateEntry_eb27d0(Entry_eb2cd0** a_out, const wchar_t* a_str, std::uint32_t a_hash, std::uint32_t a_len, std::uint32_t a_byteSize, bool a_wide);  // callee at 0xeb27d0

void Functioneb2cd0(Entry_eb2cd0** a_out, const wchar_t* a_str, std::uint32_t a_hash, std::uint32_t a_len);  // compared: 0xeb2cd0
