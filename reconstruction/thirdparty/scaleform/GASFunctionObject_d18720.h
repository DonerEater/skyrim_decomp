// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the reference count step follows this repository's merged thirdparty/scaleform/GFxASCharacter_d39ce0.h (GRefCountBaseGC::AddRef; MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASFunctionObject, GRefCountBaseGC, GRefCountBaseGC::refCount: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::GASObjectInterface_0C, GASFunctionObject::GASObjectInterface_0C, GASObject, GASObjectInterface::unk08, GASObjectInterface::__proto__, GRefCountBaseGC::unk08, GRefCountBaseGC::unk18, GASFunctionObject::unk38: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FunctionRefd18720, FunctionRefd18720::function, FunctionRefd18720::unk08, FunctionRefd18720::unk10, GRefCountBaseGC::AddRef, GRefCountBaseGC::Slot00, GRefCountBaseGC::Slot01, GRefCountBaseGC::~GRefCountBaseGC, kCountAndFlagsMask, ref, Slot01 to Slot0B: GUESS(low) STANDIN; the slots are virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class GASFunctionObject;
class GASObject;

// What a function object returns when it is asked for a function: itself, and two members that start empty.
struct FunctionRefd18720
{
    GASFunctionObject* function;  // 00
    void*              unk08;     // 08
    std::uint8_t       unk10;     // 10
};
static_assert(offsetof(FunctionRefd18720, unk08) == 0x8, "unk08 offset");
static_assert(offsetof(FunctionRefd18720, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(FunctionRefd18720) == 0x18, "FunctionRefd18720 size");

// The collected reference count base: the count keeps flag bits above it. Declared again: the merged headers that have it also bring
// the GASObjectInterface that does not fit here.
class GRefCountBaseGC
{
public:
    // The bits of the count word that survive a new reference.
    static constexpr std::uint32_t kCountAndFlagsMask = 0x8FFFFFFF;

    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual ~GRefCountBaseGC();  // 02

    // Counts one more reference.
    void AddRef() { refCount = (refCount + 1) & kCountAndFlagsMask; }

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(offsetof(GRefCountBaseGC, refCount) == 0x10, "refCount offset");
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// The script object interface. Declared again here: the merged headers thirdparty/scaleform/GASObject.h and
// GFxASCharacter_d39ce0.h declare slot 0x0C without a result, and an override cannot change that.
// GASObjectProto_d11220.h has a third view, which stops before that slot and shows how the members start.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                       // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual void Slot0A();                               // 0A
    virtual void Slot0B();                               // 0B
    virtual FunctionRefd18720 GASObjectInterface_0C();  // 0C

    std::uint64_t unk08;  // 08
    GASObject*    __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A partial view of a script function object: the count base and the interface at 0x20.
class GASFunctionObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    // Returns a counted reference to this function.
    FunctionRefd18720 GASObjectInterface_0C() override;  // compared: 0xd18720

    std::uint8_t unk38[0x30];  // 38
};
static_assert(sizeof(GASFunctionObject) == 0x68, "GASFunctionObject size");
