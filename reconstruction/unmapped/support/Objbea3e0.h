// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objbea3e0, Listenerbea3e0, Callbackbea3e0: STANDIN GUESS(low); the class is not identified
// Objbea3e0::Functionbea3e0, Listenerbea3e0::Slot00, Listenerbea3e0::Slot01, unk00, unk20, unk38, listener, callback, callbackData, unk58, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Presumably an object that is told about the data at 20.
class Listenerbea3e0
{
public:
    virtual void Slot00();                                   // 00
    virtual void Slot01(std::uint32_t, const void*);         // 01
};

using Callbackbea3e0 = void (*)(std::uint32_t, const void*, void*);

class Objbea3e0
{
public:
    void Functionbea3e0();  // compared: 0xbea3e0

    std::uint8_t    unk00[0x20];   // 00
    std::uint8_t    unk20[0x18];   // 20
    std::uint32_t   unk38;         // 38
    Listenerbea3e0* listener;      // 40
    Callbackbea3e0  callback;      // 48
    void*           callbackData;  // 50
    void*           unk58;         // 58
    bool            unk60;         // 60
};
static_assert(offsetof(Objbea3e0, unk20) == 0x20, "Objbea3e0::unk20 offset");
static_assert(offsetof(Objbea3e0, unk38) == 0x38, "Objbea3e0::unk38 offset");
static_assert(offsetof(Objbea3e0, listener) == 0x40, "Objbea3e0::listener offset");
static_assert(offsetof(Objbea3e0, callback) == 0x48, "Objbea3e0::callback offset");
static_assert(offsetof(Objbea3e0, callbackData) == 0x50, "Objbea3e0::callbackData offset");
static_assert(offsetof(Objbea3e0, unk60) == 0x60, "Objbea3e0::unk60 offset");
