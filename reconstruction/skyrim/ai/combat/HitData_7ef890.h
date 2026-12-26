// Source exposure: mixed (CrashLogger PDB names; community declarations; F3 sibling, only as the resemblance named below; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// HitData, hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, VATSCommand, totalDamage, physicalDamage, targetedLimbDamage, percentBlocked, resistedPhysicalDamage, resistedTypedDamage, stagger, sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, BGSAttackData, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged HitData_7efca0.h has other field names and leaves out half of the fields copied here
// RefHandle7ef890, DeleteThis, IncRefCount, DecRefCount, refCount, ptr, value, command, a_other, a_rhs, a_value, pad24: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_3_f4.cpp:39 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESObjectWEAP;
class MagicItem;
class SpellItem;
struct VATSCommand;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct RefHandle7ef890
{
    RefHandle7ef890() : value(0) {}
    RefHandle7ef890(const RefHandle7ef890& a_rhs) : value(a_rhs.value) {}

    // Takes the new handle by value.
    RefHandle7ef890& operator=(RefHandle7ef890 a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

class BGSAttackData
{
public:
    virtual ~BGSAttackData();   // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: shared across threads

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // atomic: shared across threads
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(BGSAttackData, refCount) == 0x08, "BGSAttackData::refCount offset");

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer();  // compared callee: 0x3eb660

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = ptr;
        T* const next = a_rhs.ptr;
        if (old != next) {
            if (next) {
                next->IncRefCount();
            }
            ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class HitData
{
public:
    HitData(const HitData& a_other);  // compared: 0x7ef890

    HitData& operator=(const HitData& a_rhs)
    {
        aggressor = a_rhs.aggressor;
        target = a_rhs.target;
        sourceRef = a_rhs.sourceRef;
        skill = a_rhs.skill;
        damageLimb = a_rhs.damageLimb;
        totalDamage = a_rhs.totalDamage;
        physicalDamage = a_rhs.physicalDamage;
        targetedLimbDamage = a_rhs.targetedLimbDamage;
        percentBlocked = a_rhs.percentBlocked;
        resistedPhysicalDamage = a_rhs.resistedPhysicalDamage;
        resistedTypedDamage = a_rhs.resistedTypedDamage;
        stagger = a_rhs.stagger;
        hitPosition = a_rhs.hitPosition;
        hitDirection = a_rhs.hitDirection;
        weapon = a_rhs.weapon;
        sneakAttackBonus = a_rhs.sneakAttackBonus;
        criticalEffect = a_rhs.criticalEffect;
        attackDataSpell = a_rhs.attackDataSpell;
        command = a_rhs.command;
        equipIndex = a_rhs.equipIndex;
        flags = a_rhs.flags;
        pushBack = a_rhs.pushBack;
        bonusHealthDamageMult = a_rhs.bonusHealthDamageMult;
        attackData = a_rhs.attackData;
        reflectedDamage = a_rhs.reflectedDamage;
        criticalDamageMult = a_rhs.criticalDamageMult;
        return *this;
    }

    NiPoint3                 hitPosition;             // 00
    NiPoint3                 hitDirection;            // 0C
    RefHandle7ef890          aggressor;               // 18
    RefHandle7ef890          target;                  // 1C
    RefHandle7ef890          sourceRef;               // 20
    std::uint32_t            pad24;                   // 24
    NiPointer<BGSAttackData> attackData;              // 28
    TESObjectWEAP*           weapon;                  // 30
    MagicItem*               criticalEffect;          // 38
    SpellItem*               attackDataSpell;         // 40
    VATSCommand*             command;                 // 48
    float                    totalDamage;             // 50
    float                    physicalDamage;          // 54
    float                    targetedLimbDamage;      // 58
    float                    percentBlocked;          // 5C
    float                    resistedPhysicalDamage;  // 60
    float                    resistedTypedDamage;     // 64
    float                    stagger;                 // 68
    float                    sneakAttackBonus;        // 6C
    float                    bonusHealthDamageMult;   // 70
    float                    pushBack;                // 74
    float                    reflectedDamage;         // 78
    float                    criticalDamageMult;      // 7C
    std::uint32_t            flags;                   // 80
    std::uint32_t            equipIndex;              // 84
    std::uint32_t            skill;                   // 88
    std::uint32_t            damageLimb;              // 8C
};
static_assert(offsetof(HitData, attackData) == 0x28, "HitData::attackData offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");
