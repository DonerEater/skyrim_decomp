// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; Functiondd8b90 follows the merged GFxEditTextCharacter::Functiond94da0 (thirdparty/scaleform/GFxEditTextCharacter_d94da0.cpp, MIT), the array clean-up DestructBackwardd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacter, GFxASCharacter, GFxASCharacter::~GFxASCharacter, GRefCountBaseWeakSupport, GFxLogBase, __proto__, unk0B0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again: the merged GFxASCharacter.h includes GASObject.h, whose slot 0x0B of the member interface returns nothing, and GFxEditTextCharacter_d93fc0.h has no logging base at 0x18
// GFxButtonCharacter: GUESS(medium) STANDIN; two slots in the table of this character only pass on to the function that makes the script object of the button class (0xdd7ef0)
// GFxButtonCharacter::GFxButtonCharacter, GFxButtonCharacter::~GFxButtonCharacter, GFxButtonCharacter::Functiondd8b90, GFxButtonCharacter::operator delete, Slot01 to Slot1B, kUnk60: GUESS(low)
// GRefCountBaseWeakSupport::~GRefCountBaseWeakSupport, GFxLogBase::~GFxLogBase, GFxCharacter::~GFxCharacter, unk08, unk10, unk20, unk0A0, flagsE8, unk0EC, unk110, unk118, unk120, unk138, unk140, unk148: GUESS(low)
// ObjectRefdd6d20, ObjectRefdd6d20::~ObjectRefdd6d20, ObjectRefdd6d20::object, ScriptObjectRefdd6d20, ScriptObjectRefdd6d20::~ScriptObjectRefdd6d20, ScriptObjectRefdd6d20::node, ReleaseNodedd6d20, a_node: STANDIN GUESS(low)
// ObjectArraydd6d20, ObjectArraydd6d20::~ObjectArraydd6d20, ObjectArraydd6d20::DestroyBackward, entries, count, capacity, a_first, a_count, a_block, element, environment, context, value, found, object: STANDIN GUESS(low)
// The script types come from thirdparty/scaleform/GFxEditTextCharacter_d94da0.h, GCNode from GASRefCountCollector.h, GRefCountNTSImpl from GRefCountNTSImpl.h, GMemoryHeap and g_globalHeap from bsscaleform/GMemoryHeap.h; labelled there
// Adapted bodies: GFxButtonCharacter::Functiondd8b90 from GFxEditTextCharacter::Functiond94da0 (thirdparty/scaleform/GFxEditTextCharacter_d94da0.cpp, MIT); ObjectArraydd6d20::DestroyBackward from DestructBackwardd65850 (thirdparty/scaleform/ValueArrayd65850_d65850.h, CC0-1.0).
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "GASRefCountCollector.h"
#include "GFxEditTextCharacter_d94da0.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// The counted base of a character.
class GRefCountBaseWeakSupport
{
public:
    virtual ~GRefCountBaseWeakSupport();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(GRefCountBaseWeakSupport) == 0x18, "GRefCountBaseWeakSupport size");

// The logging base of a character.
class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00
};

// Anything that a movie shows.
class GFxCharacter : public GRefCountBaseWeakSupport, public GFxLogBase
{
public:
    ~GFxCharacter() override;  // 00

    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can use. The merged member interface declares only its table, so its two members are here.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    ~GFxASCharacter() override;  // 00, callee at 0xd30720, declared only

    std::uint64_t unk0A0;        // 0A0
    GASObject*    __proto__;     // 0A8
    std::uint8_t  unk0B0[0x38];  // 0B0
    std::uint32_t flagsE8;       // 0E8
    std::uint8_t  unk0EC[0x24];  // 0EC
};
static_assert(offsetof(GFxASCharacter, __proto__) == 0xA8, "GFxASCharacter::__proto__ offset");
static_assert(offsetof(GFxASCharacter, flagsE8) == 0xE8, "GFxASCharacter::flagsE8 offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");

// Holds one reference to a counted object.
struct ObjectRefdd6d20
{
    // Gives the reference back.
    ~ObjectRefdd6d20()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

// Drops one reference to a collectable object, unless there is no object or its count is already zero.
inline void ReleaseNodedd6d20(GCNode* a_node)
{
    if (a_node && (a_node->refCount & GCNode::kCountMask)) {
        --a_node->refCount;
        a_node->Releasecf6c80();
    }
}

// Holds one reference to a collectable script object.
struct ScriptObjectRefdd6d20
{
    // Gives the reference back, unless the count is already zero.
    ~ScriptObjectRefdd6d20()
    {
        ReleaseNodedd6d20(node);
    }

    GCNode* node;  // 00
};

// An array of counted objects on the Scaleform heap.
struct ObjectArraydd6d20
{
    // Releases the objects and frees the array.
    ~ObjectArraydd6d20()
    {
        DestroyBackward(entries, count);
        g_globalHeap->Free(entries);
    }

    // Destroys a run of elements from the last one back to the first.
    static void DestroyBackward(ObjectRefdd6d20* a_first, std::size_t a_count)
    {
        ObjectRefdd6d20* element = a_first + a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --element) {
            element->~ObjectRefdd6d20();
        }
    }

    ObjectRefdd6d20* entries;   // 00
    std::size_t      count;     // 08
    std::size_t      capacity;  // 10
};
static_assert(sizeof(ObjectArraydd6d20) == 0x18, "ObjectArraydd6d20 size");

// A button on the stage. Its slots up to 0x1B, whose names are unknown, are declared here and not on the bases.
class GFxButtonCharacter : public GFxASCharacter
{
public:
    static constexpr std::uint32_t kUnk60 = 0x60;

    GFxButtonCharacter();
    // Frees the block at 0x118; the members release the rest. Compared: 0xdd6d20, as the deleting destructor.
    ~GFxButtonCharacter() override { g_globalHeap->Free(unk118); }  // 00

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04();  // 04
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
    virtual GASEnvironment* Slot1B();  // 1B

    // Combines a virtual check, two flag bits and a script value into one yes or no.
    bool Functiondd8b90();  // compared: 0xdd8b90; slot 0x35 of the table, not declared virtual here because the slots between are not known

    // Characters live on the Scaleform heap.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    void*                 unk110;  // 110
    void*                 unk118;  // 118
    ObjectArraydd6d20     unk120;  // 120
    std::uint64_t         unk138;  // 138
    std::uint32_t         unk140;  // 140
    ScriptObjectRefdd6d20 unk148;  // 148
};
static_assert(offsetof(GFxButtonCharacter, unk118) == 0x118, "GFxButtonCharacter::unk118 offset");
static_assert(offsetof(GFxButtonCharacter, unk120) == 0x120, "GFxButtonCharacter::unk120 offset");
static_assert(offsetof(GFxButtonCharacter, unk148) == 0x148, "GFxButtonCharacter::unk148 offset");
static_assert(sizeof(GFxButtonCharacter) == 0x150, "GFxButtonCharacter size");
