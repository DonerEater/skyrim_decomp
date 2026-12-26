// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x328c10 BGSReverbParameters::Load
// CI hash: 0x328c10 ?Load@BGSReverbParameters@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// chunk, result, kMinDecayTime, kMinHFReference, kMaxValue: GUESS(low)
#include "BGSReverbParameters_328c10.h"

namespace
{
// The limits of the decay time and of the reference frequency.
constexpr std::uint16_t kMinDecayTime = 100;
constexpr std::uint16_t kMinHFReference = 20;
constexpr std::uint16_t kMaxValue = 20000;
}

// Reads the subrecords of a reverb record and keeps the decay time and the reference frequency in range.
bool BGSReverbParameters::Load(TESFile* a_mod)
{
    bool result = false;
    if (a_mod->GetFormType() == FormType::ReverbParam) {
        Function1e6900(*a_mod);
        while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
            switch (chunk) {
            case kVMAD:
                Function1e6640(a_mod);
                break;
            case kEDID:
                LoadEditorID(a_mod);
                break;
            case kOBND:
                LoadObjectBound(a_mod);
                break;
            case kDATA:
                result = a_mod->ReadStruct(&data);
                if (data.decayTime > kMaxValue) {
                    data.decayTime = kMaxValue;
                }
                else if (data.decayTime < kMinDecayTime) {
                    data.decayTime = kMinDecayTime;
                }
                if (data.hfReference > kMaxValue) {
                    data.hfReference = kMaxValue;
                }
                else if (data.hfReference < kMinHFReference) {
                    data.hfReference = kMinHFReference;
                }
                break;
            }
            if (!a_mod->SeekNextSubrecord()) {
                break;
            }
        }
    }
    return result;
}
