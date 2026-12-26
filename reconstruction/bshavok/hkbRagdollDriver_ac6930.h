// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRagdollDriver: EXE_RTTI
// character, ragdoll, reportingWhenKeyframed, unk10, unk20, unk50, unk68, unk70, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC4, unkC8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// reset, State, kIdentity, a_character, a_enable, unk00, unk02, unk04, unk06, unk14, unk1C, unk1D: GUESS(low)
// unkC5, unkC6, unkC7: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Lets the physics of a ragdoll and the animation of its skeleton follow each other.
class hkbRagdollDriver : public hkReferencedObject
{
public:
    // Three indices into the pose that nobody has set yet.
    struct State
    {
        void reset()
        {
            unk00 = -1;
            unk02 = -1;
            unk04 = -1;
            unk06 = false;
        }

        std::int16_t unk00;  // 00
        std::int16_t unk02;  // 02
        std::int16_t unk04;  // 04
        hkBool       unk06;  // 06
    };

    hkbRagdollDriver(void* a_character, bool a_enable);
    ~hkbRagdollDriver() override;

    std::int32_t          unk10;                   // 10
    State                 unk14;                   // 14
    hkBool                unk1C;                   // 1C
    hkBool                unk1D;                   // 1D
    hkQsTransform         unk20;                   // 20
    State                 unk50;                   // 50
    hkArray<std::int32_t> reportingWhenKeyframed;  // 58
    std::int32_t          unk68;                   // 68
    hkPointerMap          unk70;                   // 70
    void*                 character;               // 80
    void*                 ragdoll;                 // 88
    void*                 unk90;                   // 90
    void*                 unk98;                   // 98
    void*                 unkA0;                   // A0
    void*                 unkA8;                   // A8
    void*                 unkB0;                   // B0
    void*                 unkB8;                   // B8
    std::int32_t          unkC0;                   // C0
    hkBool                unkC4;                   // C4
    hkBool                unkC5;                   // C5
    hkBool                unkC6;                   // C6
    hkBool                unkC7;                   // C7
    std::int32_t          unkC8;                   // C8
};
static_assert(offsetof(hkbRagdollDriver, unkC8) == 0xC8, "hkbRagdollDriver unkC8");
