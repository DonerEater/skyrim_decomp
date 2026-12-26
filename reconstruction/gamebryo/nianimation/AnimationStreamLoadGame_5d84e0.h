// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamLoadGame, IAnimationStreamRead: EXE_RTTI; one view for both units, the slots after the last one used are left out
// BSResource::ID, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionbea4f0, GetVersion, ReadID, ReadFlag, ReadCount, loadBuffer, kFirstVersionWithFlag, a_loadBuffer, a_files, a_flag, a_value, Slot*: GUESS(low)
#pragma once

#include <cstdint>

class BGSLoadGameBuffer;

template <class T>
class BSScrapArray;

namespace BSResource
{
    struct ID;
}

// Where the animation system reads a saved state from.
class IAnimationStreamRead
{
public:
    virtual ~IAnimationStreamRead();                         // 00, callee at 0x7d92c0
    virtual std::uint8_t GetVersion();                       // 01
    virtual void         Slot02();                           // 02
    virtual void         Slot03();                           // 03
    virtual void         Slot04();                           // 04
    virtual bool         ReadID(BSResource::ID& a_value);    // 05
    virtual void         Slot06();                           // 06
    virtual void         ReadFlag(bool* a_value);            // 07
    virtual void         Slot08();                           // 08
    virtual void         Slot09();                           // 09
    virtual void         Slot0A();                           // 0A
    virtual bool         ReadCount(std::uint32_t& a_value);  // 0B
};

// Lets the animation system read its state from a save file.
class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    // Reads from this buffer.
    explicit AnimationStreamLoadGame(BGSLoadGameBuffer* a_loadBuffer) : loadBuffer(a_loadBuffer) {}

    bool Functionbea4f0(BSScrapArray<BSResource::ID>& a_files, bool* a_flag);  // compared: 0xbea4f0

    // guess: the first save version that carries the flag
    static constexpr std::uint8_t kFirstVersionWithFlag = 0x35;

    BGSLoadGameBuffer* loadBuffer;  // 08
};
static_assert(sizeof(AnimationStreamLoadGame) == 0x10, "AnimationStreamLoadGame size");
