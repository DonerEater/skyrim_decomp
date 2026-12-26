// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations, also through the included headers).
// Code origin: written from the pinned image listing; the array growth is adapted from CommonLibSSE-NG and the text lookup follows GASStringManager::InternText of thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASEnvironment::stringContext: from thirdparty/scaleform/ImeListenerCall_dd1d80.h, labelled there
// GArrayDataBase::ResizeNoConstruct: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); body followed in ObjectStackdcdb40::PushBack
// Functiond2c5e0, a_package, a_className, a_argumentCount, a_firstArgument: GUESS(low)
// SharedObjectLoader, SharedObjectLoader::BeginArray, SharedObjectLoader::BeginObject, SharedObjectLoader::Slot01, SharedObjectLoader::unk08, SharedObjectLoader::environment, SharedObjectLoader::unk18, SharedObjectLoader::objects, SharedObjectLoader::inArray, kArrayType: GUESS(low) STANDIN; the class has no type information and is named after its place beside the shared object class
// MemberSetterdcdb40, InterfaceSlot01, InterfaceSlot02, SetMember03, LoadedObjectdcdb40, LoadedObjectdcdb40::PushBackd6cd40, ObjectValued0bb00, ObjectStackdcdb40, ObjectStackdcdb40::Objects, ObjectStackdcdb40::Back, ObjectStackdcdb40::PushBack: GUESS(low) STANDIN; partial views of a script object, a script value and the array of objects
// Functiond0a130, InternNamedcdb40, kFlagMask, kCapacityMask, desc, newSize, outer, object, a_environment, a_name, a_value, a_flags, a_object, a_manager, a_text, a_size: GUESS(low)
// Adapted bodies: ObjectStackdcdb40::PushBack from GArrayDataBase::ResizeNoConstruct in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 95 (MIT); InternNamedcdb40 from GASStringManager::InternText in thirdparty/scaleform/GFxEditTextCharacter_d93fc0.h (MIT)
// Arraydce1f0, CollectedBase, GASObject, GASString, GASStringNode, GASValue, GString, DataDesc, GlobalObject, MemberFlags, ScriptPtr: from Arraydce1f0.h, GASPrototypeBase.h and GString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arraydce1f0.h"
#include "GASPrototypeBase.h"
#include "GString.h"
#include "ImeListenerCall_dd1d80.h"

// The member functions of a script object, up to the one that sets a member from an environment. The shared
// GASObjectInterface leaves that slot untyped.
class MemberSetterdcdb40
{
public:
    virtual ~MemberSetterdcdb40();
    virtual void InterfaceSlot01();
    virtual void InterfaceSlot02();
    virtual bool SetMember03(GASEnvironment* a_environment, const GASString& a_name, const GASValue& a_value, const MemberFlags& a_flags);  // 03
};

// A script object that the loader fills.
class LoadedObjectdcdb40 : public CollectedBase, public MemberSetterdcdb40
{
public:
    // Presumably adds a value at the end; only called for an object that is an array (callee at 0xd6cd40).
    void PushBackd6cd40(const GASValue& a_value);
};

// A script value that holds an object.
class ObjectValued0bb00 : public GASValue
{
public:
    explicit ObjectValued0bb00(LoadedObjectdcdb40* a_object);  // callee at 0xd0bb00
};
static_assert(sizeof(ObjectValued0bb00) == 0x20, "ObjectValued0bb00 size");

// Presumably makes an object of the class with this name in a package (callee at 0xd2c5e0).
LoadedObjectdcdb40* Functiond2c5e0(GASEnvironment* a_environment, GASObject* a_package, const GASString& a_className, std::int32_t a_argumentCount, std::int32_t a_firstArgument);

// Presumably finds or makes the interned string for a text (callee at 0xd0a130).
GASStringNode* Functiond0a130(GASStringManager* a_manager, const char* a_text, std::uint64_t a_size);

// The two low bits of a string pointer and the top bit of its size are flags.
constexpr std::uintptr_t kFlagMask = 3;
constexpr std::uint64_t  kCapacityMask = 0x7FFFFFFFFFFFFFFF;

// Interns the text of a string.
inline GASString InternNamedcdb40(GASStringManager* a_manager, const GString& a_name)
{
    const GString::DataDesc* const desc = reinterpret_cast<const GString::DataDesc*>(reinterpret_cast<std::uintptr_t>(a_name.pData) & ~kFlagMask);
    return GASString(Functiond0a130(a_manager, desc->data, desc->capacity & kCapacityMask));
}

// The objects that are being filled, the innermost one last.
class ObjectStackdcdb40 : public Arraydce1f0
{
public:
    // The merged array storage counts raw bytes; here its elements are pointers.
    LoadedObjectdcdb40** Objects() const { return reinterpret_cast<LoadedObjectdcdb40**>(data); }

    // Returns the innermost object.
    LoadedObjectdcdb40* Back() const { return Objects()[size - 1]; }

    // Adds an object at the end and lets the array grow by a quarter when it is full.
    void PushBack(LoadedObjectdcdb40* a_object)
    {
        const std::uint64_t newSize = size + 1;
        if (newSize < size) {
            if (newSize < (GetCapacity() >> 1)) {
                Reserve(this, newSize);
            }
        } else if (newSize >= GetCapacity()) {
            Reserve(this, newSize + (newSize >> 2));
        }
        size = newSize;
        Objects()[newSize - 1] = a_object;
    }
};

// Builds script objects from the stored form of a shared object.
class SharedObjectLoader
{
public:
    // The number of the built-in array class (a guess).
    static constexpr int kArrayType = 2;

    virtual ~SharedObjectLoader();
    virtual void Slot01();
    virtual void BeginObject(const GString& a_name);  // 02, compared: 0xdcdd30
    virtual void BeginArray(const GString& a_name);   // 03, compared: 0xdcdb40

    std::uint64_t       unk08;        // 08
    GASEnvironment*     environment;  // 10
    LoadedObjectdcdb40* unk18;        // 18
    ObjectStackdcdb40   objects;      // 20
    bool                inArray;      // 38
};
static_assert(offsetof(SharedObjectLoader, environment) == 0x10, "environment offset");
static_assert(offsetof(SharedObjectLoader, objects) == 0x20, "objects offset");
static_assert(offsetof(SharedObjectLoader, inArray) == 0x38, "inArray offset");
