// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the sources named in skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory, BSISoundCategory, its virtual functions, TESFullName, GetFullNameLength, GetFullName, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BaseFormComponent: declared in skyrim_shared/forms/TESForm.h
// Obja1e5a0, category, SetVolumea1e5a0, a_vm, a_stackID, a_category, a_volume: GUESS(low); the callee calls the slot for the volume
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"

namespace BSScript { namespace Internal { class VirtualMachine; } }

// The name of a form that the player gets to see.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// What the audio code sees of a category of sounds.
class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();                                 // 00
    virtual bool  Matches(const BSISoundCategory* a_category);   // 01
    virtual float GetCategoryVolume() const;                     // 02
    virtual void  SetCategoryVolume(float a_volume);             // 03
    virtual float GetCategoryFrequency() const;                  // 04
    virtual void  SetCategoryFrequency(float a_frequency);       // 05
};

// The start of the form of a category of sounds.
class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};
static_assert(sizeof(BGSSoundCategory) == 0x38, "the start of BGSSoundCategory");

// Changes a category and tells the audio manager; it does nothing without one.
class Obja1e5a0
{
public:
    explicit Obja1e5a0(BSISoundCategory* a_category);  // callee at 0xcd48e0

    void SetVolume(float a_volume);  // callee at 0xcd4ac0

    BSISoundCategory* category;  // 00
};

// Script function of a sound category.
void SetVolumea1e5a0(BSScript::Internal::VirtualMachine* a_vm, std::uint32_t a_stackID, BGSSoundCategory* a_category, float a_volume);
