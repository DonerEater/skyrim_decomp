// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_2_f4.cpp:165
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbd2f0.cpp:105 resembles NiAVObject::SetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::FilteredAddObject, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_2_f4.cpp (CC0-1.0).
// TESObjectREFR, TESBoundObject, TESObjectLIGH, BSHandleRefObject, NiPointer, NiAVObject, NiCollisionObject, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::FindReferenceFor3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::FilteredAddObject, FilteredAddObject, TESObjectLIGH::CanCarry, CanCarry, IncRefCount, DecRefCount, GetFormType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DeleteThis, sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddWorldObject_104d800, CanContainerHoldType_1e0bf0, AddObjectData, recurse, SetFlag, SetRigidUpdate, objectReference, kLight: GUESS(low)
// g_preventHavokAddAll207bc80, g_preventHavokAddClutter207bc68: GUESS(low); two settings of the Havok section
// refCount, unk00, unk08, unk0C, unk30, object, lightFlags: GUESS(low)
// kSelectiveUpdate, kSelectiveUpdateTransforms, kSelectiveUpdateRigid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class FormType : std::uint8_t
{
    kLight = 0x1F
};

// Partial views: only what the compared function reads is typed.
class NiAVObject
{
public:
    enum Flag : std::uint32_t
    {
        kSelectiveUpdate = 1 << 1,
        kSelectiveUpdateTransforms = 1 << 2,
        kSelectiveUpdateRigid = 1 << 4
    };

    void SetFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    // From now on only the rigid part of the object takes part in selective updates.
    void SetRigidUpdate()
    {
        SetFlag(kSelectiveUpdate, false);
        SetFlag(kSelectiveUpdateTransforms, false);
        SetFlag(kSelectiveUpdateRigid, true);
    }

    std::uint32_t unk00[61];  // 00
    std::uint32_t flags;      // F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

class NiCollisionObject
{
public:
    std::uint64_t unk00[2];     // 00
    NiAVObject*   sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "sceneObject offset");

// What to do with a collision object that enters the world.
struct AddObjectData
{
    std::uint64_t unk00;    // 00
    bool          recurse;  // 08
};
static_assert(offsetof(AddObjectData, recurse) == 0x8, "recurse offset");

class TESBoundObject
{
public:
    FormType GetFormType() const { return formType; }

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "formType offset");

class TESObjectLIGH : public TESBoundObject
{
public:
    bool CanCarry() const { return (lightFlags >> 1) & 1; }

    std::uint32_t unk1C[52];   // 1C
    std::uint32_t lightFlags;  // EC
};
static_assert(offsetof(TESObjectLIGH, lightFlags) == 0xEC, "lightFlags offset");

// The count of a handle object shares its word with the handle bits above it.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // References are taken and released on several threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // References are taken and released on several threads.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is only changed by interlocked operations, from several threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08[3];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
    static void           FilteredAddObject(NiCollisionObject* a_object, AddObjectData& a_data);

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }
    operator T*() const { return object; }
    T* operator->() const { return object; }

    T* object;  // 00
};

extern bool g_preventHavokAddAll207bc80;      // the value inside the setting
extern bool g_preventHavokAddClutter207bc68;  // the value inside the setting

bool CanContainerHoldType_1e0bf0(FormType a_type);
void AddWorldObject_104d800(NiCollisionObject* a_object, AddObjectData& a_data);
