// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:142
// 0x475f10 BGSProcedureKeepAnEyeOn::ProcessHigh
// Adapted bodies: BGSProcedureKeepAnEyeOn::ProcessHigh follows the unnamed function at the cited line of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSProcedureKeepAnEyeOn_475f10.h"

namespace
{
// Position of the target in the procedure's list of parameters.
constexpr std::uint32_t kTargetParam = 0;
}

// While the watching actor is enabled and fully processed, offers each actor its target names for pursuit and
// stops at the first one that is taken.
void BGSProcedureKeepAnEyeOn::ProcessHigh(BGSProcessContext& a_context) const
{
    Actor* const watcher = a_context.rParams.pActor;
    if (!watcher->IsDisabled() && a_context.rParams.eProcessLevel == 0) {
        const IAITarget* const target = static_cast<const IAITarget*>(Parameters.GetParam(kTargetParam, a_context.rParams.GetDataList()));
        AITargetContext        targetContext(*watcher, a_context.rParams.pQuest);
        if (target) {
            ObjectListIterInterface* const items = target->GetIterInterface();
            if (items) {
                ObjectListIterInterface::ConstIterator       item = items->Begin();
                const ObjectListIterInterface::ConstIterator end = items->End();
                while (item != end) {
                    // NOTE: original - the step comes first, so the first entry is passed over and the place after the last one is read. The two
                    // ends are compared in the merged unmapped/support/Obj451650.cpp and unmapped/support/FreeFunction_451680.cpp.
                    ++item;
                    const RefrPointer ref(item->GetRefOrContainer(targetContext));
                    if (ref) {
                        Actor* const actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref.get()) : nullptr;
                        if (actor && ConsiderPursuingActor(actor, a_context)) {
                            item = end;
                        }
                    }
                }
            } else {
                const RefrPointer ref(target->GetRefOrContainer(targetContext));
                if (ref) {
                    Actor* const actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref.get()) : nullptr;
                    if (actor) {
                        ConsiderPursuingActor(actor, a_context);
                    }
                }
            }
        }
    }
}
