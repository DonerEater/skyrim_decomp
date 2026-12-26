// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkStreamWriter.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// P, hkCrcStreamWriter, Unk_01, Unk_02, IsGood, Write, a_buffer, a_count, crc: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStreamWriter.h"

// A stream writer that keeps nothing but a checksum of what it is given.
template <class T, T P>
class hkCrcStreamWriter : public hkStreamWriter
{
public:
    virtual void Unk_01();                                  // 01
    virtual void Unk_02();                                  // 02
    virtual bool IsGood() const;                            // 03
    virtual int  Write(const void* a_buffer, int a_count);  // 04, compared: 0xab2620

    T crc;  // 10
};
