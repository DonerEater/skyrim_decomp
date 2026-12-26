// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SummonPlacementEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonPlacementEffect::SaveGame, SummonSaveBuffer, SummonAnimSaveStream, SummonSaveLoadGame, SummonAnimGraphHolder, SummonReferenceEffect, g_summonSaveLoadGame, position, flags, animGraphHolder, form68, pos70, flag98, SaveBlock, SaveForm, ReserveSize, WriteSize, SaveDataEndian, SaveAnimGraph, unk00, unk08, unk7C, unk99, buffer, a_form, a_flags, a_size, a_offset, a_data, a_elemSize, a_buf, a_stream, a_flag, stream, sizeOffset, startPos, flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SummonSaveBuffer
{
public:
    void          SaveForm(void* a_form, std::uint32_t a_flags);                                                        // 0x639b00
    std::uint32_t ReserveSize();                                                                                        // 0x639c70
    void          WriteSize(std::uint32_t a_size, std::uint32_t a_offset);                                              // 0x639de0
    void          SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // 0x639f00

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t position;     // 14
};
static_assert(offsetof(SummonSaveBuffer, position) == 0x14, "SummonSaveBuffer::position offset");

class SummonAnimSaveStream
{
public:
    explicit SummonAnimSaveStream(SummonSaveBuffer* a_buf) : buffer(a_buf) {}
    virtual ~SummonAnimSaveStream();  // 0x7d95c0

    SummonSaveBuffer* buffer;  // 08
};
static_assert(offsetof(SummonAnimSaveStream, buffer) == 0x08, "SummonAnimSaveStream::buffer offset");

struct SummonSaveLoadGame
{
    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t flags;         // 340
};
static_assert(offsetof(SummonSaveLoadGame, flags) == 0x340, "SummonSaveLoadGame::flags offset");

extern SummonSaveLoadGame* g_summonSaveLoadGame;  // 0x3223e18

class SummonAnimGraphHolder
{
public:
    void SaveAnimGraph(SummonAnimSaveStream* a_stream, bool a_flag);  // 0x553030

    // Writes the graph as a length-prefixed block; does nothing without a buffer.
    void SaveBlock(SummonSaveBuffer* a_buf)
    {
        if (a_buf != nullptr) {
            SummonAnimSaveStream stream(a_buf);
            const std::uint32_t  sizeOffset = a_buf->ReserveSize();
            const std::uint32_t  startPos = a_buf->position;
            const bool           flag = ((g_summonSaveLoadGame->flags >> 2) & 1u) != 0u;
            SaveAnimGraph(&stream, flag);
            a_buf->WriteSize(a_buf->position - startPos, sizeOffset);
        }
    }

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(SummonAnimGraphHolder) == 0x20, "SummonAnimGraphHolder size");

class SummonReferenceEffect
{
public:
    virtual ~SummonReferenceEffect();
    virtual void SaveGame(SummonSaveBuffer* a_buf);  // 0x5db810

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(SummonReferenceEffect) == 0x48, "SummonReferenceEffect size");

class SummonPlacementEffect : public SummonReferenceEffect
{
public:
    void SaveGame(SummonSaveBuffer* a_buf) override;  // compared: 0x5e4a50

    SummonAnimGraphHolder animGraphHolder;  // 48
    void*                 form68;           // 68
    float                 pos70[3];         // 70
    std::uint8_t          unk7C[0x1C];      // 7C
    std::uint8_t          flag98;           // 98
    std::uint8_t          unk99[0x07];      // 99
};
static_assert(offsetof(SummonPlacementEffect, animGraphHolder) == 0x48, "animGraphHolder offset");
static_assert(offsetof(SummonPlacementEffect, form68) == 0x68, "form68 offset");
static_assert(offsetof(SummonPlacementEffect, pos70) == 0x70, "pos70 offset");
static_assert(offsetof(SummonPlacementEffect, flag98) == 0x98, "flag98 offset");
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");
