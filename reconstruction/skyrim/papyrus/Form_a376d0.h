// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Form, papyrus::Form::HasKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm, BGSKeywordForm::HasKeyword, BGSKeyword, TESObjectREFR, TESObjectREFR::HasKeywordHelper, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::Slot00 to TESObjectREFR::Slot47: GUESS(low); slots this function doesn't use
// Function1d8a50: GUESS(low); the name the merged unit skyrim_shared/refs/TESObjectREFR_2e6620.h uses; CrashLogger calls it TESForm::GetKeywordForm
// a_form, a_vm, a_stackId, a_self, hasKeyword, keywordForm, reference: GUESS(low)
#pragma once

#include <cstdint>

#include "declarations/TESForm.h"

class BGSKeyword;

// The part of a form that holds its keywords.
class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
};

// A reference. Only the keyword test is declared.
class TESObjectREFR
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
};

BGSKeywordForm* Function1d8a50(TESForm* a_form);

namespace papyrus
{
    // The natives of the Form script.
    class Form
    {
    public:
        static bool HasKeyword(void* a_vm, std::uint32_t a_stackId, TESForm* a_self, const BGSKeyword* a_keyword);
    };
}
