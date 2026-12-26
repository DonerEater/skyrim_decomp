// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: adapted from the merged units unmapped/support/MatrixPrototypeda2650 (the split into an object and its prototype part), thirdparty/scaleform/GASObject_d10ff0 (what the object starts with) and unmapped/support/FreeFunction_d11940 (the release of a function reference), with the member names of the function reference from thirdparty/scaleform/Ownerd114d0_d114d0 of the open pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectProto, GASObjectProto::GASObjectProto, GASObjectProto::~GASObjectProto, GASPrototypeBase, GASPrototypeBase::~GASPrototypeBase, GASStringContext, GASObject, GASRefCountBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASRefCountBase::GASRefCountBase, GASObject::GASObject, GASPrototypeBase::GASPrototypeBase, FunctionReferenced11220::FunctionReferenced11220, GASPrototypeBase::unk08, GASPrototypeBase::unk20, GASPrototypeBase::unk38: GUESS(low)
// GASObjectInterface, GASGlobalContext, __proto__, unk08, unk18, unk38, unk40, unk58, unk60, refCount, globalContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GASObject and its two bases are declared again because those in the merged GASObject.h leave out how the members start
// GASPrototypeBase::Connect_d13210, GASPrototypeBase::AddFunctions_d13360, MemberFlagsd11220, bits, GASNameFunction, ScriptPrototyped11220, g_functions_1a27d50: STANDIN GUESS(low); the merged MatrixPrototypeda2650.h declares both callees on its own view of this base, whose object type has no constructor body
// FunctionReferenced11220, FunctionReferenced11220::Release, kFrameNotCounted, kFunctionNotCounted, scriptFunction, localFrame, flags, ObjectListd11220, GASGlobalContext::Acquire, GASObjectInterface::ClearPrototype, Slot00, Slot01: STANDIN GUESS(low)
// a_context, a_constructor, a_prototype, a_functions, a_flags, a_bits, a_node, a_unk08, a_object, first, second: GUESS(low)
// GCNode: from GASRefCountCollector.h; GMemory: from GHashSetBase_de8370.h; Array_d11540, Functiond11540: from unmapped/support/FreeFunction_d11540.h; labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_d11540.h"
#include "GASRefCountCollector.h"
#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

struct GASNameFunction;

// The ActionScript globals of one movie root; only the function used here is declared.
class GASGlobalContext
{
public:
    void* Acquire();  // callee at 0xd27aa0, declared only
};

// What script code needs to work with strings; only the first member is declared.
class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

// A script function with the frame it was made in (a guess); either one may be held without a count.
// GASFunctionObject_d18720.h has a plain view of the same three members, without the release.
struct FunctionReferenced11220
{
    static constexpr std::uint8_t kFrameNotCounted = 1;     // flag: the frame is held without a count
    static constexpr std::uint8_t kFunctionNotCounted = 2;  // flag: the function is held without a count

    // Refers to nothing.
    FunctionReferenced11220()
    {
        flags = 0;
        scriptFunction = nullptr;
        localFrame = nullptr;
    }

    // Drops one reference to an object, when the object still has any.
    static void Release(GCNode* a_node)
    {
        if (a_node && (a_node->refCount & GCNode::kCountMask) != 0) {
            --a_node->refCount;
            a_node->Releasecf6c80();
        }
    }

    GCNode*      scriptFunction;  // 00
    GCNode*      localFrame;      // 08
    std::uint8_t flags;           // 10
};
static_assert(sizeof(FunctionReferenced11220) == 0x18, "FunctionReferenced11220 size");

// The counted base of script objects.
class GASRefCountBase
{
public:
    // Starts with one reference and notes the value that the global context handed out.
    explicit GASRefCountBase(void* a_unk08) : unk08(a_unk08), refCount(1) {}

    virtual void Slot00();       // 00
    virtual void Slot01();       // 01
    virtual ~GASRefCountBase();  // 02

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "GASRefCountBase size");

// The base through which script code reaches the members of an object; it starts without a prototype.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    // Drops the reference to the prototype and forgets it.
    void ClearPrototype()
    {
        FunctionReferenced11220::Release(__proto__);
        __proto__ = nullptr;
    }

    std::uint64_t unk08 = 0;            // 08
    GCNode*       __proto__ = nullptr;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// The common script object.
class GASObject : public GASRefCountBase, public GASObjectInterface
{
public:
    // Builds an object without members and without a prototype.
    explicit GASObject(GASStringContext* a_context) :
        GASRefCountBase(a_context->globalContext ? a_context->globalContext->Acquire() : nullptr),
        unk38(nullptr),
        unk58(nullptr),
        unk60(0)
    {
        // NOTE: original drops the prototype once more here, although the base has just started without one
        ClearPrototype();
    }
    ~GASObject() override;

    void*                   unk38;  // 38
    FunctionReferenced11220 unk40;  // 40
    void*                   unk58;  // 58
    std::uint16_t           unk60;  // 60
};
static_assert(offsetof(GASObject, unk38) == 0x38, "GASObject::unk38 offset");
static_assert(offsetof(GASObject, unk58) == 0x58, "GASObject::unk58 offset");
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// The property flags that a member is added with.
struct MemberFlagsd11220
{
    // Keeps the given flags.
    explicit MemberFlagsd11220(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};
static_assert(sizeof(MemberFlagsd11220) == 0x1, "MemberFlagsd11220 size");

// A list of counted objects on the heap.
struct ObjectListd11220 : public Array_d11540
{
    // Drops the objects and frees the array.
    ~ObjectListd11220() { Functiond11540(this); }

    // The list itself goes back to the global heap too.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

// The part that every script prototype has besides being an object. Declared again: the merged
// unmapped/support/MovieClipLoaderPrototype_d855b0.h has the same size but not the types of the members, which the destructor needs.
class GASPrototypeBase
{
public:
    // Starts without functions and without a list.
    GASPrototypeBase() : unk38(nullptr) {}
    virtual ~GASPrototypeBase();  // 00, compared: 0xd11840

    // Presumably ties a prototype and its constructor function to each other; callee at 0xd13210, declared only.
    void Connect_d13210(GASObject* a_prototype, GASStringContext* a_context, const FunctionReferenced11220& a_constructor);

    // Presumably adds the functions of a table to a prototype; callee at 0xd13360, declared only.
    void AddFunctions_d13360(GASObject* a_prototype, GASStringContext* a_context, const GASNameFunction* a_functions,
        const MemberFlagsd11220& a_flags);

    FunctionReferenced11220 unk08;  // 08
    FunctionReferenced11220 unk20;  // 20
    ObjectListd11220*       unk38;  // 38
};
static_assert(offsetof(GASPrototypeBase, unk08) == 0x08, "GASPrototypeBase::unk08 offset");
static_assert(offsetof(GASPrototypeBase, unk20) == 0x20, "GASPrototypeBase::unk20 offset");
static_assert(offsetof(GASPrototypeBase, unk38) == 0x38, "GASPrototypeBase::unk38 offset");
static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase size");

// An object of a script class that is also the prototype of that class.
template <class Object>
class ScriptPrototyped11220 : public Object, public GASPrototypeBase
{
public:
    // Builds the object, then links the constructor function.
    ScriptPrototyped11220(GASStringContext* a_context, const FunctionReferenced11220& a_constructor) : Object(a_context)
    {
        Connect_d13210(this, a_context, a_constructor);
    }
    ~ScriptPrototyped11220() override;
};

// The functions of the prototype.
extern const GASNameFunction g_functions_1a27d50[];

// The prototype of the common script object.
class GASObjectProto : public ScriptPrototyped11220<GASObject>
{
public:
    GASObjectProto(GASStringContext* a_context, const FunctionReferenced11220& a_constructor);  // compared: 0xd11220
    ~GASObjectProto() override;
};
static_assert(sizeof(GASObjectProto) == 0xA8, "GASObjectProto size");
