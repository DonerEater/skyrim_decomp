// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included header names its own
// bgs, saveload, LoadEntryRequest: EXE_RTTI
// kLoadEntryFlags, LoadEntryRequest::entry, request, a_entry: GUESS(low)
#pragma once

#include "BGSSaveLoadManager.h"

namespace bgs
{
    namespace saveload
    {
        // The request that loads one save entry.
        class LoadEntryRequest : public Request
        {
        public:
            static constexpr std::uint32_t kLoadEntryFlags = 0x50001000;

            // Makes a request for one entry.
            explicit LoadEntryRequest(BGSSaveLoadFileEntry* a_entry) : Request(kLoadEntryFlags, kRequestArg2), entry(a_entry) {}
            ~LoadEntryRequest() override;  // 00

            BGSSaveLoadFileEntry* entry;  // 18
        };
        static_assert(sizeof(LoadEntryRequest) == 0x20, "LoadEntryRequest size");
    }
}
