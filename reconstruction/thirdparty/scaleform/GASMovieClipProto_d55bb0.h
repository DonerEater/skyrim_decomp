// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipProto::gotoAndPlay, GASMovieClipProto::gotoAndStop, GASMovieClipProto::duplicateMovieClip, GASMovieClipProto::swapDepths, GASMovieClipProto::getInstanceAtDepth, GASMovieClipProto::beginFill, GASMovieClipProto::moveTo, GASMovieClipProto::lineTo, GASMovieClipProto::curveTo: OBSERVED; the names of native functions in the tables of the image
// Text_1a2b280, GASMovieClipProto::kNoFrame, GASMovieClipProto::kFirstVersionWithResult, GASMovieClipProto::kOpaque, GASMovieClipProto::kHighestAlpha, GASMovieClipProto::kTwipsPerPixel, GASMovieClipProto::Smaller, GASMovieClipProto::Larger, GASMovieClipProto::GetTargetCharacter: GUESS(low)
// GASMovieClipProto: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char Text_1a2b280[];  // 0x1a2b280, the log message of gotoAndPlay and gotoAndStop for a missing argument; its value is the path of the movie clip

// The native functions of the script MovieClip class that this unit holds.
class GASMovieClipProto
{
public:
    static void gotoAndPlay(const GASFnCall& a_call);
    static void gotoAndStop(const GASFnCall& a_call);
    static void duplicateMovieClip(const GASFnCall& a_call);
    static void swapDepths(const GASFnCall& a_call);
    static void getInstanceAtDepth(const GASFnCall& a_call);
    static void beginFill(const GASFnCall& a_call);
    static void moveTo(const GASFnCall& a_call);
    static void lineTo(const GASFnCall& a_call);
    static void curveTo(const GASFnCall& a_call);

    static constexpr std::uint32_t kNoFrame = 0xFFFFFFFF;
    static constexpr std::uint32_t kFirstVersionWithResult = 6;
    static constexpr std::uint32_t kOpaque = 0xFF000000;
    static constexpr float kHighestAlpha = 255.0f;
    static constexpr float kTwipsPerPixel = 20.0f;

private:
    static float Smaller(float a_a, float a_b) { return a_a < a_b ? a_a : a_b; }
    static float Larger(float a_a, float a_b) { return a_a > a_b ? a_a : a_b; }

    // The character that swapDepths was called on; like GetTarget_d606c0, but for all four kinds of characters.
    static GFxASCharacter* GetTargetCharacter(const GASFnCall& a_call)
    {
        if (!a_call.thisPtr) {
            return a_call.env->target;
        }
        const ScriptObjectType type = a_call.thisPtr->GetObjectType();
        if (IsCharacterType(type)) {
            return static_cast<GFxASCharacter*>(a_call.thisPtr);
        }
        return nullptr;
    }
};
