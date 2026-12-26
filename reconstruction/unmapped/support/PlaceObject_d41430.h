// Source exposure: mixed (this project's unit for 0xd40290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PlaceObject_d41430: GUESS(low) STANDIN
// HasHandlers, GetData, GetHandlers, handlers, flags: GUESS(low)
// kHasHandlers, MovieTagd401a0, EventHandlersd401a0: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/PlaceObjectd401a0.h"

#include <cstdint>
#include <cstring>

// The tag of the included header as large as its creator allocates it; the data goes on behind the structure.
class PlaceObject_d41430 : public MovieTagd401a0
{
public:
    static constexpr std::uint8_t kHasHandlers = 0x80;

    PlaceObject_d41430();

    // The handlers exist only when the flag says so. The image also has it as a function of its own, at 0xd40290.
    ~PlaceObject_d41430() override
    {
        if (HasHandlers()) {
            delete GetHandlers();
        }
    }

    // The packed data as the file has them: a byte of flags, then what the flags announce.
    const std::uint8_t* GetData() const { return &flags; }

    bool HasHandlers() const { return (GetData()[0] & kHasHandlers) != 0; }

    // The pointer stands right behind the flags, not aligned.
    EventHandlersd401a0* GetHandlers() const
    {
        EventHandlersd401a0* handlers;
        std::memcpy(&handlers, GetData() + 1, sizeof(handlers));
        return handlers;
    }

    std::uint8_t flags;  // 08; the rest of the packed data follows the structure
};
