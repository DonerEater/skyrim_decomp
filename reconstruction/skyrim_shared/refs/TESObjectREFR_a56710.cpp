// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa56710 DisableImpl
// CI hash: 0xa56710 ?DisableImpl@@YA_NPEAVTESObjectREFR@@_N1PEAVVM@@I@Z
// Adapted bodies: DisableImpl, from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_4_f4.cpp, revision ac7151ed, CC0-1.0.
#include "TESObjectREFR_a56710.h"

// Queues a functor that disables the reference after rendering, faded out first when asked for. Explosions, temporary references and ones with an enable parent are refused.
bool DisableImpl(TESObjectREFR* a_ref, bool a_fade, bool a_latent, VM* a_vm, std::uint32_t a_stackID)
{
    bool result = true;
    bool queued = false;
    if (!a_ref->HasFlag(TESForm::kDisabled)) {
        if (!a_ref->HasFlag(TESForm::kTemporary)) {
            if (a_ref->baseObject->formType == FormType::Explosion) {
                WritePapyrusLog(a_ref, kText19ab178, a_vm, a_stackID, Severity::kError);
            } else {
                ObjectRefHandle parent;
                if (GetEnableParent302ec0(a_ref, &parent).handle != 0) {
                    WritePapyrusLog(a_ref, kText19ab198, a_vm, a_stackID, Severity::kError);
                } else {
                    const FadeState state = GetFadeStatea56c80(a_ref->formID);
                    bool            fading = false;
                    if (state != FadeState::kNone) {
                        if (state == FadeState::kDisabling && a_fade) {
                            fading = true;
                        } else if (state == FadeState::kDisabling || !a_fade) {
                            RemoveFadeStatea5d9f0(a_ref->formID);
                        }
                    }
                    if (!fading) {
                        if (a_fade) {
                            BSFadeNode* const fadeNode = GetFadeNode(a_ref);
                            if (fadeNode) {
                                fadeNode->fadeKind = kScriptFadeKind;
                            }
                            StartFadeOut2754c0(a_ref);
                        }
                        const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::DisableFunctor(a_stackID, a_ref->formID, a_fade, a_latent, a_vm));
                        result = g_skyrimVM21a36e0->QueuePostRenderCall(functor);
                        queued = true;
                    }
                }
            }
        } else {
            WritePapyrusLog(a_ref, kText19ab1d0, a_vm, a_stackID, Severity::kError);
        }
    }
    if (!queued && a_latent) {
        a_vm->ReturnFromLatent(a_stackID, BSScript::GetNoneVariable());
    }
    return result;
}
