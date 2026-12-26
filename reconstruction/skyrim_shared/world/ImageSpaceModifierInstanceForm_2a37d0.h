// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; 2013 map symbols and sibling symbol-file names through the included headers; sibling source fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: from the pinned image listing; the modifier's slots, the visitor and the form walk follow TESImageSpaceModifier_2a3f20 in skyrim_shared/world (pull request 4494 at d533b974b4, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESDataHandler, singleton, formArrays, BSTArray, BSTArrayIterator, Begin, End, kKeepVisiting: from bsscript/Script_3463b0.h; BSFixedString, operator==: from bscore/BSFixedString_eb1280.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// NiObject, NiAVObject, NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because none of the headers included here has them; only what the constructors touch is declared
// NiObject::NiObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ImageSpaceModifierInstance.h has no members for the values set here, ImageSpaceModifierInstanceForm_2a36d0.h has no constructor, and the constructor of gamebryo/nimain/NiObject_2a3560.h starts with other values
// strength, target, age, flags, imod, unk30, unk38, unk3C, unk40, unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstance::ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm: EXE_RTTI; a constructor takes its class name
// a_imod, unk08, flag10, unk11, unk4C, kUnsetAge, a_size: GUESS(low); the community header has a 4-byte unk10 where the constructor writes one byte
// ImageSpaceModifierInstanceForm::Function2a37d0: GUESS(low)
// TESImageSpaceModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again with the form slots after the destructor, because the TESForm of the included header stops at the destructor
// TESImageSpaceModifier::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x32 of TESForm (RE/T/TESForm.h)
// TESImageSpaceModifier::Slot01 to TESImageSpaceModifier::Slot31: GUESS(low); virtual slots 0x01 to 0x31 of TESForm, not used here; skyrim_shared/forms/TESForm.h names them
// kImageSpaceModifierFormType: GUESS(low); the value of FormType::ImageAdapter (RE/F/FormTypes.h)
// a_editorID: GUESS(low); TESForm::LookupByEditorID has a parameter of that name (RE/T/TESForm.h)
// EditorIDFinder, EditorIDFinder::editorID, EditorIDFinder::found, VisitImageSpaceModifiers, kStopVisiting, Visitor, a_modifier, a_visitor, handler, it, finder: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/imagespacemodifierinstance.cpp:500 (similar body: ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm; this body was written from the pinned image listing)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString_eb1280.h"
#include "bscore/MemoryManager.h"
#include "bsscript/Script_3463b0.h"

class NiAVObject;

// The numbered slots belong to TESForm; they are declared here only to place GetFormEditorID.
class TESImageSpaceModifier : public TESForm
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
    virtual const char* GetFormEditorID() const;  // 32
};

template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    T* _ptr;  // 00
};

class NiObject
{
public:
    NiObject();           // callee at 0xedcbc0
    virtual ~NiObject();  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

constexpr float kUnsetAge = -10001.0f;

class ImageSpaceModifierInstance : public NiObject
{
public:
    // Starts at full strength, without a target and with an age that means none was set.
    ImageSpaceModifierInstance() : strength(1.0f), age(kUnsetAge), flags(0) {}
    ~ImageSpaceModifierInstance() override;

    bool flag10;                   // 10
    std::uint8_t unk11[3];         // 11
    float strength;                // 14
    NiPointer<NiAVObject> target;  // 18
    float age;                     // 20
    std::uint32_t flags;           // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, strength) == 0x14, "ImageSpaceModifierInstance::strength offset");
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance size");

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    // Plays the given modifier; everything about a second modifier starts empty.
    explicit ImageSpaceModifierInstanceForm(TESImageSpaceModifier* a_imod) :
        imod(a_imod), unk30(nullptr), unk38(0.0f), unk48(0.0f)
    {
        flag10 = false;
    }
    ~ImageSpaceModifierInstanceForm() override;

    // Instances live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ImageSpaceModifierInstanceForm* Function2a37d0(const BSFixedString& a_editorID);  // compared: 0x2a37d0

    TESImageSpaceModifier* imod;   // 28
    TESImageSpaceModifier* unk30;  // 30
    float unk38;                   // 38
    std::uint32_t unk3C;           // 3C
    NiPointer<NiAVObject> unk40;   // 40
    float unk48;                   // 48
    std::uint32_t unk4C;           // 4C
};
static_assert(offsetof(ImageSpaceModifierInstanceForm, imod) == 0x28, "ImageSpaceModifierInstanceForm::imod offset");
static_assert(offsetof(ImageSpaceModifierInstanceForm, unk40) == 0x40, "ImageSpaceModifierInstanceForm::unk40 offset");
static_assert(sizeof(ImageSpaceModifierInstanceForm) == 0x50, "ImageSpaceModifierInstanceForm size");

constexpr std::size_t kImageSpaceModifierFormType = 0x5A;
static_assert(offsetof(TESDataHandler, formArrays) + kImageSpaceModifierFormType * sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0x880,
              "image space modifier forms place");

constexpr std::uint32_t kStopVisiting = 0;

// A visitor that keeps the first modifier with the wanted editor ID and then ends the walk.
struct EditorIDFinder
{
    // Compares one modifier; empty entries are passed over.
    std::uint32_t operator()(TESImageSpaceModifier* a_modifier)
    {
        if (a_modifier && *editorID == a_modifier->GetFormEditorID()) {
            found = a_modifier;
            return kStopVisiting;
        }
        return kKeepVisiting;
    }

    const BSFixedString*   editorID;  // 00
    TESImageSpaceModifier* found;     // 08
};

// Hands every loaded image space modifier to the visitor until it asks to stop.
template <class Visitor>
inline void VisitImageSpaceModifiers(Visitor& a_visitor)
{
    TESDataHandler* handler = TESDataHandler::singleton;
    for (BSTArrayIterator<TESForm*> it = handler->formArrays[kImageSpaceModifierFormType].Begin();
         it != handler->formArrays[kImageSpaceModifierFormType].End();) {
        if (a_visitor(static_cast<TESImageSpaceModifier*>(*it)) != kKeepVisiting) {
            it = handler->formArrays[kImageSpaceModifierFormType].End();
        } else {
            ++it;
        }
    }
}
