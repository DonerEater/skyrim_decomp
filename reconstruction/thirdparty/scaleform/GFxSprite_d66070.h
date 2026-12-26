// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GRefCountNTSImpl, GRefCountNTSImpl::Release, _refCount: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
// GFxSprite_d66070, SetMask, SetMaskOwner_d66180, IsUsedAsMask, GetMask, GetMaskOwner, AddRef, MovieRoot_d66070, maskLink, flags, unk94, movieRoot, dirtyFlags, kMaskFlag, kMaskDirtyFlag: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C: GUESS(low) STANDIN; virtual slots this function does not call
// mask, oldMask, owner, maskOwner, unk10, unk96, unkEC, unk120, unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "thirdparty/scaleform/GRefCountNTSImpl.h"

struct MovieRoot_d66070
{
    std::uint8_t  unk00[0x25E0];
    std::uint32_t dirtyFlags;  // 25E0
};

constexpr std::uint32_t kMaskFlag = 0x8000;
constexpr std::uint32_t kMaskDirtyFlag = 0x400;

class GFxSprite_d66070 : public GRefCountNTSImpl
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual bool IsUsedAsMask();  // 2D

    void AddRef() { ++_refCount; }

    // The sprite this one masks with, when it is not itself a mask.
    GFxSprite_d66070* GetMask() { return maskLink && !IsUsedAsMask() ? maskLink : nullptr; }

    // The sprite this one is the mask of, when it is a mask.
    GFxSprite_d66070* GetMaskOwner() { return maskLink && IsUsedAsMask() ? maskLink : nullptr; }

    void SetMask(GFxSprite_d66070* mask);
    void SetMaskOwner_d66180(GFxSprite_d66070* owner);

    std::uint8_t      unk10[0x84];
    std::uint16_t     unk94;      // 94
    std::uint8_t      unk96[0x52];
    std::uint32_t     flags;      // E8
    std::uint8_t      unkEC[0x2C];
    MovieRoot_d66070* movieRoot;  // 118
    std::uint8_t      unk120[0x208];
    GFxSprite_d66070* maskLink;   // 328
};
