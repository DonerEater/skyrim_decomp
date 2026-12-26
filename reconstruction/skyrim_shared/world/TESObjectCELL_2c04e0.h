// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSScrapArray.h, bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the Fallout 3 sibling and the Fallout 4 symbol file through bscore/AutoMemContext.h; the sibling decompilations cited in those shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the counted pointer, the reference table walk and the lock follow the merged unit skyrim_shared/world/TESObjectCELL_2c0c70.h, as labelled below
// BSScrapArray, NiPoint3, g_pointOrigin331c458, NiPointer, NiRefObject, MemoryManager: declared and labelled in the included bscore/BSScrapArray.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiPointer.h and bscore/MemoryManager.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// TESObjectCELL_2c04e0, CellRef_2c04e0, CellBaseForm_2c04e0, CellRefCount_2c04e0, CellRefPointer_2c04e0, CellRefHandle_2c04e0, CellRefTable_2c04e0, CellLock_2c04e0, CellLockGuard_2c04e0, CellExteriorData_2c04e0, CellWorldSpace_2c04e0, CellSystem_2c04e0: GUESS(low) STANDIN
// CellHelper_2cc620, CellPhysicsWorld_2cc620, CellPhysicsWorldSlot_2cc620, CellPhysicsWorldSlotBase_2cc620, CellGrid_65e440, CellTes_65e440, CellTeleportTarget_65e440, CellPlayer_65e440, CellIOManager_65e440: GUESS(low) STANDIN
// CellRefNotifier_2c04e0, CellRefGridCollector_2c2730, kDoorFormType: GUESS(low) STANDIN
// ForEachResult, kStop, kContinue, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSContainer::ForEachResult and the scatter-table entry link, as the merged skyrim_shared/world/TESObjectCELL_2c0c70.h has them
// IncRefCount, DecRefCount, DeleteThis, Retain, get, Entry, key, ConstIterator, current, end, GetOccupied, BeginImpl, EndImpl, Shim, visit, ForEach, ForEachImpl, Lock, Unlock: GUESS(low); the shapes of the merged unit skyrim_shared/world/TESObjectCELL_2c0c70.h under neutral type names
// occupied, first, start, last, it, result, shim, owningThread, lockCount, threadID, lock, refCount, ptr, handle, capacity, entries, cell, refs, x, y: GUESS(low)
// a_visit, a_rhs, a_object, a_pauses, a_lock, a_ref, a_cell, a_current, a_end, a_start, a_other, a_size, a_origin, a_option, a_world, a_x, a_y, a_position, a_rotation, a_target, a_player, a_index: GUESS(low)
// Function311270, cellX, cellY, Function4c9730, Function4c9c70, g_cellSystem_2c04e0, g_cellHelper_2cc620, g_unk31def28, CreatePhysicsWorld_2cc880, world, g_physicsWorldSlot_2cc620, g_unk31def48, g_unk207b9e0: GUESS(low)
// Function227120, g_gridsToLoad_65e440, Function1a28a0, g_tes_65e440, g_emptyHandle_65e440, interior, position, rotation, Function743e50, Function2e7400, g_player_65e440, Functionfc6be0, g_ioManager_65e440: GUESS(low)
// GetDefaultObject_154440: GUESS(low); the name the merged unit skyrim/magic/FreeFunction_5e9b40.h gives the callee
// GetWorldSpaceOfExteriorCell: GUESS(low); the name the merged unit skyrim_shared/world/Owner1e6450.h gives the callee at 0x294230
// GetCoordinates, IsInterior: GUESS(low); inline helpers, named for what they return
// cellFlags, cellData, spinLock, worldSpace, gridCells, interiorCell, GetGroundPoint, UpdateCellTransition: CRASHLOGGER_PDB(59818@2026.10.24)
// formFlags, formType, objectReference, refTable: GUESS(low); the CrashLogger record has these members under other spellings or at another start
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D: GUESS(low)
// unk08, unk14, unk42, unk70, unkB8, unk0C, unk30, unk00, unk10, unk18, unk80, unk28, unk38, unk3C, unk40, unk41: GUESS(low)
// Function2cc620, Function2c04e0, Function65e440, Function2c2730, Function2d6f80: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"

enum class ForEachResult
{
    kStop = 0,
    kContinue = 1
};

// The shared count of a reference, after the form part of the object.
class CellRefCount_2c04e0
{
public:
    virtual ~CellRefCount_2c04e0();  // 00
    virtual void DeleteThis();       // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The form part of a reference's base object.
class CellBaseForm_2c04e0
{
public:
    virtual ~CellBaseForm_2c04e0();  // 00

    std::uint8_t  unk08[0x12];  // 08
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(CellBaseForm_2c04e0, formType) == 0x1A, "CellBaseForm_2c04e0::formType offset");

// A reference placed in a cell: the form part, then the shared count.
class CellRef_2c04e0 : public CellBaseForm_2c04e0, public CellRefCount_2c04e0
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual bool Slot1D();  // 1D

    std::uint8_t         unk30[0x10];      // 30
    CellBaseForm_2c04e0* objectReference;  // 40
};
static_assert(offsetof(CellRef_2c04e0, refCount) == 0x28, "CellRef_2c04e0::refCount offset");
static_assert(offsetof(CellRef_2c04e0, objectReference) == 0x40, "CellRef_2c04e0::objectReference offset");

// A counted pointer to a reference.
class CellRefPointer_2c04e0
{
public:
    // Shares the reference of the other pointer.
    CellRefPointer_2c04e0(const CellRefPointer_2c04e0& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    // Gives its count back.
    ~CellRefPointer_2c04e0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    CellRef_2c04e0* get() const { return ptr; }
    CellRef_2c04e0* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a count on the reference, if any, and returns it.
    static CellRef_2c04e0* Retain(CellRef_2c04e0* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    CellRef_2c04e0* ptr;  // 00
};

struct CellRefHandle_2c04e0
{
    std::uint32_t handle;  // 00
};

// The references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellRefTable_2c04e0
{
    struct Entry
    {
        CellRefPointer_2c04e0 key;   // 00
        Entry*                next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellRefTable_2c04e0::Entry size");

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
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        ForEachResult operator()(const CellRefPointer_2c04e0& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    // The walk behind ForEach.
    template <class Visitor>
    ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = ForEachResult::kContinue;
        while (it != last && result == ForEachResult::kContinue) {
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
static_assert(sizeof(CellRefTable_2c04e0) == 0x28, "CellRefTable_2c04e0 size");

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
class CellLock_2c04e0
{
public:
    // noexcept: the exception data of the compared functions that take this lock has no state for this call; a callee
    // that may throw gets one (as on the same declaration in the merged TESObjectCELL_2c0c70.h)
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

// Holds the lock for as long as it lives.
class CellLockGuard_2c04e0
{
public:
    explicit CellLockGuard_2c04e0(CellLock_2c04e0& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~CellLockGuard_2c04e0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    CellLock_2c04e0* lock;  // 00
};

class CellWorldSpace_2c04e0
{
public:
    void Function311270(CellRef_2c04e0* a_ref);  // callee at 0x311270
};

struct CellExteriorData_2c04e0
{
    std::int32_t cellX;  // 00
    std::int32_t cellY;  // 04
};

class CellSystem_2c04e0
{
public:
    void Function4c9730(CellRef_2c04e0* a_ref);  // callee at 0x4c9730
    void Function4c9c70(CellRef_2c04e0* a_ref);  // callee at 0x4c9c70
};

extern CellSystem_2c04e0* g_cellSystem_2c04e0;  // data at 0x21a05a8

class TESObjectCELL_2c04e0;
class CellPlayer_65e440;

// A helper object of the cell code, made once on the engine heap.
class CellHelper_2cc620
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CellHelper_2cc620();  // callee at 0x3fcbf0
    virtual ~CellHelper_2cc620();  // 00

    void* unk08;  // 08
};

extern CellHelper_2cc620* g_cellHelper_2cc620;  // data at 0x31def30
extern std::uint32_t g_unk31def28;

// The physics world of the exterior cells.
class CellPhysicsWorld_2cc620 : public NiRefObject
{
};

// Makes a physics world around a point.
CellPhysicsWorld_2cc620* CreatePhysicsWorld_2cc880(const NiPoint3& a_origin, bool a_option);  // callee at 0x2cc880

// Registers itself as the one slot when made.
class CellPhysicsWorldSlotBase_2cc620
{
protected:
    CellPhysicsWorldSlotBase_2cc620();
};

// Holds the exterior physics world.
class CellPhysicsWorldSlot_2cc620 : public CellPhysicsWorldSlotBase_2cc620
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit CellPhysicsWorldSlot_2cc620(CellPhysicsWorld_2cc620* a_world) : world(a_world) {}

    NiPointer<CellPhysicsWorld_2cc620> world;  // 00
};

extern CellPhysicsWorldSlotBase_2cc620* g_physicsWorldSlot_2cc620;  // data at 0x21a0598

inline CellPhysicsWorldSlotBase_2cc620::CellPhysicsWorldSlotBase_2cc620()
{
    g_physicsWorldSlot_2cc620 = this;
}

extern CellPhysicsWorldSlot_2cc620* g_unk31def48;
extern float g_unk207b9e0;

// The grid of loaded exterior cells.
class CellGrid_65e440
{
public:
    TESObjectCELL_2c04e0** Function227120(std::uint32_t a_x, std::uint32_t a_y);  // callee at 0x227120
};

extern std::uint32_t g_gridsToLoad_65e440;  // data at 0x2079eb0

// The game world singleton: only the members this file reads.
class CellTes_65e440
{
public:
    void Function1a28a0(TESObjectCELL_2c04e0* a_cell, const NiPoint3& a_position);  // callee at 0x1a28a0

    std::uint8_t          unk00[0x78];   // 00
    CellGrid_65e440*      gridCells;     // 78
    std::uint8_t          unk80[0x40];   // 80
    TESObjectCELL_2c04e0* interiorCell;  // C0
};
static_assert(offsetof(CellTes_65e440, interiorCell) == 0xC0, "CellTes_65e440::interiorCell offset");

extern CellTes_65e440* g_tes_65e440;  // data at 0x32303b8
extern CellRefHandle_2c04e0 g_emptyHandle_65e440;  // data at 0x219e55c

// Where the player is to be moved: a world space or an interior, a position and a rotation.
struct CellTeleportTarget_65e440
{
    CellTeleportTarget_65e440(TESObjectCELL_2c04e0* a_cell, const NiPoint3& a_position, const NiPoint3& a_rotation);

    CellWorldSpace_2c04e0* world;      // 00
    TESObjectCELL_2c04e0*  interior;   // 08
    NiPoint3               position;   // 10
    NiPoint3               rotation;   // 1C
    void*                  unk28;      // 28
    void*                  unk30;      // 30
    CellRefHandle_2c04e0   unk38;      // 38
    CellRefHandle_2c04e0   unk3C;      // 3C
    bool                   unk40;      // 40
    bool                   unk41;      // 41
    bool                   unk42;      // 42
};
static_assert(offsetof(CellTeleportTarget_65e440, unk42) == 0x42, "CellTeleportTarget_65e440::unk42 offset");

class CellPlayer_65e440
{
public:
    void Function743e50(const CellTeleportTarget_65e440& a_target);  // callee at 0x743e50
    void UpdateCellTransition();  // callee at 0x743090
    void Function2e7400();  // callee at 0x2e7400
};

extern CellPlayer_65e440* g_player_65e440;  // data at 0x3230778

class CellIOManager_65e440
{
public:
    void Functionfc6be0(std::uint32_t a_option);  // callee at 0xfc6be0
};

extern CellIOManager_65e440* g_ioManager_65e440;  // data at 0x331f570

// The default object asked for is a cell.
TESObjectCELL_2c04e0* GetDefaultObject_154440(std::uint32_t a_index);  // callee at 0x154440

class TESObjectCELL_2c04e0
{
public:
    virtual ~TESObjectCELL_2c04e0();  // 00

    void Function2c04e0();
    void Function2c2730(TESObjectCELL_2c04e0* a_cell);
    static void Function2cc620();
    static void Function65e440(TESObjectCELL_2c04e0* a_cell);

    bool IsInterior() const { return (cellFlags & 1) != 0; }
    void GetGroundPoint(NiPoint3& a_position, NiPoint3& a_rotation, bool a_option);  // callee at 0x2c35c0
    void Function2d6f80(CellPlayer_65e440* a_player, bool a_option);  // callee at 0x2d6f80

    CellWorldSpace_2c04e0* GetWorldSpaceOfExteriorCell();  // callee at 0x294230

    // The grid position of an exterior cell; interior cells have none.
    CellExteriorData_2c04e0* GetCoordinates() const { return IsInterior() ? nullptr : cellData; }

    std::uint8_t             unk08[0x8];        // 08
    std::uint32_t            formFlags;         // 10
    std::uint8_t             unk14[0x2C];       // 14
    std::uint16_t            cellFlags;         // 40
    std::uint8_t             unk42[0x26];       // 42
    CellExteriorData_2c04e0* cellData;          // 68
    std::uint8_t             unk70[0x20];       // 70
    CellRefTable_2c04e0      refTable;          // 90
    std::uint8_t             unkB8[0x68];       // B8
    CellLock_2c04e0          spinLock;          // 120
    CellWorldSpace_2c04e0*   worldSpace;        // 128
};
static_assert(offsetof(TESObjectCELL_2c04e0, cellFlags) == 0x40, "TESObjectCELL_2c04e0::cellFlags offset");
static_assert(offsetof(TESObjectCELL_2c04e0, refTable) == 0x90, "TESObjectCELL_2c04e0::refTable offset");
static_assert(offsetof(TESObjectCELL_2c04e0, spinLock) == 0x120, "TESObjectCELL_2c04e0::spinLock offset");
static_assert(offsetof(TESObjectCELL_2c04e0, worldSpace) == 0x128, "TESObjectCELL_2c04e0::worldSpace offset");

// Hands the references that pass the slot test, and the doors among them, to the cell system. guess: the form type is that of doors.
struct CellRefNotifier_2c04e0
{
    ForEachResult operator()(CellRefPointer_2c04e0 a_ref) const
    {
        if (a_ref) {
            if (a_ref->Slot1D()) {
                g_cellSystem_2c04e0->Function4c9730(a_ref.get());
            }
            if (a_ref->objectReference->formType == kDoorFormType) {
                g_cellSystem_2c04e0->Function4c9c70(a_ref.get());
            }
        }
        return ForEachResult::kContinue;
    }

    static constexpr std::uint8_t kDoorFormType = 0x1D;
};

// Collects the references of a cell at its grid position; its walk is out of line.
struct CellRefGridCollector_2c2730
{
    ForEachResult operator()(const CellRefPointer_2c04e0& a_ref);

    TESObjectCELL_2c04e0**   cell;  // 00
    BSScrapArray<CellRefPointer_2c04e0>* refs;  // 08
    std::int32_t*            x;     // 10
    std::int32_t*            y;     // 18
};

template <>
ForEachResult CellRefTable_2c04e0::ForEachImpl<CellRefTable_2c04e0::Shim<CellRefGridCollector_2c2730>>(
    CellRefTable_2c04e0::Shim<CellRefGridCollector_2c2730>& a_visit) const;  // callee at 0x2cdb80

inline CellTeleportTarget_65e440::CellTeleportTarget_65e440(TESObjectCELL_2c04e0* a_cell, const NiPoint3& a_position,
    const NiPoint3& a_rotation) :
    unk28(nullptr),
    unk30(nullptr),
    unk38(g_emptyHandle_65e440),
    unk3C(g_emptyHandle_65e440),
    unk40(false),
    unk41(true),
    unk42(true)
{
    rotation = a_rotation;
    position = a_position;
    world = a_cell->IsInterior() ? nullptr : a_cell->worldSpace;
    interior = a_cell->IsInterior() ? a_cell : nullptr;
}
