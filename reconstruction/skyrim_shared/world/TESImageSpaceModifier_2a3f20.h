// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, FO4 PDB hints, sibling sources).
// Code origin: reconstructed from the pinned image listing; Remove follows the merged TESImageSpaceModifier_2a3dd0.cpp in the same folder, the form walk the merged reconstruction/bsscript/Script_3463b0.cpp.
// Adapted bodies: TESImageSpaceModifier::Remove (0x2a3dd0, merged, MIT header); VisitImageSpaceModifiers from Script::ClearAllProfilerTimers (0x3463b0, merged, MIT header); the included headers name their own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form slots after the destructor are declared here because the merged TESForm below stops at the destructor
// TESImageSpaceModifier::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x32 of TESForm (RE/T/TESForm.h)
// TESImageSpaceModifier::Remove: CRASHLOGGER_PDB(59818@2026.10.24); the merged function at 0x2a3dd0
// TESForm, TESDataHandler, TESDataHandler::singleton, TESDataHandler::formArrays, BSTArray, BSTArrayIterator, BSTArray::Begin, End, kKeepVisiting: from bsscript/Script_3463b0.h, labelled there; BSFixedString, operator==: from bscore/BSFixedString_eb1280.h, labelled there
// TESImageSpaceModifier::Function2a3f20, TESImageSpaceModifier::Slot01 to TESImageSpaceModifier::Slot31: GUESS(low); the Slot names are the virtual slots 0x01 to 0x31 of TESForm, not used here; skyrim_shared/forms/TESForm.h names them
// kImageSpaceModifierFormType: GUESS(low); the value of FormType::ImageAdapter (RE/F/FormTypes.h)
// EditorIDFinder, EditorIDFinder::editorID, EditorIDFinder::found, VisitImageSpaceModifiers, kStopVisiting: GUESS(low); the visitor shape follows the merged Script::ClearAllProfilerTimers, whose visitor also ends the walk early
// a_editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of TESForm::LookupByEditorID there (RE/T/TESForm.h)
// Visitor, a_modifier, a_visitor, handler, it, finder, node, active, removeRef: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString_eb1280.h"
#include "../../bsscript/Script_3463b0.h"
#include "ImageSpaceModifierInstance.h"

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

    void Remove();  // the inlined twin of 0x2a3dd0

    static void Function2a3f20(const BSFixedString& a_editorID);  // compared: 0x2a3f20
};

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
