// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; names from the 2013 linker map; a sibling source location; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x282ea0 TESObjectDOOR::InitItemImpl
// CI hash: 0x282ea0 ?InitItemImpl@TESObjectDOOR@@UEAAXXZ
// position, form, id, keep, context: GUESS(low)
// Adapted bodies: TestBit is close to the sibling helper cited below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "TESObjectDOOR_282ea0.h"

// Replaces the stored form IDs of the random teleports and the three sounds by the forms they name, once. Empty teleports stay; those whose form is not found are dropped.
void TESObjectDOOR::InitItemImpl()
{
    AutoMemContext context(kFormContext);
    if (!TestBit(formFlags, kInitializedBit)) {
        Function1d2dc0(&destructible, this);
        Function1ed110(&modelTextureSwap, this);

        BSTArrayIterator<TESForm*> position = Begin(randomTeleports);
        FormID id = 0;
        while (position != End(randomTeleports)) {
            TESForm* form = *position;
            id = StoredFormID(form);
            bool keep = true;
            if (id != 0) {
                AddCompileIndex(id, GetFile(this, -1));
                form = LookupByID(id);
                keep = form != nullptr;
            }
            if (keep) {
                *position = form;
                ++position;
            } else {
                position = Erase(randomTeleports, position);
            }
        }

        id = StoredFormID(openSound);
        if (id != 0) {
            AddCompileIndex(id, GetFile(this, -1));
            openSound = BGSSoundDescriptorForm::Function559a10(id);
        }
        id = StoredFormID(closeSound);
        if (id != 0) {
            AddCompileIndex(id, GetFile(this, -1));
            closeSound = BGSSoundDescriptorForm::Function559a10(id);
        }
        id = StoredFormID(loopSound);
        if (id != 0) {
            AddCompileIndex(id, GetFile(this, -1));
            loopSound = BGSSoundDescriptorForm::Function559a10(id);
        }

        SetFormFlag(this, true);
    }
}
