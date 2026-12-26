// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormType, TESForm, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, InitializeData, ClearData, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kArmor, kWeapon: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kNPC, unk08, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The form types that the functions here tell apart.
enum class FormType : std::uint8_t
{
    kArmor = 0x1A,
    kWeapon = 0x29,
    kNPC = 0x2B
};

// Any record of the game data; the slots up to the one used here are declared.
class TESForm
{
public:
    virtual ~TESForm();             // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();       // 02
    virtual void CopyComponent(TESForm* a_rhs);  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
