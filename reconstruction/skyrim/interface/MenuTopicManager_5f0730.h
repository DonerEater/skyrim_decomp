// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, MenuTopicManager::UpdateAdvance, MenuTopicManager::AdvanceToNextLine: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::speaker, MenuTopicManager::unkB1, MenuTopicManager::unkB6, MenuTopicManager::unkBA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateInDialogue, TESForm::GetFormEditorID, TESForm::formType, FormType, ActorCharacter, TalkingActivator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, DialogueResponse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectREFR::objectReference: GUESS(low); the community header has a member of this name in OBJ_REFR, which this view leaves out
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community method returns the handle by value, here it fills a_result and returns it
// TESObjectREFR::unk30, a_result: GUESS(low)
// SpeakerPointer: GUESS(low)
// DebugPrint, g_advanceSpeakerFormat: GUESS(low)
// TESForm and TESObjectREFR placeholder virtual slots, gap00, gap08, gap1B, gap6C, gapB2, gapB7, gapBB: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class DialogueResponse;

enum class FormType : std::uint8_t
{
    TalkingActivator = 0x19,
    ActorCharacter = 0x3E,
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38();
    virtual void Unk_39(); virtual void Unk_3A();

    std::uint8_t gap08[0x12];  // 08
    FormType formType;         // 1A
    std::uint8_t gap1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C

    // Makes a handle for this reference.
    BSPointerHandle<TESObjectREFR>* CreateRefHandle(BSPointerHandle<TESObjectREFR>* a_result);  // callee at 0x2f60c0

    std::uint8_t unk30[0x10];      // 30
    TESForm*     objectReference;  // 40
};

static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

// Holds the reference a handle names; the image looks it up through 0x17ebe0.
using SpeakerPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// external: prints a formatted debug line.
void DebugPrint(const char* a_format, ...);  // external
// external: format used when the speaker advances.
extern const char g_advanceSpeakerFormat[];  // external

class MenuTopicManager
{
public:
    void UpdateAdvance();  // compared: 0x5f0730
    // external: advances the current speaker to the next dialogue line.
    void AdvanceToNextLine();  // external

    std::uint8_t gap00[0x68];   // 00
    BSPointerHandle<TESObjectREFR> speaker;  // 68
    std::uint8_t gap6C[0x45];   // 6C
    bool unkB1;                 // B1
    std::uint8_t gapB2[0x4];    // B2
    bool unkB6;                 // B6
    std::uint8_t gapB7[0x3];    // B7
    bool unkBA;                 // BA
    std::uint8_t gapBB;         // BB
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");
static_assert(offsetof(MenuTopicManager, unkB1) == 0xB1, "MenuTopicManager::unkB1 offset");
static_assert(offsetof(MenuTopicManager, unkB6) == 0xB6, "MenuTopicManager::unkB6 offset");
static_assert(offsetof(MenuTopicManager, unkBA) == 0xBA, "MenuTopicManager::unkBA offset");
