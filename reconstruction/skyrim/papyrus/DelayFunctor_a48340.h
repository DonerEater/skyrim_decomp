// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: shared declarations of the latent papyrus::ObjectReference natives, original reconstruction from the pinned image listing; the heap accessor, the counted pointer and the functor base follow the merged skyrim/papyrus/ObjectReference_a484c0.h, the script value the merged skyrim/papyrus/Quest_a5fd00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer::Reset, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:566 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:566
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:407 resembles BSTSmartPointer::Reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:238 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_e_f4.cpp:59 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413857f0.cpp:54 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141390000_9_o2.cpp:78 resembles TypeInfo::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141386760.cpp:143 resembles Variable::Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_e_f4.cpp:27 resembles TESForm::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: TypeInfo::operator= and Variable::Variable resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp:27 and src/RE/V/Variable.cpp:32 (not opened while drafting; nothing was adapted from them; MIT)
// Community source: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (not opened while drafting; nothing was adapted from it; GPL-3.0)
// Fallout 4 units that were opened for the natives have a destructor of Variable and one of BSTSmartPointer of the same shape; the bodies here follow the merged headers named above
// SkyrimScript::DelayFunctor: EXE_RTTI
// SkyrimVM::QueuePostRenderCall, WritePapyrusLog, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript::DelayFunctor::operator(), SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, ObjectRefHandle, FormType, FormType::LeveledItem, FormType::ActorCharacter, FormType::Explosion, TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESForm::LookupByID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::AddChange, TESForm::SetDelete, TESForm::IsBoundObject, TESForm::AsReference2, TESForm::GetFormEditorID, TESBoundObject, TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::parentCell, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DoTrap1, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D2, TESObjectREFR::Disable, TESObjectREFR::ResetInventory, TESObjectREFR::IsDead, TrapData, MagicCaster, NiAVObject, AIProcess, Actor, Actor::currentProcess, Actor::SetPosition, Actor::Resurrect, ExtraDataList, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Severity, Severity::kWarning, Severity::kError, BSScript::Variable, BSScript::Variable::Assign, BSScript::Variable::Cleanup, BSScript::Variable::varType, BSScript::Variable::value, BSScript::TypeInfo, RawType, kNone, kFloat, kBool: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, as in the merged skyrim/papyrus/ObjectReference_a484c0.h
// TESObjectREFR::CanBeMoved: SYMBOLS(tesv-2013-map)
// TESObjectREFR::angle, TESObjectREFR::position: GUESS(low); CommonLibSSE-NG has them as angle and location in OBJ_REFR
// FormType::ListForm: GUESS(low); CommonLibSSE-NG calls it FormList
// TESForm::RecordFlags, kDeleted, kDisabled, kTemporary: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same flags, here as bit numbers and not as masks
// ExtraDataList::GetReferenceHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// VM, VM::TraceStack, VM::ReturnFromLatent: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; the two functions have the names CommonLibSSE-NG gives slots 02 and 2B of its IVirtualMachine
// BSScript::GetNoneVariable, g_player31df300, g_memoryManager369a810, g_memoryManagerState369ac98, g_skyrimVM21a36e0, g_invalidHandle219e55c, GetMemoryManager, TESObjectREFR::baseObject, ObjectRefPtr: GUESS(low); names other merged units use
// TESObjectREFR::AsActor3E, TESForm::HasFlag: GUESS(low); a checked cast by form type and a test of one form flag
// BSScript::GetBits, BSScript::TypeInfo::raw, BSScript::TypeInfo::tag: GUESS(low)
// VM::refCount, SkyrimScript::DelayFunctor::refCount, BSTSmartPointer::Reset, BSTSmartPointer::ptr, unk08, unk18, unk1B, unk30, unk68, SlotNN, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);                                                   // compared callee: 0xcde810
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // compared callee: 0xcde250
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// Returns the engine heap, initializing it on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// An intrusive reference-counting pointer: it takes a reference on construction and deletes the object when it drops the last one.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}

    // Adopts a_ptr and takes a reference on it.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Drops the reference and holds nothing.
    void Reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    // Takes a reference on the other object, then gives up the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        if (ptr != a_other.ptr) {
            BSTSmartPointer copy(a_other);
            T* const        old = ptr;
            ptr = copy.ptr;
            copy.ptr = old;
        }
        return *this;
    }

    // Drops the reference and deletes the object when it was the last one.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        if (old) {
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};

namespace BSScript
{
    // The type of a script value: a tag, or the address of a class description.
    class TypeInfo
    {
    public:
        enum class RawType : std::uint32_t
        {
            kNone = 0,
            kFloat = 4,
            kBool = 5
        };

        explicit TypeInfo(RawType a_type) : raw(0) { tag = a_type; }
        TypeInfo(const TypeInfo& a_other) : raw(a_other.raw) {}

        TypeInfo& operator=(const TypeInfo& a_other)
        {
            raw = a_other.raw;
            return *this;
        }

        union
        {
            std::uint64_t raw;  // 00
            RawType       tag;  // 00
        };
    };
    static_assert(sizeof(TypeInfo) == 0x08, "TypeInfo size");

    // The bits of a number.
    inline std::uint32_t GetBits(float a_value) { return reinterpret_cast<const std::uint32_t&>(a_value); }

    class Variable
    {
    public:
        // Starts as None.
        Variable() : varType(TypeInfo::RawType::kNone), value(0) {}

        // Starts as the zero of a type.
        explicit Variable(TypeInfo a_type) : varType(a_type), value(0) {}

        // Starts as a flag; a_type is the type of flags.
        Variable(TypeInfo a_type, bool a_value) : varType(a_type), value(a_value) {}

        // Starts as a number, kept by its bits; a_type is the type of numbers.
        Variable(TypeInfo a_type, float a_value) : varType(a_type), value(GetBits(a_value)) {}

        // Starts as None and takes over a copy of the other value.
        Variable(const Variable& a_other) : varType(TypeInfo::RawType::kNone), value(0) { Assign(a_other); }

        ~Variable() { Cleanup(); }

        void SetBool(bool a_value) { value = a_value; }

        void Assign(const Variable& a_other);  // compared callee: 0x1491b00
        void Cleanup();                        // compared callee: 0x1491a00

        TypeInfo      varType;  // 00
        std::uint64_t value;    // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    const Variable& GetNoneVariable();  // compared callee: 0x9f1e30
}

enum class Severity : std::uint32_t
{
    kWarning = 1,
    kError = 2
};

class VM
{
public:
    virtual ~VM();  // 00
    virtual void Slot01();  // 01
    virtual void TraceStack(const char* a_text, std::uint32_t a_stackID, Severity a_severity);  // 02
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
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const BSScript::Variable& a_value);  // 2B

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

enum class FormType : std::uint8_t
{
    LeveledItem = 0x35,
    ActorCharacter = 0x3E,
    Explosion = 0x57,
    ListForm = 0x5B
};

class TESForm
{
public:
    // The bits of formFlags, by number.
    enum RecordFlags : std::uint32_t
    {
        kDeleted = 5,
        kDisabled = 11,
        kTemporary = 14
    };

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
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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
    virtual void SetDelete(bool a_delete);  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual bool IsBoundObject();  // 27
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
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    bool HasFlag(RecordFlags a_flag) const { return ((formFlags >> a_flag) & 1) != 0; }

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x02];  // 18
    FormType      formType;     // 1A
    std::uint8_t  unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class ExtraDataList
{
public:
    ObjectRefHandle* GetReferenceHandle(ObjectRefHandle* a_out) const;  // compared callee: 0x164c80
};

class AIProcess;
class Actor;
class MagicCaster;
class NiAVObject;
class TESObjectCELL;
struct TrapData;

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
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(std::uint32_t a_source);  // 5C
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
    virtual NiAVObject* Get3D2() const;  // 70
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
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Disable();  // 89
    virtual void ResetInventory(bool a_leveledOnly);  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0
    bool             CanBeMoved();                             // compared callee: 0x2e73a0

    // The reference as an actor, or null when it is none.
    inline Actor* AsActor3E();

    std::uint8_t    unk30[0x10];  // 30
    TESBoundObject* baseObject;   // 40
    NiPoint3        angle;        // 48
    NiPoint3        position;     // 54
    TESObjectCELL*  parentCell;   // 60
    std::uint64_t   unk68;        // 68
    ExtraDataList   extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SetPosition(const NiPoint3& a_position, bool a_updateController);  // A9
    virtual void SlotAA();  // AA
    virtual void Resurrect(bool a_resetInventory, bool a_attach3D);  // AB

    std::uint8_t unk78[0x80];     // 78
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor3E()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern Actor* g_player31df300;

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        // Starts with no references, for the script stack a_stackID.
        explicit DelayFunctor(std::uint32_t a_stackID) : refCount(0), stackID(a_stackID) {}
        virtual ~DelayFunctor();                  // 00
        virtual BSScript::Variable operator()();  // 01

        // Takes the functor's memory from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
        }

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(offsetof(DelayFunctor, refCount) == 0x08, "DelayFunctor::refCount offset");
    static_assert(offsetof(DelayFunctor, stackID) == 0x0C, "DelayFunctor::stackID offset");
}

class SkyrimVM
{
public:
    bool QueuePostRenderCall(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dae10
};

extern SkyrimVM* g_skyrimVM21a36e0;

void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0
