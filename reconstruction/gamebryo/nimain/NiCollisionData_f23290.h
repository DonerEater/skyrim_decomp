// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources, CrashLogger PDB names and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged declaration in reconstruction/gamebryo/nimain/NiCollisionData_f236a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData, m_kLocalVelocity, m_kWorldVelocity, m_ePropagationMode, m_eCollisionMode, NiBoundingVolume: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiCollisionData::SetBoundingVolume: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the merged name of 0xf23b00
// NiObject, NiCloningProcess, NiAVObject, NiPoint3, MemoryManager, Allocate, NiCollisionData::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiBoundingVolume::Clone, NiBoundingVolume::Unk_01, NiBoundingVolume::Unk_02, NiBoundingVolume::Unk_03, NiBoundingVolume::Unk_04, NiBoundingVolume::Unk_05, NiBoundingVolume::Unk_06: GUESS(low); placeholders for the virtual slots
// CopyMembers, sceneObject, boundingVolume, unk40, a_dest, a_cloning, a_volume, a_size: GUESS(low)
// Partial declaration of NiCollisionData for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiAVObject;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Only the slot that copies a volume is used here.
class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume();        // 00
    virtual void Unk_01();              // 01
    virtual void Unk_02();              // 02
    virtual void Unk_03();              // 03
    virtual void Unk_04();              // 04
    virtual void Unk_05();              // 05
    virtual void Unk_06();              // 06
    virtual NiBoundingVolume* Clone();  // 07
};

class NiCollisionData : public NiObject
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiCollisionData();  // out of line, at 0xf242c0

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void CopyMembers(NiCollisionData* a_dest, NiCloningProcess& a_cloning);
    void SetBoundingVolume(NiBoundingVolume* a_volume);

    NiAVObject* sceneObject;          // 10
    NiPoint3 m_kLocalVelocity;        // 18
    NiPoint3 m_kWorldVelocity;        // 24
    std::int32_t m_ePropagationMode;  // 30
    std::int32_t m_eCollisionMode;    // 34
    NiBoundingVolume* boundingVolume; // 38
    std::uint8_t unk40[0x38];         // 40
};
static_assert(sizeof(NiCollisionData) == 0x78, "the allocation size CreateClone requests");
static_assert(offsetof(NiCollisionData, boundingVolume) == 0x38, "boundingVolume offset");
