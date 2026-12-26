// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations, the Fallout 3 sibling and the Fallout 4 symbol file through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26e170 TESFurniture_26e170::Load
// Adapted bodies: none.
#include "TESFurniture_26e170.h"

// Reads the furniture's subrecords. A marker index read first selects the marker the later marker subrecords fill.
bool TESFurniture_26e170::Load(TESFile_26e170* a_file)
{
    AutoMemContext context(0x65);
    std::uint32_t markerIndex = 0xFFFFFFFF;
    InitLoad_1e6900(a_file);
    SetFormFlag_1e60b0(false);

    std::int32_t type = a_file->GetCurrentSubRecordType();
    while (type != 0) {
        switch (type) {
        case kENAM:
            if (markerIndex == 0xFFFFFFFF) {
                markerIndex = 0;
            }
            a_file->ReadData(&markerIndex, 4);
            if (a_file->isBigEndian) {
                ByteOrder::Swap(markerIndex);
            }
            break;
        case kNAM1: {
            std::uint32_t associatedFormID = 0;
            a_file->ReadData(&associatedFormID, 4);
            if (a_file->isBigEndian) {
                ByteOrder::Swap(associatedFormID);
            }
            // The form ID stands in the pointer until the form is resolved.
            associatedForm = reinterpret_cast<SpellItem_26e170*>(static_cast<std::uintptr_t>(associatedFormID));
            break;
        }
        case kFNAM:
            if (markerIndex == 0xFFFFFFFF) {
                LoadActivatorPart_279900(a_file);
                break;
            }
            // a marker index is set: read it like NAM0
        case kNAM0: {
            std::uint32_t entryPoints;
            a_file->ReadData(&entryPoints, 4);
            if (a_file->isBigEndian) {
                ByteOrder::Swap(entryPoints);
            }
            SetMarkerEntryPoints_26efc0(markerIndex, entryPoints);
            break;
        }
        case kWBDT:
            a_file->ReadData(&workBenchData, 2);
            break;
        case kMNAM:
            a_file->ReadData(&furnFlags, 4);
            if (a_file->isBigEndian) {
                ByteOrder::Swap(furnFlags);
            }
            break;
        case kKNAM:
            if (a_file->currentform.formVersion >= 0x25) {
                LoadActivatorPart_279900(a_file);
                break;
            }
            // older files keep the disabled points here
        case kFNMK: {
            std::uint32_t disabledPoints;
            a_file->ReadData(&disabledPoints, 4);
            if (a_file->isBigEndian) {
                ByteOrder::Swap(disabledPoints);
            }
            SetMarkerDisabledPoints_26ee20(markerIndex, disabledPoints);
            break;
        }
        default:
            LoadActivatorPart_279900(a_file);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
        type = a_file->GetCurrentSubRecordType();
    }
    return true;
}
