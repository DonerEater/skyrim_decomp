// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xd55bb0 GASMovieClipProto::gotoAndPlay
// 0xd55cc0 GASMovieClipProto::gotoAndStop
// 0xd55f80 GASMovieClipProto::duplicateMovieClip
// 0xd57e90 GASMovieClipProto::swapDepths
// 0xd58080 GASMovieClipProto::getInstanceAtDepth
// 0xd58860 GASMovieClipProto::beginFill
// 0xd59260 GASMovieClipProto::moveTo
// 0xd59320 GASMovieClipProto::lineTo
// 0xd59430 GASMovieClipProto::curveTo
// CI hash: 0xd55bb0 ?gotoAndPlay@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd55cc0 ?gotoAndStop@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd55f80 ?duplicateMovieClip@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd57e90 ?swapDepths@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd58080 ?getInstanceAtDepth@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd58860 ?beginFill@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd59260 ?moveTo@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd59320 ?lineTo@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd59430 ?curveTo@GASMovieClipProto@@SAXAEBVGASFnCall@@@Z
#include "GASMovieClipProto_d55bb0.h"

#include <algorithm>

// Plays on from the frame of the argument: a label, or a number that counts from 1. Without an argument the function only writes to the log.
void GASMovieClipProto::gotoAndPlay(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (!sprite) {
        return;
    }
    if (a_call.argCount < 1) {
        sprite->log.LogScriptError_d36170(Text_1a2b280, sprite->GetHandle()->path.GetText());
        return;
    }

    const GASValue& frame = a_call.Arg(0);
    std::uint32_t index = kNoFrame;
    if (frame.type == GASValue::kString) {
        ASConstString label = frame.ToString(a_call.env);
        if (!sprite->FindLabeledFrame(label.GetText(), &index, true)) {
            return;
        }
    } else {
        index = frame.ToUInt32_d0eff0(a_call.env) - 1;
    }
    sprite->GotoFrame(index);
    sprite->SetPlayState(GFxSprite::kPlaying);
}

// Stops at the frame of the argument: a label, or a number that counts from 1. Without an argument the function only writes to the log.
void GASMovieClipProto::gotoAndStop(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (!sprite) {
        return;
    }
    if (a_call.argCount < 1) {
        sprite->log.LogScriptError_d36170(Text_1a2b280, sprite->GetHandle()->path.GetText());
        return;
    }

    const GASValue& frame = a_call.Arg(0);
    std::uint32_t index = kNoFrame;
    if (frame.type == GASValue::kString) {
        ASConstString label = frame.ToString(a_call.env);
        if (!sprite->FindLabeledFrame(label.GetText(), &index, true)) {
            return;
        }
    } else {
        index = frame.ToUInt32_d0eff0(a_call.env) - 1;
    }
    sprite->GotoFrame(index);
    sprite->SetPlayState(GFxSprite::kStopped);
}

// Copies the movie clip under the name and at the depth of the first two arguments and returns the copy. The members of an optional third argument are given to the copy. Movies older than version 6 get undefined.
void GASMovieClipProto::duplicateMovieClip(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (sprite && a_call.argCount >= 2) {
        GASObjectInterface* init = a_call.argCount == 3 ? a_call.Arg(2).ToObjectInterface_d0e5f0(a_call.env) : nullptr;
        CountedPtr<GFxASCharacter> copy(sprite->Duplicate_d314a0(a_call.Arg(0).ToString(a_call.env), static_cast<std::int32_t>(a_call.Arg(1).ToNumber_d0e090(a_call.env)) + GFxCharacter::kScriptDepthOffset, init));
        if (sprite->GetVersion_d35710() >= kFirstVersionWithResult) {
            a_call.result->SetAsCharacter_d0d5c0(copy.get());
        }
    }
}

// Exchanges the depth of a character with that of another one, or moves it to the depth of a number. Both must have the same parent.
void GASMovieClipProto::swapDepths(const GASFnCall& a_call)
{
    GFxASCharacter* self = GetTargetCharacter(a_call);
    if (!self || a_call.argCount < 1) {
        return;
    }

    GFxSprite* parent = self->parentClip;
    const GASValue& target = a_call.Arg(0);
    GFxASCharacter* sprite = self->GetObjectType() == kObjectType_Character ? self : nullptr;
    GFxASCharacter* other = nullptr;
    std::int32_t depth;
    if (target.IsNumber()) {
        depth = static_cast<std::int32_t>(target.ToNumber_d0e090(a_call.env)) + GFxCharacter::kScriptDepthOffset;
        if (static_cast<std::uint32_t>(depth) > GFxCharacter::kHighestDepth) {
            return;
        }
    } else {
        if (sprite) {
            GFxASCharacter* oldTarget = a_call.env->target;
            a_call.env->SetTarget_d2e4f0(sprite);
            other = a_call.env->FindTargetByValue_d24e70(target);
            a_call.env->SetTarget_d2e4f0(oldTarget);
        } else {
            other = a_call.env->FindTargetByValue_d24e70(target);
        }
        if (!other || other == self || parent != other->parentClip) {
            return;
        }
        depth = other->depth;
    }

    if (self->depth < 0) {
        return;
    }
    self->CharacterSlot08(0);
    if (parent && parent->SwapDepths(self->depth, depth) && other) {
        other->CharacterSlot08(0);
    }
}

// Returns the character at the depth of the argument. It is undefined when there is none, and an empty character value when scripts cannot reach the one that is there.
void GASMovieClipProto::getInstanceAtDepth(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (sprite && a_call.argCount >= 1) {
        const std::int32_t depth = static_cast<std::int32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env)) + GFxCharacter::kScriptDepthOffset;
        const std::size_t index = sprite->displayList.FindIndex_d3ada0(depth);
        if (index != DisplayList::kNotFound) {
            GFxCharacter* character = sprite->displayList.characters[index];
            if (character) {
                a_call.result->SetAsCharacter_d0d5c0(character->IsScriptable() ? static_cast<GFxASCharacter*>(character) : nullptr);
            }
        }
    }
}

// Starts a filled shape. The first argument is the color, the second one the alpha in percent; without arguments the shape stays empty.
void GASMovieClipProto::beginFill(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (!sprite) {
        return;
    }
    if (a_call.argCount > 0) {
        std::uint32_t color = a_call.Arg(0).ToUInt32_d0eff0(a_call.env) | kOpaque;
        if (a_call.argCount > 1) {
            const float alpha = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env)) * kHighestAlpha / 100.0f;
            color = (static_cast<std::uint32_t>(Larger(0.0f, Smaller(alpha, kHighestAlpha))) << 24) | (color & 0xFFFFFF);
        }
        sprite->PrepareDrawing_d5b600(true);
        sprite->drawing->BeginFill_e07370(color);
    } else {
        sprite->PrepareDrawing_d5b600(true);
        sprite->drawing->BeginEmptyFill_e074e0();
    }
}

// Moves the pen to the point of the arguments without a line.
void GASMovieClipProto::moveTo(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (sprite && a_call.argCount >= 2) {
        const float x = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        sprite->PrepareDrawing_d5b600(false);
        sprite->drawing->MoveTo_e070a0(x * kTwipsPerPixel, y * kTwipsPerPixel);
        sprite->MarkChangedByScript_d35d50();
    }
}

// Draws a line to the point of the arguments.
void GASMovieClipProto::lineTo(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (sprite && a_call.argCount >= 2) {
        const float x = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        ShapeDrawing* drawing = sprite->drawing.get();
        if (!drawing) {
            drawing = new (sprite->movieRoot->GetHeap()) ShapeDrawing;
            sprite->drawing.TakeOver(drawing);
        }
        drawing->LineTo_e07070(x * kTwipsPerPixel, y * kTwipsPerPixel);
        sprite->MarkChangedByScript_d35d50();
    }
}

// Draws a curve; the first two arguments are its control point and the last two its end.
void GASMovieClipProto::curveTo(const GASFnCall& a_call)
{
    GFxSprite* sprite = GFxSprite::GetTarget_d606c0(a_call);
    if (sprite && a_call.argCount >= 4) {
        const float controlX = static_cast<float>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        const float controlY = static_cast<float>(a_call.Arg(1).ToNumber_d0e090(a_call.env));
        const float x = static_cast<float>(a_call.Arg(2).ToNumber_d0e090(a_call.env));
        const float y = static_cast<float>(a_call.Arg(3).ToNumber_d0e090(a_call.env));
        ShapeDrawing* drawing = sprite->drawing.get();
        if (!drawing) {
            // NOTE: the heap is read directly here, while lineTo asks a function for it; the original differs in the same way.
            drawing = new (sprite->movieRoot->heap) ShapeDrawing;
            sprite->drawing.TakeOver(drawing);
        }
        drawing->CurveTo_e06e80(controlX * kTwipsPerPixel, controlY * kTwipsPerPixel, x * kTwipsPerPixel, y * kTwipsPerPixel);
        sprite->MarkChangedByScript_d35d50();
    }
}
