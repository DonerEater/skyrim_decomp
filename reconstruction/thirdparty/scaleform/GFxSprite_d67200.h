// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxSprite_d67200, SetVisibleFlag, IsHidden, NotifyHiddenChanged, Refresh, parent, flags, root: GUESS(low) STANDIN
// GFxSprite_d67200_Root, IsHiding, rootFlags: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct GFxSprite_d67200_Root
{
    std::uint8_t unk00[0x25E0];
    bool IsHiding() const { return (rootFlags >> 11) & 1; }

    std::uint32_t rootFlags;  // 25E0
};

struct GFxSprite_d67200
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49();
    virtual void Refresh();  // 4A

    void SetVisibleFlag(bool value);  // compared: 0xd67200
    bool IsHidden() const { return (flags >> 3) & 1; }
    void NotifyHiddenChanged(GFxSprite_d67200_Root* owner);  // external

    std::uint8_t unk08[0x28];
    GFxSprite_d67200* parent;  // 30
    std::uint8_t unk38[0xB0];
    std::uint32_t flags;  // E8
    std::uint8_t unkEC[0x2C];
    GFxSprite_d67200_Root* root;  // 118
};
