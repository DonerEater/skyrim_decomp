// Source exposure: mixed (community headers; sibling source, through the included NiPointer.h; the pinned image's RTTI and listing).
// Code origin: the method is written from the pinned image listing; the smart pointer assignment is that of reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// MagicCaster, MagicCaster::PostCreationCallback, MagicTarget: from MagicCaster.h and MagicCaster_5cfc30.h, labelled there
// ActiveEffect, ActiveEffect::sourceNode, ActiveEffect::magnitude, ActiveEffect::flags, ActiveEffect::Flag, ActiveEffect::kDual, ActiveEffect::SetLocation, a_location, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// ActiveEffect::Function5bb990, ActiveEffect::slot00 to slot06, ActiveEffect::SetDualCast, unk08, unk40, a_dual, a_enabled: GUESS(low)
// Owner5cfcc0::flags1D4, Owner5cfcc0::kDualCast, unk000, g_actor31df300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "MagicCaster_5cfc30.h"

// A scene graph node; only its reference counting is used here.
class NiNode : public NiRefObject
{
};

// An effect in progress on a target.
class ActiveEffect
{
public:
    enum Flag : std::uint32_t
    {
        kDual = 1 << 12
    };

    virtual void slot00();                 // 00
    virtual void slot01();                 // 01
    virtual void slot02();                 // 02
    virtual void slot03();                 // 03
    virtual void slot04();                 // 04
    virtual void slot05();                 // 05
    virtual void slot06();                 // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07

    // Sets or clears the dual casting flag.
    void SetDualCast(bool a_dual)
    {
        if (a_dual)
        {
            flags |= kDual;
        }
        else
        {
            flags &= ~static_cast<std::uint32_t>(kDual);
        }
    }

    void Function5bb990(bool a_enabled);

    std::uint8_t      unk08[0x30];  // 08
    NiPointer<NiNode> sourceNode;   // 38
    std::uint8_t      unk40[0x38];  // 40
    float             magnitude;    // 78
    std::uint32_t     flags;        // 7C
};
static_assert(offsetof(ActiveEffect, sourceNode) == 0x38, "ActiveEffect::sourceNode offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

// The object that, when present, decides the dual casting flag from its own flags. ModifyActiveEffect then does not set the magnitude or the source node itself.
struct Owner5cfcc0
{
    static constexpr std::uint32_t kDualCast = 1 << 28;

    std::uint8_t  unk000[0x1D4];  // 000
    std::uint32_t flags1D4;       // 1D4
};

extern Actor* g_actor31df300;
