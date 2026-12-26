// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CacheDrive: CRASHLOGGER_PDB(59818@2026.10.24)
// CacheDrive::Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResumeImpl, impl, state, kFinished, refCount, DecRef, unk00, unk08, unk54: GUESS(low)
// Partial declaration of CacheDrive for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"

namespace BSResource
{
    class CacheDrive
    {
    public:
        // The shared state of the drive, reference counted.
        class Impl
        {
        public:
            static constexpr std::uint32_t kFinished = 4;

            virtual ~Impl();  // 00

            // Drops one reference and returns how many remain.
            long DecRef()
            {
                // The count is shared between threads.
                return _InterlockedDecrement(&refCount);
            }

            std::uint8_t  unk08[0x48];  // 08
            long          refCount;     // 50
            std::uint8_t  unk54[0x1C];  // 54
            // Another thread changes the state while the drive reads it.
            std::atomic<std::uint32_t> state;  // 70
        };
        static_assert(offsetof(Impl, refCount) == 0x50, "refCount offset");
        static_assert(offsetof(Impl, state) == 0x70, "state offset");

        void ResumeImpl();  // compared: 0xed8250

        std::uint8_t          unk00[0x10];  // 00
        BSTSmartPointer<Impl> impl;         // 10
    };
}
