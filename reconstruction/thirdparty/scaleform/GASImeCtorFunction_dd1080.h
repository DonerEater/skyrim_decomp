// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxIMEManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GASImeCtorFunction::getConversionMode, GASImeCtorFunction::getEnabled, GASImeCtorFunction::setConversionMode: OBSERVED; the names of native functions in the tables of the image
// Text_17eaaa0, GFxIMEManager::SetConversionMode, GFxIMEManager::GetConversionMode, GFxIMEManager::GetEnabled: GUESS(low)
// GASImeCtorFunction: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

extern const char Text_17eaaa0[];  // 0x17eaaa0, the name of the mode when there is no manager

// The input method editor, with which characters are typed that have no key.
class GFxIMEManager : public GFxState
{
public:
    virtual bool SetConversionMode(std::uint32_t a_mode);  // 01
    virtual const char* GetConversionMode();               // 02
    virtual void Slot03();
    virtual bool GetEnabled();  // 04
};

// The native functions of the script IME class that this unit holds.
class GASImeCtorFunction
{
public:
    static void getConversionMode(const GASFnCall& a_call);
    static void getEnabled(const GASFnCall& a_call);
    static void setConversionMode(const GASFnCall& a_call);
};
