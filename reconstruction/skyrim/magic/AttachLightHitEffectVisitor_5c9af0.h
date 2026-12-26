// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_effect, singleton, unk000, unk130, root, node, result, excluded, found, unk18: GUESS(low)
// AttachLightHitEffectVisitor: EXE_RTTI; the class is in an anonymous namespace there
// AttachLightHitEffectVisitor::Accept, BSContainer::ForEachResult, FixedStrings, FixedStrings::GetSingleton, BSFixedString, BSFixedString::data, NiAVObject, NiAVObject::GetObjectByName, a_name, ReferenceEffect, ReferenceEffect::GetAttachRoot, ReferenceEffect::GetAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// FixedStrings::FixedStrings, FixedStrings::~FixedStrings: GUESS(low); the constructor at 0x224be0 and the destructor of the shared table
// NiAVObject::Slot01 to NiAVObject::Slot29, ReferenceEffect::Slot01 to ReferenceEffect::Slot3B: GUESS(low); named after their slot
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // declared only

    // The shared string table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x130];  // 000
    BSFixedString unk130;         // 130
};

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
};

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual NiAVObject* GetAttachRoot();        // 3C
    virtual bool        GetAttached();          // 3D
};

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop,
        kContinue
    };
}

// Looks through the effects of a reference for a node to put a light on.
class AttachLightHitEffectVisitor
{
public:
    virtual ~AttachLightHitEffectVisitor();                              // 00
    virtual BSContainer::ForEachResult Accept(ReferenceEffect* a_effect);  // 01, compared: 0x5c9af0

    NiAVObject* excluded;  // 08
    NiAVObject* found;     // 10
    bool        unk18;     // 18
};
static_assert(offsetof(AttachLightHitEffectVisitor, unk18) == 0x18, "AttachLightHitEffectVisitor::unk18 offset");
