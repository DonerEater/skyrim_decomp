// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:535
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:580
// BSPSysArrayEmitter, NiPSysVolumeEmitter: EXE_RTTI
// BSPSysArrayEmitter::BSPSysArrayEmitter, BSPSysArrayEmitter::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPSysModifier, name, order, target, active, NiParticleSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiPSysEmitter: EXE_RTTI
// speed, speedVariance, declination, declinationVariance, planarAngle, planarAngleVariance, initialColor, initialRadius, radiusVariance, lifeSpan, lifeSpanVariance: GUESS(low); as in the merged gamebryo/niparticle/NiPSysEmitter_fa0290.h
// linkedObject: GUESS(low); as in the merged gamebryo/niparticle/NiPSysVolumeEmitter.h
// NiPSysModifier::unk1C, NiPSysModifier::unk29, NiPSysModifier::unk2A, NiPSysModifier::unk2C, NiPSysEmitter::unk30, NiPSysEmitter::unk6C: GUESS(low)
// emitterObjects: GUESS(low); as in the merged BSPSysArrayEmitter_fe1390.cpp and _fe11c0.h, which build and destroy this array as NiTPrimitiveArray
// unk78, unk7C, a_size, a_dest, index, clone: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_675110.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

class NiParticleSystem;

// Partial view: the virtual functions are not declared.
class NiPSysModifier : public NiObject
{
public:
    BSFixedString     name;    // 10
    std::uint32_t     order;   // 18
    std::uint32_t     unk1C;   // 1C
    NiParticleSystem* target;  // 20
    bool              active;  // 28
    std::uint8_t      unk29;   // 29
    std::uint16_t     unk2A;   // 2A
    std::uint32_t     unk2C;   // 2C
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Partial view: the virtual functions are not declared.
class NiPSysEmitter : public NiPSysModifier
{
public:
    std::uint32_t unk30;                // 30
    float         speed;                // 34
    float         speedVariance;        // 38
    float         declination;          // 3C
    float         declinationVariance;  // 40
    float         planarAngle;          // 44
    float         planarAngleVariance;  // 48
    float         initialColor[4];      // 4C
    float         initialRadius;        // 5C
    float         radiusVariance;       // 60
    float         lifeSpan;             // 64
    float         lifeSpanVariance;     // 68
    std::uint32_t unk6C;                // 6C
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

// Partial view: the virtual functions are not declared.
class NiPSysVolumeEmitter : public NiPSysEmitter
{
public:
    void CopyMembers(NiPSysVolumeEmitter* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfc0300

    NiAVObject* linkedObject;  // 70
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter size");

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysArrayEmitter();  // callee at 0xfe1390

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17; compared: 0xfe0960

    // Copies this emitter into another one; both then share the objects particles start from.
    void CopyMembers(BSPSysArrayEmitter* a_dest, NiCloningProcess& a_cloning)
    {
        NiPSysVolumeEmitter::CopyMembers(a_dest, a_cloning);

        std::uint32_t index = emitterObjects.GetSize();
        if (index != 0) {
            a_dest->emitterObjects.SetSize(index);
            while (index--) {
                a_dest->emitterObjects.SetAt(index, emitterObjects.GetAt(index));
            }
        }
    }

    std::uint32_t                            unk78;           // 78
    std::uint32_t                            unk7C;           // 7C
    NiTPrimitiveArray<NiPointer<NiAVObject>> emitterObjects;  // 80
};
static_assert(offsetof(BSPSysArrayEmitter, emitterObjects) == 0x80, "BSPSysArrayEmitter::emitterObjects offset");
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter size");
