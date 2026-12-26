// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing for 0x264370.
// Adapted bodies: none
// 0x264370 BGSMovableStatic::InitItemImpl
#include "BGSMovableStatic_264370.h"

TESFile* GetFormFile(TESForm* a_form, std::int32_t a_idx);
void ResolveFormID(FormID& a_id, TESFile* a_file);
TESForm* LookupFormByID(FormID a_id);

// TestBit tests one bit of a flag word by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Initializes destructible data, model data, and resolves the looping sound form reference.
void BGSMovableStatic::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        TESForm* selfForm = static_cast<TESForm*>(this);
        BGSDestructibleObjectForm::InitItem(selfForm);
        model.InitItem(selfForm);

        FormID soundID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(soundLoop));
        if (soundID != 0 && selfForm != nullptr) {
            TESFile* file = GetFormFile(selfForm, -1);
            ResolveFormID(soundID, file);
            soundLoop = reinterpret_cast<BGSSoundDescriptorForm*>(LookupFormByID(soundID));
        }

        PostInitForm(true);
    }
}
