// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the headers of this repository that the .h names; the pinned image listing; community declarations; and through bscore/AutoMemContext.h, gamebryo/nimain/NiPointer.h, skyrim_shared/audio/BGSMusicType.h, skyrim_shared/forms/FreeFunction_1e60b0.h, skyrim_shared/world/BGSLocation.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2996b0 BGSLocation_2996b0::InitItemImpl
// CI hash: 0x2996b0 ?InitItemImpl@BGSLocation_2996b0@@UEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_e_f4.cpp:8
// Adapted bodies: BGSLocation_2996b0::InitItemImpl and HasFlag, LocationArray_2996b0::Remove, HandleCount_2996b0::DecRefCount (there BSHandleRefObject::Release) and HasFormFlag (there TESForm::HasFlag), from src/f4staging/f4blk_140370000_e_f4.cpp (0x14037eb30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:135 resembles HasFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BGSLocation_2996b0.h"

namespace
{
// Whether a record flag of a form is set.
inline bool HasFormFlag(const TESForm* a_form, std::uint32_t a_bit)
{
    return ((a_form->formFlags >> a_bit) & 1) != 0;
}

// The form id that a pointer member holds until it is resolved.
inline std::uint32_t StoredID(const void* a_pointer)
{
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_pointer));
}

// The loaded reference with this id, or null.
inline LocationRef_2996b0* LookupReference(std::uint32_t a_id)
{
    TESForm* form = LookupFormByID(a_id);
    return form ? reinterpret_cast<LocationRef_2996b0*>(const_cast<TESObjectREFR*>(form->AsReference2())) : nullptr;
}
}

// Turns the form ids read from the file into pointers and handles. Drops unique actors that are missing or deleted, and special references whose type is missing or deleted or whose loaded form is no reference, is deleted or carries another type; one whose form is not loaded stays.
void BGSLocation_2996b0::InitItemImpl()
{
    AutoMemContext context(0x6B);
    if (HasFlag(3)) {
        return;
    }
    TESFile* file = GetFormFile(this, -1);
    std::uint32_t id = StoredID(parentLoc);
    if (id) {
        AddFormCompileIndex(id, GetFormFile(this, -1));
        parentLoc = dynamic_cast<BGSLocation*>(LookupFormByID(id));
    }
    id = StoredID(musicType);
    if (id) {
        AddFormCompileIndex(id, GetFormFile(this, -1));
        musicType = dynamic_cast<BGSMusicType*>(LookupFormByID(id));
    }
    id = StoredID(unreportedCrimeFaction);
    if (id) {
        AddFormCompileIndex(id, GetFormFile(this, -1));
        unreportedCrimeFaction = dynamic_cast<TESFaction*>(LookupFormByID(id));
    }
    if (worldLocMarker.value != gNullHandle) {
        std::uint32_t refID = worldLocMarker.value;
        AddFormCompileIndex(refID, file);
        NiPointer<LocationRef_2996b0> ref(LookupReference(refID));
        if (!ref) {
            worldLocMarker = ObjectRefHandle();
        } else {
            worldLocMarker = GetRefHandle(ref);
        }
    }
    if (horseLocMarker.value != gNullHandle) {
        std::uint32_t refID = horseLocMarker.value;
        AddFormCompileIndex(refID, file);
        NiPointer<LocationRef_2996b0> ref(LookupReference(refID));
        if (!ref) {
            // Observed: the world marker is cleared here, not the horse marker.
            worldLocMarker = ObjectRefHandle();
        } else {
            horseLocMarker = GetRefHandle(ref);
        }
    }
    std::uint32_t count = uniqueNPCs.Count();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (!uniqueNPCs[i].npc || HasFormFlag(uniqueNPCs[i].npc, 5)) {
            uniqueNPCs.Remove(i);
            --i;
            --count;
        } else if (uniqueNPCs[i].editorLoc) {
            std::uint32_t locID = StoredID(uniqueNPCs[i].editorLoc);
            AddFormCompileIndex(locID, file);
            TESForm* form = LookupFormByID(locID);
            if (form && form->formType == static_cast<FormType>(0x68)) {
                uniqueNPCs[i].editorLoc = static_cast<BGSLocation*>(form);
            } else {
                uniqueNPCs[i].editorLoc = nullptr;
            }
        }
    }
    std::uint32_t refCount = specialRefs.Count();
    for (std::uint32_t i = 0; i < refCount; ++i) {
        bool remove = false;
        if (!specialRefs[i].type || HasFormFlag(specialRefs[i].type, 5)) {
            remove = true;
        } else {
            TESForm* form = LookupFormByID(specialRefs[i].refID);
            if (form) {
                LocationRef_2996b0* ref = reinterpret_cast<LocationRef_2996b0*>(const_cast<TESObjectREFR*>(form->AsReference2()));
                if (!ref || HasFormFlag(ref, 5)) {
                    remove = true;
                } else if (HasFormFlag(ref, 3)) {
                    remove = ref->GetLocationRefType() != specialRefs[i].type;
                } else {
                    std::uint32_t typeID = StoredID(ref->GetLocationRefType());
                    AddFormCompileIndex(typeID, GetFormFile(ref, -1));
                    remove = typeID != specialRefs[i].type->formID;
                }
            }
        }
        if (remove) {
            specialRefs.Remove(i);
            --i;
            --refCount;
        }
    }
    Callee1d89d0(this, this);
    SetInitialized(this, true);
}
