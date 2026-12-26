// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_o2.cpp:447
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1939e0 QueuedReference::QueueModels
// Adapted bodies: QueuedReference::QueueModels from f4g_1400e1ac0.cpp:394, GetLODMult from f4blk_1400e0000_3_o2.cpp:447
#include "QueuedReference_1939e0.h"

static constexpr std::uint32_t kMarkerLODMult = 6;

// Chooses the detail multiplier; markers and references seen from afar have a fixed one.
static inline std::uint32_t GetLODMult(TESBoundObject* a_object, const TESObjectREFR* a_reference)
{
    return a_reference->GetVisibleDistant() || a_reference->IsMarker() ? kMarkerLODMult : Function1aa120(a_object);
}

// Asks for the model of the reference and the files of its destruction stages.
void QueuedReference::QueueModels()
{
    AutoMemContext        memContext(uiMemoryContext);
    const ObjectRefHandle handle = hRef;
    ObjectRefHandlePtr    ref(handle);
    if (ref) {
        TESBoundObject* const baseObject = ref->data.objectReference;
        const TESModel* const model = ref->GetTESModel();
        if (model && *model->GetModel()) {
            const std::uint32_t loadLevel = g_tls_0x5d4;
            model->QueueChildData(this, loadLevel);

            TESModel* const     shownModel = baseObject->Function19ce40(ref.get());
            const std::uint32_t lodMult = GetLODMult(baseObject, ref.get());

            BSModelDB::DBTraits::ArgsType args;
            args.LODmult = lodMult;
            args.texLoadLevel = loadLevel;
            args.unk8 = true;
            args.unk9 = false;
            args.unkA = true;
            args.postProcess = true;

            const std::uint32_t previousCount = handleCount;
            AddRequest(shownModel, &args);
            if (previousCount < handleCount) {
                uiModelHandleIndex = previousCount;
            }

            BGSDestructibleObjectForm* const destructible = baseObject->GetDestructibleForm();
            if (destructible) {
                destructible->QueueFiles(baseObject, QPriority(), this);
            }
        }
    }
}
