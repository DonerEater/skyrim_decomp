// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; community declarations; CrashLogger PDB names; sibling game-code names through unmapped/support/ScatterTable_1c5fb0.h, labelled there; what is labelled there in the included bscore/AutoMemContext.h, bscore/BSReadWriteLock_ef20.h, bscore/BSTArray_73c7e0.h, bscore/MemoryManager.h, bsinput/Owner1c8530.h, skyrim_shared/quest/BGSStoryManager_5340e0.h, unmapped/support/ScatterTable_1c5fb0.h and unmapped/wrappers/BSTArrayEraseOrdered5.h; for the slot list of TESForm, skyrim_shared/world/BGSDefaultObjectManager.h and skyrim_shared/forms/ConcreteFormFactory_535910.h, labelled there; declarations of unmapped/support/TESForm_1b72e0.h, labelled there)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the slot list of TESForm follows skyrim_shared/world/BGSDefaultObjectManager.h, the story manager nodes follow skyrim_shared/forms/ConcreteFormFactory_535910.h, TESDataHandler::GetFormArray follows CommonLibSSE-NG
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_a_f4.cpp:111 resembles TESForm::operator new, which stands in TESForm_1b72e0.h (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_1_f4.cpp:194 resembles BGSStoryManagerNodeBase::BGSStoryManagerNodeBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1b72e0 TESDataHandler::CreateHardcodedForms
// CI hash: 0x1b72e0 ?CreateHardcodedForms@TESDataHandler@@QEAAXXZ
// world, created, index, gold, form, furnitureMarkerIDs, furnitureMarkerNames, markerID, marker, global, player, weather, climate, list, helpMessageNames, name, message, imageSpace, interior, exterior, modifier, guard: GUESS(low)
// Adapted bodies: TESDataHandler::GetFormArray follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESDataHandler.cpp:176 (MIT)
#include "TESDataHandler_1b72e0.h"

#include <cstring>

// Makes the forms with fixed ids, names them and hands them to the data handler. Nearly all are made only when the lookup
// of their id finds no such form; the messages of the help texts are always made, and two more image spaces are made with
// the first one.
void TESDataHandler::CreateHardcodedForms()
{
    AutoMemContext context(kFormsContext);

    // NOTE: original clears these globals first, although each of them is set again below before it is read.
    g_static31df238 = nullptr;
    g_static31df240 = nullptr;
    g_static31df268 = nullptr;
    g_static31df270 = nullptr;
    g_static31df280 = nullptr;
    g_static31df290 = nullptr;
    g_door31df298 = nullptr;
    g_static31df2a0 = nullptr;
    g_static31df2a8 = nullptr;
    g_static31df288 = nullptr;
    g_misc31df2b0 = nullptr;
    g_static31df2b8 = nullptr;
    g_water31df450 = nullptr;
    g_eyes31e0450 = nullptr;
    g_unarmedWeapon31df2c0 = nullptr;
    g_voiceType31e0400 = nullptr;
    g_voiceType31e0408 = nullptr;
    g_activator31df2c8 = nullptr;
    g_activator31df2d0 = nullptr;
    g_explosion31df2d8 = nullptr;
    g_weapon31df2e0 = nullptr;

    Function443660(g_actorValueList219dec8);
    g_formArray31df558->RegisterDefaultTarget();

    g_explosion31df2d8 = dynamic_cast<BGSExplosion*>(TESForm::LookupByID(0x1F5));
    if (!g_explosion31df2d8) {
        g_explosion31df2d8 = new BGSExplosion();
        g_explosion31df2d8->SetFormID(0x1F5, true);
        g_explosion31df2d8->SetFormEditorID(kText_17f6500);
        g_explosion31df2d8->SetFullName(kText_17f6518);
        g_explosion31df2d8->SetAltered(false);
        AddFormToDataHandler(g_explosion31df2d8);
    }

    g_weapon31df2e0 = dynamic_cast<TESObjectWEAP*>(TESForm::LookupByID(0x1F6));
    if (!g_weapon31df2e0) {
        g_weapon31df2e0 = new TESObjectWEAP();
        g_weapon31df2e0->SetFormID(0x1F6, true);
        g_weapon31df2e0->SetFormEditorID(kText_17f6528);
        g_weapon31df2e0->SetFullName(kText_17f6528);
        g_weapon31df2e0->SetAltered(false);
        AddFormToDataHandler(g_weapon31df2e0);
    }

    g_eyes31e0450 = dynamic_cast<TESEyes*>(TESForm::LookupByID(0x1A));
    if (!g_eyes31e0450) {
        g_eyes31e0450 = new TESEyes();
        g_eyes31e0450->SetFormID(0x1A, true);
        g_eyes31e0450->SetFormEditorID(kText_17f6538);
        g_eyes31e0450->SetFullName(kText_17f6548);
        g_eyes31e0450->SetAltered(false);
        AddFormToDataHandler(g_eyes31e0450);
    }

    g_activator31df2c8 = dynamic_cast<TESObjectACTI*>(TESForm::LookupByID(0x1B));
    if (!g_activator31df2c8) {
        g_activator31df2c8 = new TESObjectACTI();
        g_activator31df2c8->SetFormID(0x1B, true);
        g_activator31df2c8->SetFormEditorID(kText_17f6558);
        g_activator31df2c8->SetFullName(kText_17f6568);
        g_activator31df2c8->SetAltered(false);
        AddFormToDataHandler(g_activator31df2c8);
    }

    g_activator31df2d0 = dynamic_cast<TESObjectACTI*>(TESForm::LookupByID(0x22));
    if (!g_activator31df2d0) {
        g_activator31df2d0 = new TESObjectACTI();
        g_activator31df2d0->SetFormID(0x22, true);
        g_activator31df2d0->SetFormEditorID(kText_17f6578);
        g_activator31df2d0->SetFullName(kText_17f6588);
        g_activator31df2d0->SetAltered(false);
        AddFormToDataHandler(g_activator31df2d0);
    }

    g_voiceType31e0400 = dynamic_cast<BGSVoiceType*>(TESForm::LookupByID(0x2D));
    if (!g_voiceType31e0400) {
        g_voiceType31e0400 = new BGSVoiceType();
        g_voiceType31e0400->SetFormID(0x2D, true);
        g_voiceType31e0400->SetFormEditorID(kText_17f6598);
        g_voiceType31e0400->SetAltered(false);
        AddFormToDataHandler(g_voiceType31e0400);
    }

    g_voiceType31e0408 = dynamic_cast<BGSVoiceType*>(TESForm::LookupByID(0x2E));
    if (!g_voiceType31e0408) {
        g_voiceType31e0408 = new BGSVoiceType();
        g_voiceType31e0408->SetFormID(0x2E, true);
        g_voiceType31e0408->SetFormEditorID(kText_17f65a8);
        g_voiceType31e0408->SetAltered(false);
        AddFormToDataHandler(g_voiceType31e0408);
    }

    g_water31df450 = dynamic_cast<TESWaterForm*>(TESForm::LookupByID(0x18));
    if (!g_water31df450) {
        g_water31df450 = new TESWaterForm();
        g_water31df450->SetFormID(0x18, true);
        g_water31df450->SetFormEditorID(kText_17f65c0);
        g_water31df450->SetAltered(false);
        AddFormToDataHandler(g_water31df450);
    }

    g_static31df2b8 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x12));
    if (!g_static31df2b8) {
        g_static31df2b8 = new TESObjectSTAT();
        g_static31df2b8->SetFormID(0x12, true);
        g_static31df2b8->SetFormEditorID(kText_17f65d0);
        g_static31df2b8->SetModel(kText_17f65e0);
        g_static31df2b8->SetAltered(false);
        AddFormToDataHandler(g_static31df2b8);
    }

    g_misc31df2b0 = dynamic_cast<TESObjectMISC*>(TESForm::LookupByID(0xA));
    if (!g_misc31df2b0) {
        g_misc31df2b0 = new TESObjectMISC();
        g_misc31df2b0->SetFormID(0xA, true);
        g_misc31df2b0->SetFormEditorID(kText_17f65f8);
        g_misc31df2b0->SetAltered(false);
        AddFormToDataHandler(g_misc31df2b0);
    }

    g_static31df238 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x1));
    if (!g_static31df238) {
        g_static31df238 = new TESObjectSTAT();
        g_static31df238->SetFormID(0x1, true);
        g_static31df238->SetFormEditorID(kText_17f6608);
        g_static31df238->SetModel(kText_17f6618);
        g_static31df238->SetAltered(false);
        g_static31df238->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df238);
    }

    TESWorldSpace* world = dynamic_cast<TESWorldSpace*>(TESForm::LookupByID(0x3C));
    if (!world) {
        TESWorldSpace* created = new TESWorldSpace();
        created->SetFormID(0x3C, true);
        created->SetFormEditorID(kText_17f6630);
        created->SetAltered(false);
        InsertAt_1c5680(&GetFormArray(FormType::WorldSpace), 0, created);
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6630, created);
    } else if (*GetFormArray(FormType::WorldSpace).Begin() != world) {
        const std::uint32_t index = GetFormArray(FormType::WorldSpace).Find(world);
        if (index != FormArray_1b72e0::kNotFound) {
            // NOTE: the erase helper is declared for another view of the same array.
            BSTArrayEraseOrdered5::Op1c9000(&GetFormArray(FormType::WorldSpace).heap, index, 1);
        }
        InsertAt_1c5680(&GetFormArray(FormType::WorldSpace), 0, world);
    }

    g_static31df240 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x15));
    if (!g_static31df240) {
        g_static31df240 = new TESObjectSTAT();
        g_static31df240->SetFormID(0x15, true);
        g_static31df240->SetFormEditorID(kText_17f6640);
        g_static31df240->SetModel(g_emptyText1b58020);
        g_static31df240->SetAltered(false);
        g_static31df240->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df240);
    }

    g_static31df248 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x17));
    if (!g_static31df248) {
        g_static31df248 = new TESObjectSTAT();
        g_static31df248->SetFormID(0x17, true);
        g_static31df248->SetFormEditorID(kText_17f6658);
        g_static31df248->SetModel(g_emptyText1b58020);
        g_static31df248->SetAltered(false);
        g_static31df248->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df248);
    }

    g_static31df250 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x1F));
    if (!g_static31df250) {
        g_static31df250 = new TESObjectSTAT();
        g_static31df250->SetFormID(0x1F, true);
        g_static31df250->SetFormEditorID(kText_17f6668);
        g_static31df250->SetModel(g_emptyText1b58020);
        g_static31df250->SetAltered(false);
        g_static31df250->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df250);
    }

    g_static31df258 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x20));
    if (!g_static31df258) {
        g_static31df258 = new TESObjectSTAT();
        g_static31df258->SetFormID(0x20, true);
        g_static31df258->SetFormEditorID(kText_17f6678);
        g_static31df258->SetModel(g_emptyText1b58020);
        g_static31df258->SetAltered(false);
        g_static31df258->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df258);
    }

    g_static31df260 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x21));
    if (!g_static31df260) {
        g_static31df260 = new TESObjectSTAT();
        g_static31df260->SetFormID(0x21, true);
        g_static31df260->SetFormEditorID(kText_17f6688);
        g_static31df260->SetModel(g_emptyText1b58020);
        g_static31df260->SetAltered(false);
        g_static31df260->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df260);
    }

    g_static31df268 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x3B));
    if (!g_static31df268) {
        g_static31df268 = new TESObjectSTAT();
        g_static31df268->SetFormID(0x3B, true);
        g_static31df268->SetFormEditorID(kText_17f6698);
        g_static31df268->SetModel(kText_17f66a0);
        g_static31df268->SetAltered(false);
        g_static31df268->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df268);
    }

    g_static31df270 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x34));
    if (!g_static31df270) {
        g_static31df270 = new TESObjectSTAT();
        g_static31df270->SetFormID(0x34, true);
        g_static31df270->SetFormEditorID(kText_17f66b0);
        g_static31df270->SetModel(kText_17f66c0);
        g_static31df270->SetAltered(false);
        g_static31df270->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df270);
    }

    g_static31df278 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x32));
    if (!g_static31df278) {
        g_static31df278 = new TESObjectSTAT();
        g_static31df278->SetFormID(0x32, true);
        g_static31df278->SetFormEditorID(kText_17f66d8);
        g_static31df278->SetModel(kText_17f66f0);
        g_static31df278->SetAltered(false);
        g_static31df278->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df278);
    }

    g_static31df280 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x10));
    if (!g_static31df280) {
        g_static31df280 = new TESObjectSTAT();
        g_static31df280->SetFormID(0x10, true);
        g_static31df280->SetFormEditorID(kText_17f6708);
        g_static31df280->SetModel(kText_17f6718);
        g_static31df280->SetAltered(false);
        g_static31df280->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df280);
    }

    g_static31df288 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x2));
    if (!g_static31df288) {
        g_static31df288 = new TESObjectSTAT();
        g_static31df288->SetFormID(0x2, true);
        g_static31df288->SetFormEditorID(kText_17f6728);
        g_static31df288->SetModel(kText_17f6738);
        g_static31df288->SetAltered(false);
        g_static31df288->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df288);
    }

    g_static31df290 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x3));
    if (!g_static31df290) {
        g_static31df290 = new TESObjectSTAT();
        g_static31df290->SetFormID(0x3, true);
        g_static31df290->SetFormEditorID(kText_17f6750);
        g_static31df290->SetModel(kText_17f6760);
        g_static31df290->SetAltered(false);
        g_static31df290->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df290);
    }

    g_door31df298 = dynamic_cast<TESObjectDOOR*>(TESForm::LookupByID(0x4));
    if (!g_door31df298) {
        g_door31df298 = new TESObjectDOOR();
        g_door31df298->SetFormID(0x4, true);
        g_door31df298->SetFormEditorID(kText_17f6778);
        g_door31df298->SetModel(kText_17f6788);
        g_door31df298->SetAltered(false);
        g_door31df298->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_door31df298);
    }

    g_static31df2a0 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x6));
    if (!g_static31df2a0) {
        g_static31df2a0 = new TESObjectSTAT();
        g_static31df2a0->SetFormID(0x6, true);
        g_static31df2a0->SetFormEditorID(kText_17f67a0);
        g_static31df2a0->SetModel(kText_17f67b0);
        g_static31df2a0->SetAltered(false);
        g_static31df2a0->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df2a0);
    }

    g_static31df2a8 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x5));
    if (!g_static31df2a8) {
        g_static31df2a8 = new TESObjectSTAT();
        g_static31df2a8->SetFormID(0x5, true);
        g_static31df2a8->SetFormEditorID(kText_17f67c8);
        g_static31df2a8->SetModel(kText_17f67d8);
        g_static31df2a8->SetAltered(false);
        g_static31df2a8->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df2a8);
    }

    g_static31df2e8 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x62));
    if (!g_static31df2e8) {
        g_static31df2e8 = new TESObjectSTAT();
        g_static31df2e8->SetFormID(0x62, true);
        g_static31df2e8->SetFormEditorID(kText_17f67f0);
        g_static31df2e8->SetModel(g_emptyText1b58020);
        g_static31df2e8->SetAltered(false);
        g_static31df2e8->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df2e8);
    }

    g_static31df2f0 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0x61));
    if (!g_static31df2f0) {
        g_static31df2f0 = new TESObjectSTAT();
        g_static31df2f0->SetFormID(0x61, true);
        g_static31df2f0->SetFormEditorID(kText_17f6808);
        g_static31df2f0->SetModel(g_emptyText1b58020);
        g_static31df2f0->SetAltered(false);
        g_static31df2f0->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df2f0);
    }

    g_static31df2f8 = dynamic_cast<TESObjectSTAT*>(TESForm::LookupByID(0xC4));
    if (!g_static31df2f8) {
        g_static31df2f8 = new TESObjectSTAT();
        g_static31df2f8->SetFormID(0xC4, true);
        g_static31df2f8->SetFormEditorID(kText_17f6820);
        g_static31df2f8->SetModel(g_emptyText1b58020);
        g_static31df2f8->SetAltered(false);
        g_static31df2f8->formFlags |= TESForm::kIsMarker;
        AddFormToDataHandler(g_static31df2f8);
    }

    if (!TESForm::LookupByID(0xF)) {
        TESObjectMISC* gold = new TESObjectMISC();
        gold->SetFormID(0xF, true);
        gold->SetFormEditorID(kText_17f6838);
        gold->SetAltered(false);
        AddFormToDataHandler(gold);
    }

    g_container21a3690 = static_cast<TESObjectCONT*>(TESForm::LookupByID(0xE));
    if (!g_container21a3690) {
        g_container21a3690 = new TESObjectCONT();
        g_container21a3690->SetFormID(0xE, true);
        g_container21a3690->SetFormEditorID(kText_17f6840);
        if (!g_container21a3690->GetModel() || std::strlen(g_container21a3690->GetModel()) == 0) {
            g_container21a3690->SetModel(kText_17f6848);
        }
        g_container21a3690->SetAltered(false);
        AddFormToDataHandler(g_container21a3690);
    }

    g_unarmedWeapon31df2c0 = static_cast<TESObjectWEAP*>(TESForm::LookupByID(0x1F4));
    if (!g_unarmedWeapon31df2c0) {
        g_unarmedWeapon31df2c0 = new TESObjectWEAP();
        g_unarmedWeapon31df2c0->SetFormID(0x1F4, true);
        g_unarmedWeapon31df2c0->SetFormEditorID(kText_17f6860);
        g_unarmedWeapon31df2c0->animationType = 0;
        g_unarmedWeapon31df2c0->SetAltered(false);
        AddFormToDataHandler(g_unarmedWeapon31df2c0);
    }

    if (!TESForm::LookupByID(0x28A)) {
        TESForm* form = new TESForm();
        form->SetFormID(0x28A, true);
        form->SetFormEditorID(kText_17f6868);
        form->SetAltered(false);
        AddFormToDataHandler(form);
    }

    if (!TESForm::LookupByID(0x294)) {
        TESForm* form = new TESForm();
        form->SetFormID(0x294, true);
        form->SetFormEditorID(kText_17f6880);
        form->SetAltered(false);
        AddFormToDataHandler(form);
    }

    const FormID furnitureMarkerIDs[5] = { 0x64, 0x65, 0x66, 0x67, 0x68 };
    const char* const furnitureMarkerNames[5] = {
        kText_17f68a0,
        kText_17f68b8,
        kText_17f68d0,
        kText_17f68e8,
        kText_17f6900,
    };
    for (int i = 0; i < 5; ++i) {
        const FormID markerID = furnitureMarkerIDs[i];
        if (!TESForm::LookupByID(markerID)) {
            TESObjectSTAT* marker = new TESObjectSTAT();
            marker->SetFormID(markerID, true);
            marker->SetFormEditorID(furnitureMarkerNames[i]);
            marker->SetAltered(false);
            AddFormToDataHandler(marker);
        }
    }

    if (!TESForm::LookupByID(0x35)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x35, true);
        global->SetFormEditorID(kText_17f6918);
        global->value = 77.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6918, global);
        AddFormToDataHandler(global);
    }

    if (!TESForm::LookupByID(0x36)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x36, true);
        global->SetFormEditorID(kText_17f6928);
        global->value = 7.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6928, global);
        AddFormToDataHandler(global);
    }

    if (!TESForm::LookupByID(0x37)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x37, true);
        global->SetFormEditorID(kText_17f6938);
        global->value = 17.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6938, global);
        AddFormToDataHandler(global);
    }

    if (!TESForm::LookupByID(0x38)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x38, true);
        global->SetFormEditorID(kText_17f6940);
        global->value = 12.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6940, global);
        AddFormToDataHandler(global);
    }

    if (!TESForm::LookupByID(0x39)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x39, true);
        global->SetFormEditorID(kText_17f6950);
        global->value = 1.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6950, global);
        AddFormToDataHandler(global);
    }

    if (!TESForm::LookupByID(0x3A)) {
        TESGlobal* global = new TESGlobal();
        global->SetFormID(0x3A, true);
        global->SetFormEditorID(kText_17f6960);
        global->value = 30.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6960, global);
        AddFormToDataHandler(global);
    }

    if (!dynamic_cast<TESNPC*>(TESForm::LookupByID(0x7))) {
        TESNPC* player = new TESNPC();
        player->SetFormID(0x7, true);
        player->SetFormEditorID(kText_17f696c);
        player->SetAltered(false);
        AddFormToDataHandler(player);
    }

    if (!TESForm::LookupByID(0x15E)) {
        TESWeather* weather = new TESWeather();
        weather->SetFormID(0x15E, true);
        weather->SetFormEditorID(kText_17f6978);
        weather->Function309540();
        AddFormToDataHandler(weather);
    }

    if (!TESForm::LookupByID(0x15F)) {
        TESClimate* climate = new TESClimate();
        climate->SetFormID(0x15F, true);
        climate->SetFormEditorID(kText_17f6988);
        climate->Function2a5c30();
        AddFormToDataHandler(climate);
    }

    Sky::GetSingleton()->SetClimate_1403B4460(nullptr, true);

    if (!TESForm::LookupByID(0x163)) {
        BGSListForm* list = new BGSListForm();
        list->SetFormID(0x163, true);
        list->SetFormEditorID(kText_17f6998);
        AddFormToDataHandler(list);
    }

    if (!TESForm::LookupByID(0x165)) {
        BGSListForm* list = new BGSListForm();
        list->SetFormID(0x165, true);
        list->SetFormEditorID(kText_17f69a8);
        AddFormToDataHandler(list);
    }

    const char* const helpMessageNames[32] = {
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        kText_17f69b8,
        kText_17f69c8,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        kText_17f69e0,
        kText_17f69f8,
        kText_17f6a08,
        kText_17f6a18,
        nullptr,
        kText_17f6a28,
        kText_17f6a38,
        kText_17f6a50,
        kText_17f6a60,
        kText_17f6a70,
        kText_17f6a80,
        kText_17f6a90,
        kText_17f6aa0,
        kText_17f6ab0,
        kText_17f6ac0,
        nullptr,
        nullptr,
        nullptr,
    };
    for (std::uint32_t i = 0; i < 32; ++i) {
        const char* const name = helpMessageNames[i];
        if (name) {
            BGSMessage* message = new BGSMessage();
            message->SetFormID(kFirstHelpMessage + i, true);
            message->SetFormEditorID(name);
            AddFormToDataHandler(message);
        }
    }

    if (!TESForm::LookupByID(0x160)) {
        TESImageSpace* imageSpace = new TESImageSpace();
        imageSpace->SetFormID(0x167, true);
        imageSpace->SetFormEditorID(kText_17f6ad8);
        imageSpace->Function2a6730();
        AddFormToDataHandler(imageSpace);
        TESImageSpace* interior = new TESImageSpace();
        interior->SetFormID(0x160, true);
        interior->SetFormEditorID(kText_17f6af0);
        interior->Function2a66c0();
        AddFormToDataHandler(interior);
        TESImageSpace* exterior = new TESImageSpace();
        exterior->SetFormID(0x161, true);
        exterior->SetFormEditorID(kText_17f6b10);
        exterior->Function2a6730();
        AddFormToDataHandler(exterior);
    }

    if (!TESForm::LookupByID(0x162)) {
        TESImageSpaceModifier* modifier = new TESImageSpaceModifier();
        modifier->Function2a83e0();
        modifier->SetFormID(0x162, true);
        modifier->SetFormEditorID(kText_17f6b2c);
        modifier->MakeDefaultGetHit();
        AddFormToDataHandler(modifier);
    }

    if (!TESForm::LookupByID(0x166)) {
        TESImageSpaceModifier* modifier = new TESImageSpaceModifier();
        modifier->Function2a83e0();
        modifier->SetFormID(0x166, true);
        modifier->SetFormEditorID(kText_17f6b38);
        modifier->MakeDefaultGetHit();
        AddFormToDataHandler(modifier);
    }

    if (!TESForm::LookupByID(0x164)) {
        TESImageSpaceModifier* modifier = new TESImageSpaceModifier();
        modifier->Function2a83e0();
        modifier->SetFormID(0x164, true);
        modifier->SetFormEditorID(kText_17f6b48);
        modifier->MakeDefaultGetHit();
        AddFormToDataHandler(modifier);
    }

    Function31e1e0();
    Function38bdb0();
    Function32dc60();
    Function28fcf0();

    g_global21a3688 = static_cast<TESGlobal*>(TESForm::LookupByID(0x63));
    if (!g_global21a3688) {
        g_global21a3688 = new TESGlobal();
        g_global21a3688->SetFormID(0x63, true);
        g_global21a3688->SetFormEditorID(kText_17f6b60);
        g_global21a3688->value = 0.0f;
        BSWriteLockGuard guard(g_lock21a3ca0);
        SetFormByEditorID(kText_17f6b60, g_global21a3688);
        AddFormToDataHandler(g_global21a3688);
    }

    if (!TESForm::LookupByID(0x5B)) {
        BGSStoryManagerBranchNode* root = new BGSStoryManagerBranchNode();
        root->SetFormID(0x5B, true);
        root->SetFormEditorID(kText_17f6b6c);
        root->SetAltered(false);
        AddFormToDataHandler(root);
        static_cast<BGSStoryManager*>(g_instance21a3700)->root = root;
    }

    Owner1c8530::Function1c8530()->Slot04();
}
