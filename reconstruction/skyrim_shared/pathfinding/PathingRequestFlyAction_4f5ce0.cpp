// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f5ce0 PathingRequestFlyAction::Read
// CI hash: 0x4f5ce0 ?Read@PathingRequestFlyAction@@UEAAXAEAVBSPathingStreamRead@@@Z
#include "PathingRequestFlyAction_4f5ce0.h"

constexpr FormType kIdleFormType = static_cast<FormType>(0x4E);

// The form as an idle, or nothing when it is of another type.
inline const TESIdleForm* AsIdle(TESForm* a_form)
{
    const TESIdleForm* idle = nullptr;
    if (a_form && a_form->formType == kIdleFormType) {
        idle = static_cast<const TESIdleForm*>(a_form);
    }
    return idle;
}

// The handle of a reference; the null handle when the reference is no longer held by anyone.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle result;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        result.handle = gNullHandle_219e55c;
    } else {
        CreateRefHandle(result, a_ref);
    }
    return result;
}

// Reads the flying part of the request, then the action, its target and its idles.
void PathingRequestFlyAction::Read(BSPathingStreamRead& a_stream)
{
    PathingRequestFly::Read(a_stream);

    std::uint32_t actionType = 0;
    a_stream.ReadUnsigned(actionType);
    eActionType = actionType;

    bool hasTarget = false;
    a_stream.ReadBool(hasTarget);
    if (hasTarget) {
        std::uint32_t formID;
        a_stream.ReadFormID(formID);
        TESForm* const form = LookupFormByID(formID);
        hTarget = GetReferenceHandle(form ? const_cast<TESObjectREFR*>(form->AsReference2()) : nullptr);
    }

    a_stream.ReadPoint3(TargetLocation);

    bool hasIdle = false;
    a_stream.ReadBool(hasIdle);
    if (hasIdle) {
        std::uint32_t formID;
        a_stream.ReadFormID(formID);
        pFormEntry = AsIdle(LookupFormByID(formID));
    }
    a_stream.ReadBool(hasIdle);
    if (hasIdle) {
        std::uint32_t formID;
        a_stream.ReadFormID(formID);
        pFormAction = AsIdle(LookupFormByID(formID));
    }
    a_stream.ReadBool(hasIdle);
    if (hasIdle) {
        std::uint32_t formID;
        a_stream.ReadFormID(formID);
        pFormActionFailed = AsIdle(LookupFormByID(formID));
    }

    a_stream.ReadBool(bDisableCollisionChecks);
    a_stream.ReadUnsigned(uiTargetCollisionGroup);
}
