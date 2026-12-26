// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; TESObjectCELL_2c80e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x2c80e0 ?LoadGame@TESObjectCELL@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// 0x2c80e0 TESObjectCELL::LoadGame
// Adapted bodies: none
// a_buf, context, nameContext, flagWord, seen, name, owner, ownerID: GUESS(low)
#include "TESObjectCELL_2c80e0.h"

// Loads the cell's saved state: the flag word, the seen data, the full name and the owner, each
// behind its change flag in the buffer.
void TESObjectCELL::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kCellLoadContext);
    TESForm::LoadGame(a_buf);
    if (TestBit(a_buf->changeFlags, kFlagsChangeBit)) {
        std::uint16_t flagWord = 0;
        a_buf->LoadDataEndian(&flagWord, 2, 2);
        cellFlags &= ~kSavedCellFlags;
        cellFlags |= flagWord & kSavedCellFlags;
        cellGameFlags = flagWord & ~kSavedCellFlags;
    }
    // The seen data is behind the top change flag, tested as a sign.
    if (static_cast<std::int32_t>(a_buf->changeFlags) < 0) {
        SeenData* seen = extraList.GetSeenData();
        if (!seen) {
            if (cellFlags & kInteriorCellFlag) {
                seen = new IntSeenData(0, 0);
            } else {
                seen = new SeenData();
            }
            extraList.SetSeenData(seen);
        }
        seen->LoadGame(a_buf);
    }
    if (TestBit(a_buf->changeFlags, kFullNameChangeBit)) {
        char name[kMaxSavedNameLength];
        a_buf->LoadString(name);
        AutoMemContext nameContext(kFullNameContext);
        fullName.Set(name);
    }
    if (TestBit(a_buf->changeFlags, kOwnershipChangeBit)) {
        std::uint32_t ownerID = 0;
        a_buf->ReadFormID(ownerID);
        TESForm* owner = LookupByID(ownerID);
        extraList.SetOwnerForm(owner);
        AddChange(1u << kOwnershipChangeBit);
    }
}
