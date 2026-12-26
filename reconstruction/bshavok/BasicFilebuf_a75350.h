// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// BasicFilebuf_a75350: EXE_RTTI STANDIN; std::basic_filebuf<char, std::char_traits<char>>
// MbState_a75350, Fpos_a75350, g_fsetpos_a75350, EndWrite, ResetBack, SeekPos, wchar, byte, state, fpos, offset, file, unk00, unk7C, a_fpos, a_off, a_state, a_pos, a_mode: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::int32_t (*const g_fsetpos_a75350)(void* a_file, const std::int64_t* a_pos);

// Stand-in for MSVC's 8-byte, 4-byte-aligned mbstate_t.
struct MbState_a75350
{
    std::uint32_t wchar;  // 00
    std::uint16_t byte;   // 04
    std::uint16_t state;  // 06
};
static_assert(sizeof(MbState_a75350) == 0x08, "MbState_a75350 size");
static_assert(alignof(MbState_a75350) == 0x04, "MbState_a75350 align");

// Stand-in for std::fpos<mbstate_t>.
struct Fpos_a75350
{
    explicit Fpos_a75350(std::int64_t a_fpos)
        : fpos(a_fpos), offset(0), state()
    {
    }

    Fpos_a75350(std::int64_t a_fpos, MbState_a75350 a_state)
        : fpos(a_fpos), offset(0), state(a_state)
    {
    }

    std::int64_t   fpos;    // 00
    std::int64_t   offset;  // 08
    MbState_a75350 state;   // 10
};
static_assert(sizeof(Fpos_a75350) == 0x18, "Fpos_a75350 size");

// Stand-in view of std::basic_filebuf<char, std::char_traits<char>> for seekpos.
class BasicFilebuf_a75350
{
public:
    bool        EndWrite();
    void        ResetBack();
    Fpos_a75350 SeekPos(Fpos_a75350 a_pos, std::int32_t a_mode);

    std::uint8_t   unk00[0x74];  // 00
    MbState_a75350 state;        // 74
    std::uint32_t  unk7C;        // 7C
    void*          file;         // 80
};
static_assert(offsetof(BasicFilebuf_a75350, state) == 0x74, "state offset");
static_assert(offsetof(BasicFilebuf_a75350, file) == 0x80, "file offset");
