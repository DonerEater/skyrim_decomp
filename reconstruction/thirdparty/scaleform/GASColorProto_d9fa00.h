// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASColorProto: CRASHLOGGER_PDB(59818@2026.10.24)
// g_className_1a2d4bc: OBSERVED; the class names in the image
// GASColorProto::setRGB, GASColorProto::getRGB: OBSERVED; the names of native functions in the tables of the image
// GASColorObject: GUESS(low) STANDIN
// GASColorObject::GetTarget, GASColorObject::proxy: GUESS(low)
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char g_className_1a2d4bc[];  // 0x1a2d4bc, the script name of the Color class

// The script Color object. It changes the color of one character.
class GASColorObject : public GASObject
{
public:
    // Gives the character to a_target, unless it is gone; then the proxy is given up, too.
    void GetTarget(CountedPtr<GFxASCharacter>* a_target)
    {
        if (!proxy) {
            return;
        }
        if (proxy->character) {
            CountedPtr<GFxASCharacter> character(proxy->character);
            a_target->Share(character.get());
        } else {
            proxy->Release();
            proxy = nullptr;
        }
    }

    CharacterProxy* proxy;  // 68
};
static_assert(offsetof(GASColorObject, proxy) == 0x68, "GASColorObject::proxy offset");

// The native functions of the script Color class that this unit holds.
class GASColorProto
{
public:
    static void setRGB(const GASFnCall& a_call);
    static void getRGB(const GASFnCall& a_call);
};
