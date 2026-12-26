// Source exposure: mixed (the image's run-time type information; one CrashLogger PDB name; one name from the 2013 linker map; the pinned image listing; declarations of bscore/BSTArray_3aa130.h, unmapped/support/List6b7650.h, unmapped/support/Reference6b7650.h, gamebryo/nimain/NiPointer.h, skyrim/interface/Inventory3DManager_93ec80.h, labelled there; two partial views follow declarations/TESForm.h and bsscript/GameFunctions_362410.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Emplace and ConstructItems) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner93f480, LoadedModel93f480: GUESS(low) STANDIN; a small list of models and its elements; the element may be LoadedInventoryModel (skyrim/interface/Inventory3DManager_93ec80.h), which declares no way to make one
// Form93f480: GUESS(low) STANDIN; partial view of TESForm, whose declaration (declarations/TESForm.h) has neither the form type nor IsCreated
// FormHolder93f480: GUESS(low) STANDIN; a pointer to a form that announces the form
// CreatedObjectManager93f480: GUESS(low) STANDIN; partial view of BGSCreatedObjectManager (bsscript/GameFunctions_362410.h); that header cannot be included beside bscore/BSTArray_3aa130.h, as both define BSTArrayHeapAllocator
// g_createdObjectManager219e588, Function63f540: GUESS(low); named as in bsscript/GameFunctions_362410.h
// IsCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstructItems: SYMBOLS(tesv-2013-map)
// Emplace, Hold, kAlchemyItem, formType, form, item, object, node, unk18, unk1C, unk00, a_form, a_item, a_object, a_node, a_unk18, a_unk1C, a_start, a_count, index, model, i: GUESS(low)
// BSTArray, BSTArrayAllocatorFunctor, AddUninitialized, QBuffer, QAllocSize: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// SmallStorage6b7650, kNoIndex6b7650: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// ObjectPointer6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// NiRefObject: GUESS(low); from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// A form, of which only the type is read; the unknown member keeps its offset.
class Form93f480
{
public:
    // The form type of an alchemy item.
    static constexpr std::uint8_t kAlchemyItem = 46;

    bool IsCreated() const;  // callee at 0x1e6010; guess: the form was made while the game ran

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form93f480, formType) == 0x1A, "Form93f480::formType offset");

// Not reconstructed here; guess: counts the uses of the forms that were made while the game ran.
class CreatedObjectManager93f480
{
public:
    void Function63f540(Form93f480* a_form);  // callee at 0x63f540
};

// Not yet defined in this repository.
extern CreatedObjectManager93f480* g_createdObjectManager219e588;

// A pointer to a form that tells the created forms about an alchemy item among them.
class FormHolder93f480
{
public:
    // Points to a_form and announces it.
    explicit FormHolder93f480(Form93f480* a_form) : form(a_form) { Hold(a_form); }

    Form93f480* form;  // 00

private:
    // Tells the created forms about a_form when it is a created alchemy item; does nothing for null or another form.
    static void Hold(Form93f480* a_form)
    {
        if (a_form && a_form->IsCreated() && a_form->formType == Form93f480::kAlchemyItem) {
            g_createdObjectManager219e588->Function63f540(a_form);
        }
    }
};

// A model with the forms it was loaded for.
class LoadedModel93f480
{
public:
    // Takes over the given values.
    LoadedModel93f480(Form93f480* a_item, Form93f480* a_object, const ObjectPointer6b7650<NiRefObject>& a_node, std::uint32_t a_unk18, float a_unk1C)
        : item(a_item), object(a_object), node(a_node), unk18(a_unk18), unk1C(a_unk1C)
    {
    }

    FormHolder93f480                 item;    // 00
    Form93f480*                      object;  // 08
    ObjectPointer6b7650<NiRefObject> node;    // 10
    std::uint32_t                    unk18;   // 18
    float                            unk1C;   // 1C
};
static_assert(sizeof(LoadedModel93f480) == 0x20, "LoadedModel93f480 size");

// A list of models with room for seven in place.
class Owner93f480 : public BSTArray<LoadedModel93f480, SmallStorage6b7650<7 * sizeof(LoadedModel93f480)>>
{
public:
    // Appends a model made from the given values and returns its index, or kNoIndex6b7650 when there is no room.
    std::uint32_t Emplace(Form93f480* a_item, Form93f480* a_object, ObjectPointer6b7650<NiRefObject> a_node, std::uint32_t a_unk18, float a_unk1C);  // compared: 0x93f480

private:
    // Makes a_count models from the given values, starting at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Form93f480* a_item, Form93f480* a_object, ObjectPointer6b7650<NiRefObject> a_node, std::uint32_t a_unk18, float a_unk1C)
    {
        LoadedModel93f480* model = static_cast<LoadedModel93f480*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++model) {
            new (model) LoadedModel93f480(a_item, a_object, a_node, a_unk18, a_unk1C);
        }
    }
};
static_assert(sizeof(Owner93f480) == 0xF0, "Owner93f480 size");
