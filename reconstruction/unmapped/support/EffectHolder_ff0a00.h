// Source exposure: mixed (the pinned image listing; through NiPointer.h, QueuedEntryHandle_beaf00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EffectHolderBase, unk00, EffectHolder, Destroy, entry, object, unk28: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "QueuedEntryHandle_beaf00.h"
#include "gamebryo/nimain/NiPointer.h"

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
class EffectHolderBase
{
public:
    ~EffectHolderBase();  // callee at 0x222980

    std::uint8_t unk00[0x18];  // 00
};
class EffectHolder : public EffectHolderBase
{
public:
    ~EffectHolder() {}
    static void Destroy(EffectHolder* a_holder);

    QueuedEntryHandle      entry;        // 18
    NiPointer<NiRefObject> object;       // 20
    std::uint8_t           unk28[0x10];  // 28
};
