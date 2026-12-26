// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6218e0 BGSSaveLoadInitialData::CreateReference
// CI hash: 0x6218e0 ?CreateReference@BGSSaveLoadInitialData@@SAPEAVTESForm@@IPEBUReferenceInitialData@@PEAV2@@Z
#include "BGSSaveLoadInitialData_6218e0.h"

// Finds or builds the reference a save names, and gives it its base object, its ID and its flags.
TESForm* BGSSaveLoadInitialData::CreateReference(std::uint32_t a_formID, const ReferenceInitialData* a_data, TESForm* a_existing)
{
    enum : std::uint32_t
    {
        kFlagUnk0 = 1 << 0,
        kFlagPersists = 1 << 1,
        kFlagUnk2 = 1 << 2,
        kFlagUnk3 = 1 << 3
    };

    TESForm*              form = a_existing ? a_existing : TESForm::LookupByID(a_formID);
    TESBoundObject* const bound = dynamic_cast<TESBoundObject*>(TESForm::LookupByID(a_data->baseID));
    if (!bound) {
        LogLoadGameError_614100("Bound object %08X no longer exists.  Reference %08X will not be created.", a_data->baseID, a_formID);
        return nullptr;
    }
    if (form) {
        TESObjectREFR* const ref = form->AsReference2();
        if (!ref || (ref->objectReference != bound && (!ref->AsActor() || ref->extraList.GetLeveledNPC() != bound))) {
            gBGSSaveLoadGame->ClearForm(form);
            form = nullptr;
        }
    }
    const std::uint8_t flags = a_data->flags;
    if (!form) {
        NiPointer<TESObjectREFR> newRef;
        std::uint32_t            type = 0x3D;
        switch (static_cast<std::uint32_t>(bound->formType)) {
        case static_cast<std::uint32_t>(FormType::NPC):
            type = 0x3E;
            break;
        case static_cast<std::uint32_t>(FormType::Projectile):
            type = static_cast<BGSProjectile*>(bound)->Function2661b0();
            break;
        case static_cast<std::uint32_t>(FormType::Hazard):
            type = 0x46;
            break;
        case static_cast<std::uint32_t>(FormType::Explosion):
            {
                newRef = new Explosion;
                ObjectRefHandle handle;
                CreateRefHandle_17e640(handle, newRef.get());
                break;
            }
        }
        if (flags & kFlagUnk2) {
            type = 0x19;
        }
        if (flags & (kFlagUnk0 | kFlagPersists)) {
            if (!newRef) {
                ObjectRefHandle handle;
                TESObjectREFR::CreateReference(handle, static_cast<std::uint8_t>(type), true);
                HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(handle, newRef);
            }
            newRef->SetObjectReference(bound);
            newRef->SetFormID(a_formID, true);
            form = newRef.get();
        } else {
            LogLoadGameError_614100("Invalid created reference type %i for form %08X with bound object %08X in location %08X", flags, a_formID, a_data->baseID, a_data->locationID);
        }
    }
    if (form && (flags & kFlagPersists)) {
        TESObjectREFR* const ref = static_cast<TESObjectREFR*>(form);
        ref->SetRefPersists(true);
        ref->Function1e6b60(0x40, (flags & kFlagUnk3) != 0);
    }
    if (form) {
        form->formFlags |= TESForm::kUnk21;
    }
    return form;
}
