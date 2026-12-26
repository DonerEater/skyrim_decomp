// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: BGSSaveLoadInitialData::CreateReference is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cebd20.cpp:129
// Adapted bodies: BGSSaveLoadInitialData::CreateReference from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cebd20.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject: EXE_RTTI
// BGSSaveLoadInitialData, BGSSaveLoadInitialData::CreateReference, ReferenceInitialData, ReferenceInitialData::locationID, ReferenceInitialData::baseID, ReferenceInitialData::placement, ReferenceInitialData::flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::CreateReference, TESObjectREFR::SetRefPersists, BGSSaveLoadGame::ClearForm, ExtraDataList::GetLeveledNPC: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::LookupByID, TESForm::AsReference2, TESForm::SetFormID, TESForm::formFlags, TESForm::formType, TESObjectREFR::SetObjectReference, TESObjectREFR::extraList, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, BGSProjectile, ExtraDataList, ObjectRefHandle, Explosion, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BGSProjectile::Function2661b0, TESObjectREFR::Function1e6b60, TESObjectREFR::AsActor, TESForm::kUnk21, LogLoadGameError_614100, HandleEntry and its members, g_handleTable, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, CreateRefHandle_17e640, kFlagUnk0, kFlagPersists, kFlagUnk2, kFlagUnk3, Slot01 to Slot83, unk00 to unk88: GUESS(low); placeholders for the parts not used here and local names
// the handle lookup, its table and the handle classes repeat skyrim_shared/refs/BSPointerHandleLookup.h; the pointer class here releases through a local copy
// BSHandleRefObject, BSHandleRefObject::kRefCountMask, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::reset, NiPointer::get, BSPointerHandle, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, NiPointer::ptr, BSPointerHandle::handle: GUESS(low); CommonLibSSE-NG has the same members with a leading underscore
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:10320 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// gBGSSaveLoadGame: name from the merged unit skyrim_shared/saveload/BGSLoadGameBuffer.h
// TESObjectREFR::objectReference: GUESS(low); the counterpart in CommonLibSSE-NG is objectReference of OBJ_REFR, the type of the member data
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class TESBoundObject;
class TESObjectREFR;

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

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

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 16, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A counted pointer to one of the engine's objects.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        T* const held = ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// The body follows the listings of the lookups but is not compared: its register choice and block order
// differ. The callers go on using the pointer after later calls and stores without reading it again.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out.reset();
            }
        } else {
            a_out.reset();
        }
        return static_cast<bool>(a_out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

enum class FormType : std::uint8_t
{
    NPC = 0x2B,
    Projectile = 0x32,
    Hazard = 0x33,
    ActorCharacter = 0x3E,
    Explosion = 0x57
};

class TESForm
{
public:
    static constexpr std::uint32_t kUnk21 = 1 << 21;

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860, declared only

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual TESObjectREFR* AsReference2();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void SetFormID(std::uint32_t a_id, bool a_updateFile);  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::uint8_t  unk08[0x8];   // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x6];   // 14
    FormType      formType;     // 1A
    std::uint8_t  unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class BGSProjectile : public TESBoundObject
{
public:
    std::uint32_t Function2661b0() const;  // callee at 0x2661b0, declared only
};

class ExtraDataList
{
public:
    TESForm* GetLeveledNPC();  // callee at 0x169670, declared only

    std::uint8_t unk00[0x18];  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    static void CreateReference(ObjectRefHandle& a_out, std::uint8_t a_type, bool a_addActorToProcessList);  // callee at 0x2e3780, declared only

    void SetRefPersists(bool a_persists);                          // callee at 0x2e4b20, declared only
    void Function1e6b60(std::uint16_t a_flag, bool a_set);         // callee at 0x1e6b60, declared only

    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Explosion : public TESObjectREFR
{
public:
    Explosion();  // callee at 0x7e3be0, declared only

    std::uint8_t unk88[0xC0];  // 88
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

class BGSSaveLoadGame
{
public:
    void ClearForm(TESForm* a_form);  // callee at 0x617df0, declared only
};

struct ReferenceInitialData
{
    std::uint32_t locationID;       // 00
    std::uint32_t baseID;           // 04
    std::uint8_t  placement[0x24];  // 08
    std::uint8_t  flags;            // 2C
};
static_assert(offsetof(ReferenceInitialData, flags) == 0x2C, "ReferenceInitialData::flags offset");

class BGSSaveLoadInitialData
{
public:
    static TESForm* CreateReference(std::uint32_t a_formID, const ReferenceInitialData* a_data, TESForm* a_existing);  // compared: 0x6218e0
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

void LogLoadGameError_614100(const char* a_format, ...);                 // callee at 0x614100, declared only
void CreateRefHandle_17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);                          // callee at 0x17e640, declared only
