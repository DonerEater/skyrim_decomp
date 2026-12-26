// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; CrashLogger PDB names; PackageLocation_4a4c30.h and the merged units skyrim/magic/CommandEffect_5c4b10.h and bsscript/GameFunctions_35cfa0.h; declarations of skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:814 resembles GetRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, a_data, a_size, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_outFormID, a_swapSize, CreateRefHandle17e640: GUESS(low); named as in the merged units
// BGSLoadGameBuffer::ReadRefHandle, BGSLoadGameBuffer::ReadForm, a_out, a_ref: GUESS(low)
// GetRefHandle: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same name
// PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// PackageTarget::Target, handle, object, objType, aliasID, interruptTarg, targType, target, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PACK_TARG_TYPE, PTT_REFERENCE, PTT_OBJECT, PTT_TYPE, PTT_LINKEDREF, PTT_REF_ALIAS, PTT_INTERRUPT_DATA, PTT_SELF: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, formID: GUESS(low) STANDIN; placeholder names
// TESForm, TESObjectREFR, LookupByID, ObjectRefHandle, kNullHandle: from unmapped/support/PackageLocation_4a4c30.h, labelled there
// BSHandleRefObject, refCount, kRefCountMask: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a4c30.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// Makes a handle that names a reference.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

// Gives back a handle of a reference, or the empty handle for a reference whose reference count is zero.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = kNullHandle;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// The data of a saved game while it is read.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);
    bool ReadFormID(std::uint32_t& a_outFormID);

    // Reads a saved form number and gives back a handle of the reference it names now.
    ObjectRefHandle ReadRefHandle()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return GetRefHandle(dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID)));
    }

    // Reads a saved form number and gives back the form it names now.
    TESForm* ReadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return TESForm::LookupByID(formID);
    }
};

// The part of a saved game that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

// The kinds of thing that a package can act on.
enum PACK_TARG_TYPE
{
    PTT_REFERENCE = 0,
    PTT_OBJECT = 1,
    PTT_TYPE = 2,
    PTT_LINKEDREF = 3,
    PTT_REF_ALIAS = 4,
    PTT_INTERRUPT_DATA = 5,
    PTT_SELF = 6
};

// What a package acts on: a kind and the value that belongs to it.
class PackageTarget
{
public:
    // What the target is; the kind says which member counts.
    union Target
    {
        ObjectRefHandle handle;
        TESForm*        object;
        std::uint32_t   objType;
        std::uint32_t   aliasID;
        std::int32_t    interruptTarg;
    };

    void LoadGame(BGSLoadFormBuffer* a_buffer);

    std::uint8_t targType;  // 00
    Target       target;    // 08
    std::int32_t value;     // 10  the number that goes with the target, such as a count or a distance (guess)
};
static_assert(offsetof(PackageTarget, target) == 0x08, "PackageTarget::target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");
