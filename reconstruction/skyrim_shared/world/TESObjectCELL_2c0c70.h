// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; permitted sibling game code, through merged headers; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the visitors and the cell functions are written from the pinned image listing; the table walk and the counted pointer are taken from skyrim_shared/world/CellReferenceTable_2ceac0.h, and the shape of the cell functions from skyrim_shared/world/TESObjectCELL_2bfb10.h (pull request 4603 at b1d25081d4, same contributor, MIT); the TESForm, TESObjectREFR and OBJ_REFR stand-ins follow skyrim_shared/world/CellReferenceTable_2cee30.h (pull request 4687 at bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from skyrim_shared/world/CellReferenceTable_2ceac0.h (pull request 4603 at b1d25081d4, same contributor, MIT), which follows the merged headers bsscript/SkyrimVM_9e5540.h and skyrim/ai/combat/CombatGroup_81f390.h (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the lock, walk, unlock sequence of the cell functions from skyrim_shared/world/TESObjectCELL_2bfb10.cpp (the same pull request); BSSpinLock::Unlock from the merged header bscore/BSSpinLock.h, adapted there from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); TESObjectLIGH::CanBeCarried from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESObjectLIGH.h:101 (MIT)
// CellReferenceTable, CellReferenceTable::Entry, CellReferenceTable::Entry::key, capacity, entries, current, end, Shim, visit, a_visit, a_start, a_end, a_current, a_other, it, last, first, start, occupied, result, shim, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; the reference set of a cell from its counters on, the same class as in the open unit named above, which is not merged and so cannot be included. The merged views of this set have entries of plain pointers (skyrim_shared/world/ForEachReferenceFunc_1abd40.h, skyrim_shared/world/TESObjectCELL_2c4f50.h) or of an unnamed object that is not a TESObjectREFR (unmapped/support/TESObjectCELL_2db8a0.h, unmapped/support/TESObjectCELL_2dbec0.h)
// GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header bsscript/SkyrimVM_9e5540.h names them
// CellReferenceTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the BSTScatterTable entry
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::get, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the shared header skyrim_shared/refs/BSPointerHandleLookup.h has a NiPointer without a copy constructor, and the merged CombatGroup_81f390.h, which has one, also declares TESForm without its flags and type
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, NiPointer::Retain, a_object: STANDIN GUESS(low); as in the merged header skyrim/ai/combat/CombatGroup_81f390.h
// TESForm, TESBoundObject, TESObjectREFR, OBJ_REFR, FormType, FormType::Light, formFlags, formID, formType, data, objectReference, angle, location, extraList, TESForm::RecordFlags, TESForm::RecordFlags::RecordFlag, kDeleted, kDisabled: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the shared skyrim_shared/refs/TESObjectREFR.h has a BSHandleRefObject without DeleteThis, and declarations/TESForm.h has no flag or type member
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its base is declared; declared again on the TESObjectREFR of this header
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim_shared/extradata/ExtraDataList_163940.h has no GetCount and ExtraDataList_164600.h beside it has no GetLightData
// ExtraDataList::GetLightData: GUESS(low); the name the merged header skyrim_shared/extradata/ExtraDataList_163940.h gives the callee at RVA 0x164450
// ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24); returns a 16-bit count, as the merged header skyrim_shared/extradata/ExtraDataList_164600.h declares it
// REFR_LIGHT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH, TESObjectLIGH::data, TESObjectLIGH::CanBeCarried, OBJ_LIGH, OBJ_LIGH::flags, TES_LIGHT_FLAGS, kCanCarry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim_shared/forms/TESObjectLIGH_273a80.h, which has the light data, derives TESObjectLIGH from no form class
// TESObjectLIGH::Function274bc0, a_data, a_refr: GUESS(low); as the merged header skyrim_shared/refs/TESObjectREFR_2e77d0.h declares the callee
// TESObjectREFR::IsSpecialKind, TESObjectREFR::IsUsableLight: GUESS(low); the names the merged headers skyrim_shared/refs/TESObjectREFR_2f51b0.h and skyrim_shared/refs/TESObjectREFR_2f5210.h give these callees
// TESObjectREFR::Function2e7860, TESObjectREFR::Function2e7930, TESObjectREFR::Function2e7b60, TESObjectREFR::Function2f38a0, TESObjectREFR::Function2f4cc0, a_option, a_option1, a_option2, a_loose, a_number: GUESS(low); callees without a known name
// TESObjectREFR::Slot01 to TESObjectREFR::Slot96, TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, TESObjectREFR::unk60, ExtraDataList::unk00, OBJ_LIGH::unk00, TESObjectLIGH::unk020: GUESS(low); virtual slots whose names are unknown here, and members without a known use
// g_actor31df300: GUESS(low); declared as most merged units do; presumably the player
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because Lock is not noexcept in the shared bscore/BSSpinLock.h
// owningThread, lockCount, threadID, a_pauses: GUESS(low)
// GetCurrentThreadId: OBSERVED; the kernel32 import
// TESObjectCELL, TESObjectCELL::references, TESObjectCELL::spinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged TESObjectCELL has a table of counted references
// TESObjectCELL::Function2c0c70, TESObjectCELL::Function2c0f80, TESObjectCELL::Function2c18e0, TESObjectCELL::Function2c1a60, TESObjectCELL::Function2c8720, TESObjectCELL::unk000, TESObjectCELL::unk0B8, a_position, a_cell, a_choice: GUESS(low)
// ReferenceUpdate2c0c70, ReferenceUpdate2c0f80, ReferenceUpdate2c18e0, ReferenceUpdate2c1a60, LooseItemCollector, LooseItemCollector::IsItem, cell, choice, container, a_ref, lightData, light, visitor: GUESS(low) STANDIN; the visitors have no names in any source
// NiPoint3, Function1e0bf0: from gamebryo/nimain/NiPoint3_edbd10.h and unmapped/support/FreeFunction_1e0bf0.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "unmapped/support/FreeFunction_1e0bf0.h"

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

enum class FormType : std::uint8_t
{
    Light = 0x1F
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

    virtual ~TESForm();  // 00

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
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct REFR_LIGHT;

class ExtraDataList
{
public:
    REFR_LIGHT*  GetLightData();    // callee at 0x164450
    std::int16_t GetCount() const;  // callee at 0x1648f0

    std::uint8_t unk00[0x18];  // 00
};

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
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70();
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();  // 96

    bool IsSpecialKind();        // callee at 0x2f51b0
    bool IsUsableLight() const;  // callee at 0x2f5210

    void Function2e7860(bool a_option);  // callee at 0x2e7860
    void Function2e7930(bool a_option);  // callee at 0x2e7930
    void Function2f38a0();               // callee at 0x2f38a0
    void Function2f4cc0(bool a_option);  // callee at 0x2f4cc0

    // Presumably puts a number of the items that a_loose stands for into this container.
    void Function2e7b60(TESObjectREFR* a_loose, std::int32_t a_number, bool a_option1, bool a_option2);  // callee at 0x2e7b60

    std::uint8_t  unk30[0x10];  // 30
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

extern Actor* g_actor31df300;

enum class TES_LIGHT_FLAGS : std::uint32_t
{
    kCanCarry = 1 << 1
};

struct OBJ_LIGH
{
    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C
};
static_assert(offsetof(OBJ_LIGH, flags) == 0xC, "OBJ_LIGH::flags offset");

class TESObjectLIGH : public TESBoundObject
{
public:
    void Function274bc0(REFR_LIGHT* a_data, TESObjectREFR* a_refr);  // callee at 0x274bc0

    // Whether the light is one that can be carried.
    bool CanBeCarried() const { return (data.flags & static_cast<std::uint32_t>(TES_LIGHT_FLAGS::kCanCarry)) != 0; }

    std::uint8_t unk020[0xC0];  // 020
    OBJ_LIGH     data;          // 0E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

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

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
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

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    // noexcept: the exception data of 0x2c0c70, 0x2c0f80, 0x2c18e0 and 0x2c1a60 has no entry for this call; a callee that may throw gets one
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    // Gives back one hold; the last one frees the lock.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // frees the lock for other threads
            } else {
                _InterlockedDecrement(&lockCount);  // drops one hold of this thread
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

class TESObjectCELL
{
public:
    void Function2c0c70();               // compared: 0x2c0c70
    void Function2c0f80();               // compared: 0x2c0f80
    void Function2c18e0(bool a_choice);  // compared: 0x2c18e0
    void Function2c1a60();               // compared: 0x2c1a60

    static void Function2c8720(const NiPoint3& a_position, TESObjectCELL* a_cell);  // callee at 0x2c8720

    std::uint8_t       unk000[0x90];  // 000
    CellReferenceTable references;    // 090
    std::uint8_t       unk0B8[0x68];  // 0B8
    BSSpinLock         spinLock;      // 120
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");

// Runs an unknown update on the references of a cell.
class ReferenceUpdate2c0c70
{
public:
    // Calls virtual slot 0x96 of each reference except the actor in g_actor31df300, then hands its position and the cell on.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref.get() != g_actor31df300) {
            a_ref->Slot96();
            TESObjectCELL::Function2c8720(a_ref->data.location, cell);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESObjectCELL* cell;  // 00
};

// Hands the state of the references that pass the test at 0x2f51b0 on.
class ReferenceUpdate2c0f80
{
public:
    // Passes the answer of the test at 0x2f5210 to the callee at 0x2f4cc0.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref->IsSpecialKind()) {
            a_ref->Function2f4cc0(a_ref->IsUsableLight());
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// Calls one of two functions of each reference.
class ReferenceUpdate2c18e0
{
public:
    // The choice between the two is that of the caller.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            if (choice) {
                a_ref->Function2e7860(false);
            } else {
                a_ref->Function2e7930(false);
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const bool& choice;  // 00
};

// Hands the light data of the placed lights to their light forms.
class ReferenceUpdate2c1a60
{
public:
    // Skips the references that are not lights or have no light data.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref->data.objectReference->formType == FormType::Light) {
            REFR_LIGHT* lightData = a_ref->extraList.GetLightData();
            if (lightData) {
                TESObjectLIGH* light = static_cast<TESObjectLIGH*>(a_ref->data.objectReference);
                light->Function274bc0(lightData, a_ref.get());
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// Hands the loose items of a cell to a container.
class LooseItemCollector
{
public:
    // Whether an object is a light that can be carried or has one of the form types that the test at 0x1e0bf0 accepts.
    static bool IsItem(const TESBoundObject* a_object)
    {
        if (a_object->formType != FormType::Light) {
            if (Function1e0bf0(static_cast<std::uint8_t>(a_object->formType))) {
                return true;
            }
        } else if (static_cast<const TESObjectLIGH*>(a_object)->CanBeCarried()) {
            return true;
        }
        return false;
    }

    // Skips deleted and disabled references; hands an item and its count to the container, then calls 0x2f38a0 on it.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && (a_ref->formFlags & (TESForm::RecordFlags::kDeleted | TESForm::RecordFlags::kDisabled)) == 0 &&
            IsItem(a_ref->data.objectReference)) {
            container->Function2e7b60(a_ref.get(), a_ref->extraList.GetCount(), false, false);
            a_ref->Function2f38a0();
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESObjectREFR* const& container;  // 00
};
