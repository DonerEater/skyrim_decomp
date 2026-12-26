// Source exposure: mixed (community headers; 2013 symbol map names; permitted sibling game code, through a merged header; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the two visitors are written from the pinned image listing; the table walk and the counted pointer are taken from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, the NiPointer constructors, destructor and accessors and TESForm::HasRecordFlag from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), which follows the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiPoint3 constructor, NiPoint3::operator- and NiPoint3::SqrLength from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:32 and :133 (MIT); MarkerBases::IsMarkerBase from the merged header skyrim_shared/refs/TESObjectREFR_301a20.h (MIT)
// CellReferenceTable, CellReferenceTable::Entry, CellReferenceTable::Entry::key, capacity, entries, current, end, Shim, visit, a_visit, a_start, a_end, a_current, a_other, it, last, first, start, occupied, result, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; the reference set of a cell from its counters on, the same class as in the open unit named above, which is not merged and so cannot be included
// GetOccupied, BeginImpl, EndImpl, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header bsscript/SkyrimVM_9e5540.h names them
// CellReferenceTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the BSTScatterTable entry
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the shared header skyrim_shared/refs/BSPointerHandleLookup.h has a NiPointer without a copy constructor, and the merged CombatGroup_81f390.h, which has one, also declares TESForm without its flags and type
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, NiPointer::Retain, a_object: STANDIN GUESS(low); as in the merged header skyrim/ai/combat/CombatGroup_81f390.h
// TESForm, TESBoundObject, TESObjectREFR, Actor, OBJ_REFR, FormType, FormType::Door, FormType::ActorCharacter, formFlags, formID, formType, data, objectReference, angle, location, TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, kDeleted, kDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the shared skyrim_shared/refs/TESObjectREFR.h has a BSHandleRefObject without DeleteThis
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator-, NiPoint3::SqrLength, x, y, z, a_x, a_y, a_z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that hold only this class, gamebryo/nimain/NiPoint3_edbd10.h and unmapped/support/NiPoint3_56f9e0.h, have no subtraction
// TESForm::HasRecordFlag, kDeletedBit, kFlagBit13, a_bit: GUESS(low); a flag test by bit number, the number of the community flag kDeleted, and a flag of the cell whose meaning is unknown
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives the callee at RVA 0x301090
// DoorTeleportData, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, ObjectRefHandle::handle: STANDIN GUESS(low); a reference handle after the CommonLibSSE-NG alias of that name, with the test for an empty handle; declared again because the merged headers that define it, such as bsscript/GameFunctions_3678f0.h, also bring in other form classes
// TESObjectREFR::Function302bc0: GUESS(low); the placeholder of the merged unit skyrim_shared/refs/TESObjectREFR_302bc0.h, whose body tests that a number kept with the extra data is above zero
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, g_door31df298: GUESS(low); members without a known use, and a door object that the door walk leaves out
// MarkerBases, MarkerBases::IsMarkerBase, MarkerBases::first, MarkerBases::second, MarkerBases::unk08, gMarkerBases, a_base: STANDIN GUESS(low); declared again because the merged skyrim_shared/refs/TESObjectREFR_301a20.h also defines a TESObjectREFR without a reference count
// LOADED_CELL_DATA, LOADED_CELL_DATA::activatingRefs, TESObjectCELL, TESObjectCELL::loadedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged definition types the list at 0xF0
// LOADED_CELL_DATA::unk000, TESObjectCELL::unk020, TESObjectCELL::Function2d9a90: GUESS(low); the callee is the merged unit skyrim_shared/world/TESObjectCELL_2d9a90.h, which gives its parameter an unnamed type
// BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header declares the callee at 0x2cdac0
// BSScrapArray::Function2cdac0, a_value: GUESS(low); the callee at 0x2cdac0 appends the reference and gives back the count it was passed, so it takes the pointer by value
// NearbyLinkedDoorCollector, center, radiusSquared, doors, ActivatingReferenceCollector, cell, actor, a_ref: GUESS(low) STANDIN; the visitors have no names in any source
// BSSimpleList: from skyrim/controls/TESDataHandler_1be500.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim/controls/TESDataHandler_1be500.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    // Gives its reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

enum class FormType : std::uint8_t
{
    Door = 0x1D,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    // The record flags that the walks test.
    struct RecordFlags
    {
        enum RecordFlag : std::uint32_t
        {
            kDeleted = 1 << 5,
            kDisabled = 1 << 11
        };
    };

    // The numbers of two record flags; the meaning of flag 13 on a cell is unknown.
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kFlagBit13 = 13;

    virtual ~TESForm();  // 00

    // Tests a record flag by its bit number.
    bool HasRecordFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B;      // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

// A point in the world.
class NiPoint3
{
public:
    // Holds the given coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The vector from a_rhs to this point.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // The length, squared.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Names an object of the game by number; zero names none.
class ObjectRefHandle
{
public:
    // Whether the handle names something.
    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

struct DoorTeleportData;
class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData();  // callee at 0x301090
    bool              Function302bc0();   // callee at 0x302bc0
    ObjectRefHandle   CreateRefHandle();  // callee at 0x2f60c0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
};

// This reference as an actor, or null when it is something else.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// A door object that the walk over linked doors leaves out.
extern TESBoundObject* g_door31df298;

// Two base objects of markers.
struct MarkerBases
{
    // Whether the object is one of the two.
    bool IsMarkerBase(const TESBoundObject* a_base) const { return a_base == first || a_base == second; }

    TESBoundObject* first;     // 00
    std::uint8_t    unk08[8];  // 08
    TESBoundObject* second;    // 10
};
static_assert(offsetof(MarkerBases, second) == 0x10, "MarkerBases::second offset");

extern MarkerBases gMarkerBases;  // data at 0x31df240

// The part of a loaded cell that this unit uses.
struct LOADED_CELL_DATA
{
    std::uint8_t                  unk000[0xF0];    // 000
    BSSimpleList<ObjectRefHandle> activatingRefs;  // 0F0
};
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "LOADED_CELL_DATA::activatingRefs offset");

class TESObjectCELL : public TESForm
{
public:
    void Function2d9a90(TESObjectREFR* a_ref);  // callee at 0x2d9a90

    std::uint8_t      unk020[0x110];  // 020
    LOADED_CELL_DATA* loadedData;     // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");

template <class T>
class BSScrapArray
{
public:
    void Function2cdac0(T a_value);  // callee at 0x2cdac0
};

// The references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellReferenceTable
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellReferenceTable::Entry size");

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands each reference on to the visitor of the caller.
    template <class Visitor>
    class Shim
    {
    public:
        BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) { return visit(a_ref); }

        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(CellReferenceTable) == 0x28, "CellReferenceTable size");

// Collects the doors around a point that lead to another door.
class NearbyLinkedDoorCollector
{
public:
    // Adds an enabled, undeleted door with teleport data that is closer than the radius, unless it is the door the image
    // leaves out.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && (a_ref->formFlags & (TESForm::RecordFlags::kDeleted | TESForm::RecordFlags::kDisabled)) == 0 &&
            a_ref->data.objectReference->formType == FormType::Door &&
            a_ref->data.objectReference != g_door31df298 && a_ref->GetTeleportData()) {
            if ((center - a_ref->data.location).SqrLength() < radiusSquared) {
                doors.Function2cdac0(a_ref);
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const NiPoint3&                         center;         // 00
    const float&                            radiusSquared;  // 08
    BSScrapArray<NiPointer<TESObjectREFR>>& doors;          // 10
};

// Sorts the references of a cell into the lists of the cell.
class ActivatingReferenceCollector
{
public:
    // Skips deleted references and markers. Hands an actor to a cell with record flag 13, and puts the handle of a reference that
    // passes the test at 0x302bc0 in front of the list of the loaded cell; an empty handle is left out.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && !a_ref->HasRecordFlag(TESForm::kDeletedBit) && !gMarkerBases.IsMarkerBase(a_ref->data.objectReference)) {
            Actor* actor = a_ref->AsActor();
            if (actor && cell->HasRecordFlag(TESForm::kFlagBit13)) {
                cell->Function2d9a90(actor);
            }
            if (a_ref->Function302bc0()) {
                cell->loadedData->activatingRefs.AddHead(a_ref->CreateRefHandle());
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESObjectCELL* cell;  // 00
};
