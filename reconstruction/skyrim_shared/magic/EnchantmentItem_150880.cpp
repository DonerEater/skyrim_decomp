// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/magic/EffectSetting.h, skyrim_shared/forms/TESFile_25e6f0.h and bscore/MemoryManager.h; CrashLogger PDB names; the Fallout 4 symbol file, through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x150880 EnchantmentItem_150880::LoadEffectChunk
// Adapted bodies: none.
#include "EnchantmentItem_150880.h"

// An effect chunk creates an effect for the named magic effect and reads it; the item keeps it
// when it loads. A condition chunk is read into the effect read last.
void EnchantmentItem_150880::LoadEffectChunk(TESFile* a_file, void* a_context)
{
    switch (GetTESChunkID_1cdc10(a_file)) {
    case kEffectID: {
        std::uint32_t formID;
        a_file->ReadData(&formID, 4);
        if (a_file->isBigEndian) {
            formID = _byteswap_ulong(formID);  // the file stores the id in the other byte order
        }
        AddCompileIndex_1e6d00(&formID, a_file);
        EffectSetting* const base = dynamic_cast<EffectSetting*>(LookupByID_1e5860(formID));
        if (base) {
            Effect_150880* effect = new Effect_150880(base, 0.0f, 0, 0);
            SeekNextSubrecord_1cdc60(a_file);
            if (effect->Load_1483b0(a_file, a_context)) {
                AddEffect_151140(effect);
            } else {
                delete effect;
                effect = nullptr;
            }
            g_loadingEffect219def8 = effect;
        }
        break;
    }
    case kCondition:
        if (g_loadingEffect219def8) {
            g_loadingEffect219def8->Load_1483b0(a_file, a_context);
            if (g_loadingEffect219def8->IsHostile_1489c0()) {
                ++HostileCount;
            }
        }
        break;
    }
}
