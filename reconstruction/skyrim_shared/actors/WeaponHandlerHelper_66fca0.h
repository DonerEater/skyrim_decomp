// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WeaponHandlerHelper::WeaponSheatheHandler, from the Fallout 4 body cited below; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_d_f4.cpp:231
// WeaponHandlerHelper, WeaponHandlerHelper::WeaponSheatheHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, a_leftHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// g_actor31df300, a_modeName: GUESS(low); as in the merged units that use those addresses
// kChangeKind, Actor::GetHandWeapon, a_actor, object, g_hudMode191c180: GUESS(low)
// BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/camera/PlayerCamera_66fca0.h"
#include "../forms/TESBoundObject_2ffd70.h"

extern const char          g_hudMode191c180[];   // rva: 0x191c180

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

extern Actor*        g_actor31df300;         // data at 0x31df300, presumably the player

class WeaponHandlerHelper
{
public:
    static void WeaponSheatheHandler(Actor& a_actor);  // compared: 0x66fca0
};

// The weapon in one hand, if that hand holds one.
inline TESObjectWEAP* Actor::GetHandWeapon(bool a_leftHand) const
{
    TESForm* const object = GetEquippedObject(a_leftHand);
    return object && object->formType == FormType::Weapon ? static_cast<TESObjectWEAP*>(object) : nullptr;
}
