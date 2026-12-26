// Source exposure: mixed (community headers through the shared skyrim_shared/forms/TESContainer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the item list type is the shared header's.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer: declared and labelled in the included skyrim_shared/forms/TESContainer.h
// TESObjectREFR_2e7c40, TESObjectREFR_2e7c40Form, TESObjectREFR_2e7c40ContainerForm, TESObjectREFR_2e7c40ActorBase, TESObjectREFR_2e7c40Changes, GetContainer, ChangeItem, GetInventoryChanges_22b2e0, Apply_22c310, formType, container, baseObject, unk00, unk1B, a_form, a_item, a_extra, a_count, a_arg, changes: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESContainer.h"

// A form, seen only through its type byte.
struct TESObjectREFR_2e7c40Form
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;  // 1A
};

// A container form: its item list sits at 0x30.
struct TESObjectREFR_2e7c40ContainerForm : TESObjectREFR_2e7c40Form
{
    std::uint8_t unk1B[0x15];
    TESContainer container;  // 30
};

// An actor base form: its item list sits at 0x88.
struct TESObjectREFR_2e7c40ActorBase : TESObjectREFR_2e7c40Form
{
    std::uint8_t unk1B[0x6D];
    TESContainer container;  // 88
};

// The item list of a form that can hold items; null for other forms.
inline TESContainer* GetContainer(TESObjectREFR_2e7c40Form* a_form)
{
    switch (a_form->formType) {
    case 0x1C:
        return &static_cast<TESObjectREFR_2e7c40ContainerForm*>(a_form)->container;
    case 0x2B:
        return &static_cast<TESObjectREFR_2e7c40ActorBase*>(a_form)->container;
    default:
        return nullptr;
    }
}

// The per-reference inventory changes.
struct TESObjectREFR_2e7c40Changes
{
    void Apply_22c310(void* a_item, void* a_extra, std::int32_t a_count, void* a_arg);
};

// A reference: its base form at 0x40.
struct TESObjectREFR_2e7c40
{
    void ChangeItem(void* a_item, void* a_extra, std::int32_t a_count, void* a_arg);
    TESObjectREFR_2e7c40Changes* GetInventoryChanges_22b2e0();

    std::uint8_t unk00[0x40];
    TESObjectREFR_2e7c40Form* baseObject;  // 40
};
