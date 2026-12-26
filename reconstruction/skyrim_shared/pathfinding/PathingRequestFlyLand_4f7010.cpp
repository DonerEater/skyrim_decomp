// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f7010 PathingRequestFlyLand::Read
// CI hash: 0x4f7010 ?Read@PathingRequestFlyLand@@UEAAXAEAVBSPathingStreamRead@@@Z
#include "PathingRequestFlyLand_4f7010.h"

// The landing reference is stored since this stream version.
constexpr std::uint32_t kVersionWithLandingRef = 2;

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

// Reads the flying part of the request, then where and how to land.
void PathingRequestFlyLand::Read(BSPathingStreamRead& a_stream)
{
    PathingRequestFly::Read(a_stream);
    a_stream.ReadPoint3(GroundLocation);

    {
        std::uint32_t landingType;
        a_stream.ReadUInt(landingType);
        eLandingType = landingType;
    }

    a_stream.ReadFloat(SearchRadius);
    a_stream.ReadBool(bSearchOverrideGoalAngle);

    if (a_stream.GetStreamVersion() >= kVersionWithLandingRef) {
        std::uint32_t formID = 0;
        a_stream.ReadFormID(formID);
        TESObjectREFR* ref = nullptr;
        TESForm* const form = LookupFormByID(formID);
        if (form) {
            ref = const_cast<TESObjectREFR*>(form->AsReference2());
        }
        hLandingRef = GetReferenceHandle(ref);
    }
}
