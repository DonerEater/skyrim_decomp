// Source exposure: mixed (the pinned image listing; the declarations of the included BSStorage.h and AutoMemContext.h, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing; storage and allocation-context types come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Handler148ada0, Slot00, Slot01, Slot02, ReadConverted, ReadValue148ada0, kMemContext148ada0: GUESS(low) STANDIN
// BSStorage, BSStorageDefs, AutoMemContext: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "AutoMemContext.h"
#include "BSStorage.h"

// Allocation context tag active while loading a 64-bit value from storage.
constexpr std::uint32_t kMemContext148ada0 = 0x18;

// Delegate used for newer format versions (>= 2) to read and convert the 64-bit value from storage.
class Handler148ada0
{
public:
    virtual void Slot00() = 0;                                                   // 00
    virtual void Slot01() = 0;                                                   // 01
    virtual void Slot02() = 0;                                                   // 02
    virtual bool ReadConverted(BSStorage* a_storage, std::uint64_t* a_out) = 0;  // 03
};

// Reads a 64-bit value directly for versions below 2 or delegates to a_handler for version 2 and above.
bool ReadValue148ada0(BSStorage* a_storage, Handler148ada0* a_handler, std::uint16_t a_version, std::uint64_t* a_out);  // compared: 0x148ada0
