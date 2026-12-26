// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlaceObjectd401a0, PlaceObjectd40290, HasHandlers, kFlagsAndHandlers, GetHandlers: GUESS(low) STANDIN; two kinds of a movie tag whose data stay packed as in the file
// packedData, kHasHandlers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data and PlaceFlags::kHasClipActions of GFxPlaceObject2, which declares the same raw buffer at 08, sized by the length of the tag
// MovieTagd401a0: GUESS(low) STANDIN; the base with the table at 0x1a28d18
// EventHandlersd401a0, handlers, count: GUESS(low) STANDIN
// EventHandlerd401a0, unk00, unk08, action, a_object: GUESS(low) STANDIN
// GRefCountImpl: declared in GRefCountImpl.h; GMemoryHeap: declared in bsscaleform/GMemoryHeap.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bsscaleform/GMemoryHeap.h"
#include "GRefCountImpl.h"

// What a character does on some events.
struct EventHandlerd401a0
{
    ~EventHandlerd401a0()
    {
        if (action) {
            action->Release();
        }
    }

    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    std::uint64_t  unk00;   // 00
    std::uint64_t  unk08;   // 08
    GRefCountImpl* action;  // 10
};

// The handlers a tag gives to its character; it owns them.
struct EventHandlersd401a0
{
    ~EventHandlersd401a0()
    {
        const std::size_t handlerCount = count;
        for (std::size_t i = 0; i < handlerCount; ++i) {
            delete handlers[i];
        }
        g_globalHeap->Free(handlers);
    }

    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    EventHandlerd401a0** handlers;  // 00
    std::size_t          count;     // 08
};

// The common part of the tags; of its virtual functions only the destructor is declared.
class MovieTagd401a0
{
public:
    // One byte of flags and an unaligned pointer.
    static constexpr std::size_t kFlagsAndHandlers = 1 + sizeof(EventHandlersd401a0*);

    virtual ~MovieTagd401a0() {}
};

class PlaceObjectd401a0 : public MovieTagd401a0
{
public:
    static constexpr std::uint8_t kHasHandlers = 0x80;

    ~PlaceObjectd401a0() override;

    bool HasHandlers() const { return (packedData[0] & kHasHandlers) != 0; }

    // The pointer stands right behind the flags, not aligned.
    EventHandlersd401a0* GetHandlers() const
    {
        EventHandlersd401a0* handlers;
        std::memcpy(&handlers, packedData + 1, sizeof(handlers));
        return handlers;
    }

    // A raw buffer by design, as in the community GFxPlaceObject2. The first byte holds flags; the data can go on
    // behind the structure.
    std::uint8_t packedData[kFlagsAndHandlers];  // 08
};
static_assert(offsetof(PlaceObjectd401a0, packedData) == 8, "packed data offset");

class PlaceObjectd40290 : public MovieTagd401a0
{
public:
    static constexpr std::uint8_t kHasHandlers = 0x80;

    ~PlaceObjectd40290() override;

    bool HasHandlers() const { return (packedData[0] & kHasHandlers) != 0; }

    // The pointer stands right behind the flags, not aligned.
    EventHandlersd401a0* GetHandlers() const
    {
        EventHandlersd401a0* handlers;
        std::memcpy(&handlers, packedData + 1, sizeof(handlers));
        return handlers;
    }

    // A raw buffer by design, as in the community GFxPlaceObject2. The first byte holds flags; the data can go on
    // behind the structure.
    std::uint8_t packedData[kFlagsAndHandlers];  // 08
};
static_assert(offsetof(PlaceObjectd40290, packedData) == 8, "packed data offset");
