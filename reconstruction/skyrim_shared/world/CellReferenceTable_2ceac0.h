// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through a merged header; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk follows the merged header bsscript/SkyrimVM_9e5540.h, the counted pointer skyrim/ai/combat/CombatGroup_81f390.h and the list insertion bscore/BSSimpleList_2409f0.h, as the Adapted bodies line says.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator and the shim from reconstruction/bsscript/SkyrimVM_9e5540.h; BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from reconstruction/skyrim/ai/combat/CombatGroup_81f390.h, which follow CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); BSSimpleList::AddHead from reconstruction/bscore/BSSimpleList_2409f0.h, adapted there from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (author-permission)
// CellReferenceTable, CellReferenceTable::Entry, CellReferenceTable::Entry::key, capacity, entries, current, end, Shim, visit, a_visit, a_start, a_end, a_current, a_other, it, last, first, start, occupied, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; the reference set of a cell from its counters on, the part its walks receive. Declared again because the merged views of this set have entries of plain pointers (skyrim_shared/world/ForEachReferenceFunc_1abd40.h, skyrim_shared/world/TESObjectCELL_2c4f50.h) or of an unnamed object that is not a TESObjectREFR (unmapped/support/TESObjectCELL_2db8a0.h, unmapped/support/TESObjectCELL_2dbec0.h); the merged unmapped/support/FreeFunction_2d00d0.h calls the walk at 0x2cf840 through a placeholder without a result
// GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header bsscript/SkyrimVM_9e5540.h names them
// CellReferenceTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the BSTScatterTable entry
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::get, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the shared header skyrim_shared/refs/BSPointerHandleLookup.h has a NiPointer without a copy constructor, and the merged CombatGroup_81f390.h, which has one, also declares TESForm without its flags and type
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, NiPointer::Retain, a_object: STANDIN GUESS(low); as in the merged header skyrim/ai/combat/CombatGroup_81f390.h
// TESForm, TESBoundObject, TESObjectREFR, OBJ_REFR, FormType, FormType::Door, formFlags, formID, formType, data, objectReference, TESObjectREFR::Get3D2, TESObjectREFR::IsPersistent, TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, kDeleted, kDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the shared skyrim_shared/refs/TESObjectREFR.h has a BSHandleRefObject without DeleteThis and no IsPersistent or GetFile
// kFlagBit24, HasRecordFlag, a_bit: GUESS(low); CommonLibSSE-NG lists this record flag without a meaning
// TESForm::GetFile, a_idx: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the merged header bsscript/GameFunctions_3629b0.h declares it
// TESFile, TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix, as the merged header skyrim_shared/forms/TESFile_1cb700.h declares it; declared again because that header also defines a TESObjectCELL and brings another BSTArray
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives the callee at RVA 0x301090
// DoorTeleportData, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, OBJ_REFR::unk08, g_door31df298: GUESS(low); virtual slots whose names are unknown here, members without a known use, and a door object that the door walk leaves out
// BSTArray, push_back, a_value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callee at 0x2d3d80 is declared; declared again because no merged header declares that callee
// TESObjectREFR::Function17fcd0, TESObjectREFR::GetNiNode, a_arg1, a_arg2: GUESS(low); two callees, at 0x17fcd0 and 0x2ebce0
// LoadedReferenceCollector, LinkedDoorCollector, RemovableReferenceFilter, RemovableReferenceCollector, list, removed, accepted, result, filter, pending, a_ref, a_accepted: GUESS(low) STANDIN; the visitors have no names in any source
// BSSimpleList, m_item, m_pkNext, AddHead, a_item: STANDIN SIBLING(fo4-private@1b765c70, author-permission); declared again because the merged bscore/BSSimpleList_2409f0.h, whose AddHead this one follows without the node factory, allocates through C functions, and the exception data of 0x2ceac0 and 0x2cf380 shows that the allocation may throw
// added, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (BSSimpleList::AddHead, through the merged header named above)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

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

    T* get() const { return ptr; }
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

// A plugin file.
class TESFile
{
public:
    bool IsESM() const;  // callee at 0x1ce3e0
};

enum class FormType : std::uint8_t
{
    Door = 0x1D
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

    // The number of the record flag that the walk over loaded references tests; its meaning is unknown.
    static constexpr std::uint32_t kFlagBit24 = 24;

    virtual ~TESForm();  // 00

    TESFile* GetFile(std::int32_t a_idx) const;  // callee at 0x1e5ae0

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

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};

struct DoorTeleportData;
class NiAVObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    bool              IsPersistent() const;                             // callee at 0x2e4ac0
    DoorTeleportData* GetTeleportData();                                // callee at 0x301090
    NiAVObject*       GetNiNode();                                      // callee at 0x2ebce0
    void              Function17fcd0(std::uint32_t a_arg1, bool a_arg2);  // callee at 0x17fcd0

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// A door object that the walk over linked doors leaves out.
extern TESBoundObject* g_door31df298;

// A singly linked list whose first node is the list object itself.
template <class T>
class BSSimpleList
{
public:
    // Holds an item and ends the list.
    explicit BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Puts an item in front; the old first item moves to a new second node. Does nothing for an empty item.
    void AddHead(const T& a_item)
    {
        if (a_item) {
            if (m_item) {
                BSSimpleList* added = new BSSimpleList(m_item);
                added->m_pkNext = m_pkNext;
                m_pkNext = added;
            }
            m_item = a_item;
        }
    }

private:
    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

template <class T>
class BSTArray
{
public:
    void push_back(const T& a_value);  // callee at 0x2d3d80 for counted references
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
        // Keeps the visitor to forward to.
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer. Used by the cell functions
    // of skyrim_shared/world/TESObjectCELL_2bfb10.h.
    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    // The walk behind ForEach.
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

// Collects the references that carry record flag 24 and have 3D.
class LoadedReferenceCollector
{
public:
    // Puts a matching reference in front of the list.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref->HasRecordFlag(TESForm::kFlagBit24) && a_ref->Get3D2()) {
            list->AddHead(a_ref.get());
        }
        return BSContainer::ForEachResult::kContinue;
    }

    BSSimpleList<TESObjectREFR*>*& list;  // 00
};

// Collects the doors that lead to another door.
class LinkedDoorCollector
{
public:
    // Puts an enabled, undeleted door with teleport data in front of the list, unless it is the door the image leaves out.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && (a_ref->formFlags & (TESForm::RecordFlags::kDeleted | TESForm::RecordFlags::kDisabled)) == 0 &&
            a_ref->data.objectReference->formType == FormType::Door &&
            a_ref->data.objectReference != g_door31df298 && a_ref->GetTeleportData()) {
            list->AddHead(a_ref.get());
        }
        return BSContainer::ForEachResult::kContinue;
    }

    BSSimpleList<TESObjectREFR*>*& list;  // 00
};

// Picks the references that are not persistent and come from no plugin file or from a master file.
class RemovableReferenceFilter
{
public:
    // Says whether the reference is picked and keeps the picked ones; never asks to stop.
    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref, bool& a_accepted) const
    {
        if (a_ref && !a_ref->IsPersistent() && (!a_ref->GetFile(-1) || a_ref->GetFile(-1)->IsESM())) {
            a_accepted = true;
            removed->push_back(a_ref);
        } else {
            a_accepted = false;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    BSTArray<NiPointer<TESObjectREFR>>* removed;  // 00
};

// Collects the references that a filter picks, so that the caller can take them out of the table after the walk.
class RemovableReferenceCollector
{
public:
    // Asks the filter about the reference and notes a picked one.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        accepted = false;
        result = filter(a_ref, accepted);
        if (accepted) {
            pending->push_back(a_ref);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    bool&                               accepted;  // 00
    BSContainer::ForEachResult&         result;    // 08
    RemovableReferenceFilter&           filter;    // 10
    BSTArray<NiPointer<TESObjectREFR>>* pending;   // 18
};
