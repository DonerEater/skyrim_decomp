// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xd9fa00 GASColorProto::setRGB
// 0xd9fb80 GASColorProto::getRGB
// CI hash: 0xd9fa00 ?setRGB@GASColorProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xd9fb80 ?getRGB@GASColorProto@@SAXAEBVGASFnCall@@@Z
#include "GASColorProto_d9fa00.h"

// Gives the whole character the color of the argument; its alpha stays as it is.
void GASColorProto::setRGB(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Color)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4bc);
        return;
    }

    GASColorObject* color = static_cast<GASColorObject*>(a_call.thisPtr);
    if (!color) {
        return;
    }
    CountedPtr<GFxASCharacter> target;
    color->GetTarget(&target);
    if (a_call.argCount >= 1 && target.get()) {
        const std::uint32_t rgb = static_cast<std::uint32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env));
        ColorTransform transform = target->colorTransform;
        transform.values[ColorTransform::kBlue][ColorTransform::kFactor] = 0.0f;
        transform.values[ColorTransform::kGreen][ColorTransform::kFactor] = 0.0f;
        transform.values[ColorTransform::kRed][ColorTransform::kFactor] = 0.0f;
        transform.values[ColorTransform::kRed][ColorTransform::kOffset] = static_cast<float>((rgb >> 16) & 0xFF);
        transform.values[ColorTransform::kGreen][ColorTransform::kOffset] = static_cast<float>((rgb >> 8) & 0xFF);
        transform.values[ColorTransform::kBlue][ColorTransform::kOffset] = static_cast<float>(rgb & 0xFF);
        target->SetColorTransform(transform);
        target->CharacterSlot08(0);
    }
}

// Returns the color that is added to the colors of the character.
void GASColorProto::getRGB(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Color)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d4bc);
        return;
    }

    GASColorObject* color = static_cast<GASColorObject*>(a_call.thisPtr);
    if (!color) {
        return;
    }
    CountedPtr<GFxASCharacter> target;
    color->GetTarget(&target);
    if (target.get()) {
        const ColorTransform transform = target->colorTransform;
        std::uint32_t rgb = static_cast<std::uint8_t>(static_cast<std::uint32_t>(transform.values[ColorTransform::kRed][ColorTransform::kOffset]));
        rgb = (rgb << 8) | static_cast<std::uint8_t>(static_cast<std::uint32_t>(transform.values[ColorTransform::kGreen][ColorTransform::kOffset]));
        rgb = (rgb << 8) | static_cast<std::uint8_t>(static_cast<std::uint32_t>(transform.values[ColorTransform::kBlue][ColorTransform::kOffset]));
        a_call.result->SetInteger(rgb);
    }
}
