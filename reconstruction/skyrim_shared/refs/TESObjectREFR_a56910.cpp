// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa56910 EnableImpl
// CI hash: 0xa56910 ?EnableImpl@@YA_NPEAVTESObjectREFR@@_N1PEAVVM@@I@Z
// Adapted bodies: EnableImpl, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_5_f4.cpp, revision ac7151ed, CC0-1.0.
#include "TESObjectREFR_a56910.h"

// Queues a functor that enables the reference after rendering, faded in when asked for. Explosions, temporary references and ones with an enable parent are refused.
bool EnableImpl(TESObjectREFR* a_ref, bool a_fade, bool a_latent, VM* a_vm, std::uint32_t a_stackID)
{
    bool result = true;
    bool queued = false;
    if (!a_ref->HasFlag(TESForm::kTemporary)) {
        if (a_ref->baseObject->formType == FormType::Explosion) {
            WritePapyrusLog(a_ref, kText19ab210, a_vm, a_stackID, Severity::kError);
        } else {
            ObjectRefHandle parent;
            if (GetEnableParent302ec0(a_ref, &parent).handle != 0) {
                WritePapyrusLog(a_ref, kText19ab230, a_vm, a_stackID, Severity::kError);
            } else {
                const FadeState state = GetFadeStatea56c80(a_ref->formID);
                bool            fading = false;
                if (state != FadeState::kNone) {
                    if (state == FadeState::kEnabling && a_fade) {
                        fading = true;
                    } else {
                        RemoveFadeStatea5d9f0(a_ref->formID);
                    }
                }
                if (!fading) {
                    if (!a_fade) {
                        a_ref->formFlags |= kDoNotFade;
                    } else {
                        StartFadeIn2754b0(a_ref);
                    }
                    BSFadeNode* const fadeNode = GetFadeNode(a_ref);
                    if (fadeNode && fadeNode->fadeKind == kScriptFadeKind) {
                        fadeNode->fadeKind = GetFadeKind1aa120(a_ref->baseObject);
                    }
                    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::EnableFunctor(a_stackID, a_ref->formID, a_fade, a_latent, a_vm));
                    result = g_skyrimVM21a36e0->QueuePostRenderCall(functor);
                    queued = true;
                }
            }
        }
    } else {
        WritePapyrusLog(a_ref, kText19ab268, a_vm, a_stackID, Severity::kError);
    }
    if (!queued && a_latent) {
        a_vm->ReturnFromLatent(a_stackID, BSScript::GetNoneVariable());
    }
    return result;
}
