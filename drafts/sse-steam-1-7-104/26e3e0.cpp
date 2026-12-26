// Near miss: 37.78% | eh-frame
// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x26e3e0 TESFurniture::InitializeAfterAllFormsAreReadFromFile
// Adapted bodies: none known. The array's operator[] follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:468 (MIT); that body was not opened.
#include "include/26e3e0/TESFurniture_26e3e0.h"

// Resolves the associated spell and every entry point keyword from their loaded form IDs. A record whose
// keyword no longer resolves is dropped when it disables no points; otherwise only its keyword is cleared.
void TESFurniture::InitializeAfterAllFormsAreReadFromFile()
{
    if (IsInitialized()) {
        return;
    }

    TESObjectACTI::InitializeAfterAllFormsAreReadFromFile();
    ResolveFormID(this, associatedForm);

    for (EntryPointData* it = entryPointDataArray.begin(); it != entryPointDataArray.end();) {
        EntryPointData record = *it;
        if (record.keyword) {
            ResolveFormID(this, record.keyword);
            if (!record.keyword) {
                if (record.disabledEntryPoints) {
                    ClearEntryPointKeyword(record.entryPoint);
                } else {
                    it = entryPointDataArray.Erase(it);
                    continue;
                }
            } else {
                AddEntryPointKeyword(record.entryPoint, record.keyword);
            }
        }
        ++it;
    }

    UpdateCanLeanFlag();
    SetInitialized(true);
}
