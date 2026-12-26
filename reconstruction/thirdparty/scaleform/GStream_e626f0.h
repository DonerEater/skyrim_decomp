// Source exposure: mixed (the pinned image listing; through GString_e56050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GStream, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Write, WriteUInt32, WriteUInt8, WriteText: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_e56050.h"

class GStream
{
public:
    virtual ~GStream();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual std::int32_t Write(const void* a_buffer, std::int32_t a_numBytes);  // 09

    void WriteUInt32(std::uint32_t a_value) { Write(&a_value, 4); }
    void WriteUInt8(std::uint8_t a_value) { Write(&a_value, 1); }
    void WriteText(const GString& a_text);
};
