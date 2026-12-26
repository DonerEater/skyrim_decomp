// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the headers of this repository that the label lines name; the pinned image listing; community declarations; and through bscore/AutoMemContext.h, gamebryo/nimain/NiPointer.h, skyrim_shared/audio/BGSMusicType.h, skyrim_shared/forms/FreeFunction_1e60b0.h, skyrim_shared/world/BGSLocation.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:148 resembles HandleCount_2996b0::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:80 resembles ObjectRefHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSLocation_2996b0::InitItemImpl and HasFlag, LocationArray_2996b0::Remove, HandleCount_2996b0::DecRefCount (there BSHandleRefObject::Release) and HasFormFlag (there TESForm::HasFlag), from the file named in the .cpp.
// AutoMemContext, NiPointer, NiRefObject, DecRefCount, BGSMusicType, SetInitialized, TESForm::formFlags, BGSLocation, TESFullName, BGSKeywordForm, gNullHandle, TESForm, FormType, ::AsReference2, _refCount, NiRefObject::DeleteThis, a_form, count, TESFile, ::formID, ::formType: from the headers that the exposure line names, labelled there
// GetLocationRefType: GUESS(low)
// HandleCount_2996b0, LocationRef_2996b0: GUESS(low) STANDIN; partial views of the reference and of the count it shares with handle flags
// TESObjectREFR: from skyrim_shared/forms/TESForm.h, labelled there
// BGSLocationRefType, TESFaction, TESNPC, SpecialRefData, UniqueNPCData, type, refID, parentSpaceID, cellKey, npc, editorLoc: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views, adapted from the file named in the .cpp
// BGSLocation_2996b0, BGSLocation_2996b0::InitItemImpl, ::parentLoc, ::unreportedCrimeFaction, ::musicType, ::worldLocMarker, ::worldLocRadius, ::horseLocMarker, ::specialRefs, ::uniqueNPCs: GUESS(low) STANDIN; partial view of BGSLocation (skyrim_shared/world/BGSLocation.h), which lacks these typed members
// GetFormFile, AddFormCompileIndex, LookupFormByID: GUESS(low); declared as in skyrim/interface/BGSMenuDisplayObject_1d8ff0.h
// ObjectRefHandle, GetRefHandle, value, LocationArrayStorage_2996b0, ArrayCount_2996b0, LocationArray_2996b0, RemoveElements, QBuffer, QSize, Count, Data, buffer, capacity, size, Remove, HasFlag, Callee1d89d0, a_rhs, form, file, id, locID, refCount, remove, typeID: GUESS(low)
// HasFormFlag, LookupReference, StoredID, T, a_bit, a_data, a_file, a_first, a_formID, a_id, a_idx, a_index, a_keep, a_moved, a_owner, a_pointer, a_ref, a_stride, a_subobject, context, i, moved, ref, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/audio/BGSMusicType.h"
#include "../../skyrim_shared/forms/FreeFunction_1e60b0.h"
#include "../../skyrim_shared/world/BGSLocation.h"

// The file at an index of the form's list of files; -1 stands for the last one.
TESFile* GetFormFile(TESForm* a_form, std::int32_t a_idx);  // callee at 0x1e5ae0
// Turns a form id stored in a file into the id the running game uses.
void AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
// The loaded form with this id, or null.
TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// Partial view: only the base class is needed.
class BGSLocationRefType : public TESForm
{
public:
    ~BGSLocationRefType() override;
};

// Partial view: only the base class is needed.
class TESFaction : public TESForm
{
public:
    ~TESFaction() override;
};

// Partial view: only the base class is needed.
class TESNPC : public TESForm
{
public:
    ~TESNPC() override;
};

// The count a reference shares with handle flags: the low ten bits hold the references.
class HandleCount_2996b0 : public NiRefObject
{
public:
    // Drops one count; the object goes when the low ten bits reach zero. Inline: the NiPointer of main calls it from the compared body when it lets go.
    void DecRefCount()
    {
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & 0x3FF) == 0) {  // volatile: the interlocked intrinsics take a volatile long pointer
            DeleteThis();
        }
    }
};

// Partial view of a game reference: its form part, its counted part and the one call that is needed.
class LocationRef_2996b0 : public TESForm, public HandleCount_2996b0
{
public:
    // The location reference type stored in the reference's extra data.
    BGSLocationRefType* GetLocationRefType() const;  // callee at 0x301f50
};
static_assert(sizeof(LocationRef_2996b0) == 0x30, "LocationRef_2996b0 size");

// A reference handle: one 32-bit number.
class ObjectRefHandle
{
public:
    // Makes the null handle.
    ObjectRefHandle() : value(gNullHandle) {}

    // Copies the number.
    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

// The handle of a reference.
ObjectRefHandle GetRefHandle(LocationRef_2996b0* a_ref);  // callee at 0x17e640

// A reference that carries a location reference type.
struct SpecialRefData
{
    BGSLocationRefType* type;           // 00
    std::uint32_t       refID;          // 08
    std::uint32_t       parentSpaceID;  // 0C
    std::uint32_t       cellKey;        // 10
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

// A unique actor and the location the editor gave it.
struct UniqueNPCData
{
    TESNPC*       npc;        // 00
    std::uint32_t refID;      // 08
    BGSLocation*  editorLoc;  // 10
};
static_assert(sizeof(UniqueNPCData) == 0x18, "UniqueNPCData size");

// The storage of an array: an untyped buffer and how many elements fit.
struct LocationArrayStorage_2996b0
{
    // The untyped buffer.
    void* QBuffer() { return buffer; }

    void*         buffer;    // 00
    std::uint32_t capacity;  // 08
};

// The element count of an array.
struct ArrayCount_2996b0
{
    // Closes a gap by moving the elements that follow it.
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_keep, std::uint32_t a_moved, std::uint32_t a_stride);  // callee at 0xce0980
    // The element count.
    std::uint32_t QSize() const { return size; }

    std::uint32_t size;  // 00
};

// An array of location data: its storage, then its count.
template <class T>
struct LocationArray_2996b0 : LocationArrayStorage_2996b0, ArrayCount_2996b0
{
    // The element count.
    std::uint32_t Count() const { return QSize(); }
    // The typed buffer.
    T* Data() { return static_cast<T*>(QBuffer()); }
    // The element at an index.
    T& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    // Takes one element out: the last element fills its place.
    void Remove(std::uint32_t a_index)
    {
        std::uint32_t remaining = size - a_index - 1;
        std::uint32_t moved = remaining < 1 ? remaining : 1;
        RemoveElements(buffer, a_index, size - moved, moved, sizeof(T));
        --size;
    }
};

// Guess: resolves the keywords of a form.
void Callee1d89d0(BGSKeywordForm* a_subobject, TESForm* a_owner);  // callee at 0x1d89d0

// Partial view of BGSLocation with the typed members up to the arrays.
class BGSLocation_2996b0 :
    public TESForm,        // 00
    public TESFullName,    // 20
    public BGSKeywordForm  // 30
{
public:
    void InitItemImpl() override;  // 13

    // Whether a record flag is set.
    bool HasFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    BGSLocation*                         parentLoc;               // 48
    TESFaction*                          unreportedCrimeFaction;  // 50
    BGSMusicType*                        musicType;               // 58
    ObjectRefHandle                      worldLocMarker;          // 60
    float                                worldLocRadius;          // 64
    ObjectRefHandle                      horseLocMarker;          // 68
    LocationArray_2996b0<SpecialRefData> specialRefs;             // 70
    LocationArray_2996b0<UniqueNPCData>  uniqueNPCs;              // 88
};
static_assert(offsetof(BGSLocation_2996b0, uniqueNPCs) == 0x88, "uniqueNPCs offset");
