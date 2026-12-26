// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through NiQuatTransform.h; names from a sibling symbol file through hkpCollidable_109bec0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharRigidBodyController: EXE_RTTI
// SetLinearVelocityImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// contactPointsCount, collisionFilterGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, a_velocity, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, a_out, unk008, unk31C, unk31D: GUESS(low)
// sub_140DF35B0: CRASHLOGGER_PDB(59818@2026.10.24); a placeholder name there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray_109bec0.h"
#include "bshavok/hkVector4.h"
#include "bshavok/hkpCollidable_109bec0.h"
#include "gamebryo/nimain/NiQuatTransform.h"

// Partial declaration; the merged bhkCharacterController.h names more members and fewer virtual functions.
class bhkCharRigidBodyController
{
public:
    virtual ~bhkCharRigidBodyController();                          // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02();                                          // 02
    virtual void Unk_03();                                          // 03
    virtual void Unk_04();                                          // 04
    virtual void Unk_05();                                          // 05
    virtual void Unk_06();                                          // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity);  // 07
    virtual void Unk_08();                                          // 08
    virtual void Unk_09();                                          // 09
    virtual void Unk_0A();                                          // 0A
    virtual void Unk_0B();                                          // 0B
    virtual void Unk_0C();                                          // 0C
    virtual void Unk_0D();                                          // 0D
    virtual void Unk_0E();                                          // 0E
    virtual void Unk_0F();                                          // 0F
    virtual void Unk_10();                                          // 10
    virtual void Unk_11();                                          // 11
    virtual void Unk_12(BSScrapArray<const hkpCollidable*>& a_out);  // 12

    // Counts the contacts with other characters and stops the character at them when it is told to.
    void sub_140DF35B0();

    std::uint8_t  unk008[0x30C];         // 008
    std::uint32_t contactPointsCount;    // 314
    std::uint32_t collisionFilterGroup;  // 318
    std::uint8_t  unk31C;                // 31C
    bool          unk31D;                // 31D
};
static_assert(offsetof(bhkCharRigidBodyController, contactPointsCount) == 0x314, "contactPointsCount offset");
static_assert(offsetof(bhkCharRigidBodyController, unk31D) == 0x31D, "unk31D offset");
