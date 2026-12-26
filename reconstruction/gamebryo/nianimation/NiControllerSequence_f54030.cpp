// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body; the cited fnv_decomp body, read for comparison, has the same steps; offsets, sizes and slots come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:276
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence_noehsc_variant.cpp:1338
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf54030 NiControllerSequence::CopyMembers
// Adapted bodies: NiControllerSequence::CopyMembers from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:276 (CC0-1.0)
#include "NiControllerSequence_f54030.h"

// Copies this sequence into pkDest. Interpolators and controllers are cloned; a sequence that a manager owns shares
// the clone of its interpolator and keeps the blend slot. Text keys and animation notes are shared.
void NiControllerSequence::CopyMembers(NiControllerSequence* pkDest, NiCloningProcess& kCloning)
{
    NiObject::CopyMembers(pkDest, kCloning);

    pkDest->name = name;
    pkDest->arraySize = arraySize;
    pkDest->arrayGrowBy = arrayGrowBy;
    pkDest->interpArray = new InterpArrayItem[arraySize];
    pkDest->idTagArray = new IDTag[arraySize];

    for (std::uint32_t index = 0; index < arraySize; index++) {
        if (interpArray[index].interpolator) {
            if (!owner) {
                pkDest->interpArray[index].interpolator = static_cast<NiInterpolator*>(interpArray[index].interpolator->CreateClone(kCloning));
                if (interpArray[index].interpCtlr) {
                    pkDest->interpArray[index].interpCtlr = static_cast<NiInterpController*>(interpArray[index].interpCtlr->CreateClone(kCloning));
                }
            } else {
                pkDest->interpArray[index].interpolator = static_cast<NiInterpolator*>(interpArray[index].interpolator->GetOrCreateClone(kCloning));
                pkDest->interpArray[index].blendIdx = interpArray[index].blendIdx;
            }
        }
        pkDest->interpArray[index].priority = interpArray[index].priority;
        pkDest->idTagArray[index] = idTagArray[index];
    }

    pkDest->seqWeight = seqWeight;
    pkDest->textKeys = textKeys;
    pkDest->cycleType = cycleType;
    pkDest->frequency = frequency;
    pkDest->beginKeyTime = beginKeyTime;
    pkDest->endKeyTime = endKeyTime;
    pkDest->accumRootName = accumRootName;
    pkDest->curAnimNIdx = curAnimNIdx;
    pkDest->numNotes = numNotes;
    if (numNotes) {
        pkDest->animNotes = new NiPointer<BSAnimNote>[numNotes];
    }
    for (std::uint16_t note = 0; note < numNotes; note++) {
        pkDest->animNotes[note] = animNotes[note];
    }
}
