// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger names).
// Code origin: drafted from the pinned image listing, except Function2fd880 and HasSearchableBase, which follow the merged unit named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function2fd880 and HasSearchableBase, from the merged unit bsscript/TESObjectREFR_2fd880.h; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2_mbsscraparray-bstarray.cpp:282
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// apRoot3D, arProjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2fd880, Function2eeb70, searchable, name, result, a_root, a_sink: GUESS(low); the names of the merged units bsscript/TESObjectREFR_2fd880.h and skyrim_shared/refs/TESObjectREFR_2eeb70.h
// a_object, a_modelName, a_outGraphPath, base: GUESS(low)
#pragma once

#include "../../bscore/BSStaticStringT_2fc9e0.h"
#include "../../bscore/BSTArray_301750.h"
#include "TESObjectREFR_180a90.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "../../bscore/BSFixedString.h"

namespace AnimationSystemUtils
{
    bool RetrieveBehaviorGraphDataFrom3D(const NiAVObject* a_object, const char* a_modelName, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

// True when the base object exists and has one of six form types.
inline bool TESObjectREFR::HasSearchableBase() const
{
    const TESBoundObject* base = data.objectReference;
    return base && (base->formType == FormType::Activator || base->formType == FormType::Container ||
                    base->formType == FormType::Door || base->formType == FormType::MovableStatic ||
                    base->formType == FormType::Projectile || base->formType == FormType::Hazard);
}

// Looks up the behaviour graph project of a 3D object, with the base form's model as a second source, and
// writes its path to a_sink. Returns whether there is one.
inline bool TESObjectREFR::Function2fd880(const NiAVObject* a_root, BSStaticStringT<260>& a_sink) const
{
    const bool    searchable = HasSearchableBase();
    BSFixedString name;
    bool          result = false;
    if (AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(a_root, searchable ? Function2eeb70() : nullptr, name)) {
        result = true;
        a_sink.Set(name.value, 0);
    }
    return result;
}
