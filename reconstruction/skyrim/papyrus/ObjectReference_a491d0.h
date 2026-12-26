// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the functor shape and the smart pointer follow the merged skyrim/papyrus/ObjectReference_a484c0.h, the script machine the merged skyrim/papyrus/Quest_a5fd00.h
// Adapted bodies: BSTSmartPointer and the constructor of SkyrimScript::DelayFunctor, after the merged skyrim/papyrus/ObjectReference_a484c0.h; the functor constructor has the shape of ResetFunctor there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::SetMotionType, SkyrimVM::QueuePostRenderCall, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// papyrus, papyrus::ObjectReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the compared native is declared
// SkyrimScript::SetMotionTypeFunctor: EXE_RTTI STANDIN; the vftable the compared code stores names it, in an anonymous namespace inside SkyrimScript; declared again because the merged skyrim/papyrus/SetMotionTypeFunctor.h has no constructor
// SkyrimScript::SetMotionTypeFunctor::objectToChange, SkyrimScript::SetMotionTypeFunctor::type, SkyrimScript::SetMotionTypeFunctor::vm, SkyrimScript::SetMotionTypeFunctor::allowActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotionType, MotionType::kDynamic, MotionType::kSphereInertia, MotionType::kBoxInertia, MotionType::kKeyframed, MotionType::kThinBoxInertia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an enumeration inside hkpMotion; declared again because the merged ones (gamebryo/nimain/NiAVObject_104cb90.h, skyrim/ai/AIProcess_7237c0.h) lack most of these values
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::stackID, BSTSmartPointer, SkyrimVM, TESForm, TESObjectREFR, ObjectRefHandle, a_functor, a_out, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged skyrim/papyrus/ObjectReference_a484c0.h, which has them too, lacks Get3D2, TraceStack and ReturnFromLatent and defines papyrus::ObjectReference with another member
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its counted base is declared; declared again because the merged bsaudio/BSAudioManager_ccb540.h, which has the same base, belongs to the audio manager
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x70
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, the form the merged unit skyrim/papyrus/ObjectReference_a484c0.h gives the call at 0x2f60c0
// Severity, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script log severities
// VM, VM::TraceStack, VM::ReturnFromLatent, a_str, a_severity, a_val: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; the slot names are those CommonLibSSE-NG gives slots 02 and 2B of its IVirtualMachine; declared again because the merged one in skyrim/papyrus/Quest_a5fd00.h has neither TraceStack nor the count
// VM::Slot01 to VM::Slot2A, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F: GUESS(low); virtual slots whose names are unknown
// g_skyrimVM21a36e0, kText19a8ec8, kText19aba90, kText19abad0, VM::refCount, SkyrimScript::DelayFunctor::refCount, BSTSmartPointer::ptr, old, ObjectRefHandle::value, TESForm::unk08, a_bytes, a_stackID, a_allowActivate, a_motionType, a_target, a_type, a_vm, a_stackId, a_self, a_form, a_message: GUESS(low)
// MemoryManager, NiRefObject, NiPointer, BSScript::Variable, BSScript::NoneVariable: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "gamebryo/nimain/NiPointer.h"

// An intrusive reference-counting pointer: it takes a reference on construction and deletes the object when it drops the last one.
template <class T>
class BSTSmartPointer
{
public:
    // Adopts a_ptr and takes a reference on it.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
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

// Script log severities.
enum class Severity : std::uint32_t
{
    kError = 2
};

// How the physics world moves an object.
enum class MotionType : std::uint32_t
{
    kDynamic = 1,
    kSphereInertia = 2,
    kBoxInertia = 3,
    kKeyframed = 4,
    kThinBoxInertia = 6
};

class VM
{
public:
    virtual ~VM();          // 00
    virtual void Slot01();  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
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
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const BSScript::Variable& a_val);  // 2B

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");

class NiAVObject : public NiRefObject
{
};

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();     // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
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
    virtual void Slot2C();  // 2C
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
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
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
    virtual NiAVObject* Get3D2() const;  // 70

    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // compared callee: 0x2f60c0
};

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        // Starts with no references, for the script stack a_stackID.
        explicit DelayFunctor(std::uint32_t a_stackID) : refCount(0), stackID(a_stackID) {}
        virtual ~DelayFunctor();  // 00

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(offsetof(DelayFunctor, refCount) == 0x08, "DelayFunctor::refCount offset");
    static_assert(offsetof(DelayFunctor, stackID) == 0x0C, "DelayFunctor::stackID offset");

    class SetMotionTypeFunctor : public DelayFunctor
    {
    public:
        // Allocates the functor from the engine heap.
        static void* operator new(std::size_t a_bytes)
        {
            return MemoryManager::Instance().Allocate(a_bytes, 0, false);
        }

        // Records the reference to change, its new motion type, the script machine and the allow-activate setting.
        SetMotionTypeFunctor(std::uint32_t a_stackID, const ObjectRefHandle& a_target, MotionType a_type, VM* a_vm, bool a_allowActivate) :
            DelayFunctor(a_stackID), objectToChange(a_target.value), type(a_type), vm(a_vm), allowActivate(a_allowActivate)
        {}

        std::uint32_t       objectToChange;  // 10
        MotionType          type;            // 14
        BSTSmartPointer<VM> vm;              // 18
        bool                allowActivate;   // 20
    };
    static_assert(offsetof(SetMotionTypeFunctor, objectToChange) == 0x10, "SetMotionTypeFunctor::objectToChange offset");
    static_assert(offsetof(SetMotionTypeFunctor, type) == 0x14, "SetMotionTypeFunctor::type offset");
    static_assert(offsetof(SetMotionTypeFunctor, vm) == 0x18, "SetMotionTypeFunctor::vm offset");
    static_assert(offsetof(SetMotionTypeFunctor, allowActivate) == 0x20, "SetMotionTypeFunctor::allowActivate offset");
    static_assert(sizeof(SetMotionTypeFunctor) == 0x28, "SetMotionTypeFunctor size");
}

class SkyrimVM
{
public:
    bool QueuePostRenderCall(const BSTSmartPointer<SkyrimScript::DelayFunctor>& a_functor);  // compared callee: 0x9dae10
};

// Writes a script log line for a form on the given script stack.
void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

extern SkyrimVM*  g_skyrimVM21a36e0;
extern const char kText19a8ec8[];
extern const char kText19aba90[];
extern const char kText19abad0[];

namespace papyrus
{
    class ObjectReference
    {
    public:
        static bool SetMotionType(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, MotionType a_motionType, bool a_allowActivate);
    };
}
