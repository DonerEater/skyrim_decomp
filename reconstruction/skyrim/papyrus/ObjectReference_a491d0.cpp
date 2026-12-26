// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header; the queueing follows the merged skyrim/papyrus/ObjectReference_a484c0.cpp
// Adapted bodies: none beyond those the header names; the queueing step has the shape of the merged Reset (0xa484c0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// queued, returnNow, object, handle: GUESS(low)
// 0xa491d0 papyrus::ObjectReference::SetMotionType
// CI hash: 0xa491d0 ?SetMotionType@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@W4MotionType@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ObjectReference_a491d0.h"

// Latent native: queues a functor that changes the motion type of the reference after rendering. Logs an error
// when the motion type is not one of the five accepted ones, when the reference has no 3D object or when the
// functor cannot be queued; in these cases the script gets back "no value" at once. Returns false only when the
// functor could not be queued.
bool papyrus::ObjectReference::SetMotionType(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, MotionType a_motionType, bool a_allowActivate)
{
    bool queued = true;
    bool returnNow = false;
    switch (a_motionType) {
    case MotionType::kDynamic:
    case MotionType::kSphereInertia:
    case MotionType::kBoxInertia:
    case MotionType::kKeyframed:
    case MotionType::kThinBoxInertia:
        {
            const NiPointer<NiAVObject> object(a_self->Get3D2());
            if (object) {
                ObjectRefHandle handle;
                queued = g_skyrimVM21a36e0->QueuePostRenderCall(BSTSmartPointer<SkyrimScript::DelayFunctor>(
                    new SkyrimScript::SetMotionTypeFunctor(a_stackId, *a_self->CreateRefHandle(&handle), a_motionType, a_vm, a_allowActivate)));
                if (!queued) {
                    returnNow = true;
                    a_vm->TraceStack(kText19aba90, a_stackId, Severity::kError);
                }
            } else {
                returnNow = true;
                WritePapyrusLog(a_self, kText19a8ec8, a_vm, a_stackId, Severity::kError);
            }
        }
        break;
    default:
        returnNow = true;
        a_vm->TraceStack(kText19abad0, a_stackId, Severity::kError);
        break;
    }
    if (returnNow) {
        a_vm->ReturnFromLatent(a_stackId, BSScript::NoneVariable());
    }
    return queued;
}
