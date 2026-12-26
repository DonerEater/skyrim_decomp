// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:204
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_9_f4.cpp:288 resembles TESObjectREFR::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPointerHandle, BSFixedString, BSFixedString::data, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, TESObjectREFR::SetObjectReference, TESObjectREFR::CreateRefHandle, NiPointer, NiPointer::operator=, NiPointer::get, NiPointer::operator->, NiPointer::operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::source, ActionInput::target, ActionInput::action, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags, HighProcessData::idleTimer, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, TESForm::SetTemporary, BSHandleRefObject::DeleteThis, BSHandleRefObject::refCount, BGSDefaultObjectManager::GetDefaultObject, BGSActionData::HasIdle, AIProcess::FindSpecialIdletoPlay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, Actor, BGSAction, BGSDefaultObjectManager, ActionInput, ActionOutput, BGSActionData, TESActionData, HighProcessData, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESForm::Slot01 to TESForm::Slot3A, TESForm::unk18, BSHandleRefObject::unk0C, TESObjectREFR::Slot3B to TESObjectREFR::Slot83, TESObjectREFR::unk30, Function1c7bb0, ActionInput::unk20, ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, HighProcessData::unk000, HighProcessData::unk320, HighProcessData::unk455, AIProcess::Function703360: GUESS(low); placeholders, purpose unknown
// TESObjectREFR::operator new, TESObjectREFR::operator delete, ObjectRefHandle, NiPointer::ptr, AIProcess::ResetIdleTimer: GUESS(low)
// g_specialIdleTime209fb60: GUESS(low); data named after its use, with its address
// a_object, a_action, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, a_memory, a_handle, a_index, a_unk20, a_source, a_target, a_reference, a_data, a_checkConditions: GUESS(low)
// AIProcess::FindSpecialIdletoPlay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of FindSpecialIdletoPlay, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:204 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class TESBoundObject;
class TESIdleForm;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void Slot39(); virtual void Slot3A();

    void SetTemporary();  // callee at 0x1e6260

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The count of uses shares its word with other data.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared between threads
    void DecRefCount()
    {
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

void Function1c7bb0(const ObjectRefHandle& a_handle);  // callee at 0x1c7bb0, frees a handle

// A counted pointer.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class Actor : public TESObjectREFR
{
};

class BGSAction : public TESForm
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00

    // Whether an idle was found for the action.
    bool HasIdle() const { return sequence || animObjIdle; }

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

extern float g_specialIdleTime209fb60;  // data at 0x209fb60

struct HighProcessData
{
    std::uint8_t unk000[0x31C];  // 000
    float        idleTimer;      // 31C
    std::uint8_t unk320[0x135];  // 320
    bool         unk455;         // 455, set while no special idle was found
};
static_assert(offsetof(HighProcessData, unk455) == 0x455, "unk455 offset");

class AIProcess
{
public:
    bool FindSpecialIdletoPlay(Actor& a_actor, std::uint32_t a_action, TESBoundObject* a_object, TESObjectREFR* a_reference);
    bool Function703360(Actor* a_actor, std::uint32_t a_action, TESActionData* a_data, bool a_checkConditions);  // callee at 0x703360

    void ResetIdleTimer()
    {
        if (high) {
            high->idleTimer = g_specialIdleTime209fb60;
        }
    }

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "high offset");
