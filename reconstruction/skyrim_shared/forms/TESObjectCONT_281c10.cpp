// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x281c10 TESObjectCONT::Activate
// CI hash: 0x281c10 ?Activate@TESObjectCONT@@UEAA_NPEAVTESObjectREFR@@0EPEAVTESBoundObject@@H@Z
// Adapted bodies: TESObjectCONT::Activate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_9_f4_mbsintrusiverefcounted-bstarray.cpp (CC0-1.0).
#include "TESObjectCONT_281c10.h"

constexpr std::size_t kMessageSize = 0xFF;
// The form type of an actor in the world.
constexpr std::uint8_t kActorReference = 0x3E;

// Lets a reference open the container. A locked one is opened with the key or handed to the lock picking; otherwise
// the player gets the container itself and anybody else takes the wanted object out of it.
bool TESObjectCONT::Activate(
    TESObjectREFR*  a_target,
    TESObjectREFR*  a_activator,
    std::uint8_t    a_arg3,
    TESBoundObject* a_object,
    std::int32_t    a_count)
{
    Actor* actor = a_activator ? (a_activator->GetType() == kActorReference ? static_cast<Actor*>(a_activator) : nullptr) : nullptr;
    PACKAGE_OBJECT_TYPE matched = PACKAGE_OBJECT_TYPE::kAnyObject;
    if (actor) {
        bool owner = false;
        if (a_activator != g_player31df300) {
            owner = a_target->IsAnOwner(actor, true, false);
        }
        REFR_LOCK* lock = a_target->GetLock();
        if (lock && lock->IsLocked() && !owner) {
            if (lock->key && actor->HasObjects(lock->key, PACKAGE_OBJECT_TYPE::kAnyObject, 1, 0, matched)) {
                if (!g_activated31a5600 && actor == g_player31df300) {
                    g_activated31a5600 = a_target;
                    ExtraLock* extraLock = a_target->GetLockData();
                    if (extraLock) {
                        extraLock->lock->SetLocked(false);
                        a_target->OnUnlocked2df840();
                    }
                    const char* format = g_unlockedFormat20ac1b8;
                    char message[kMessageSize];
                    FormatString118990(message, sizeof(message), format, lock->key->GetFullName());
                    ShowNotification991a30(message, kUnlockSound1817908, true);
                    g_activated31a5600->Activate(actor, 0, nullptr, 1, false);
                    g_activated31a5600 = nullptr;
                    return true;
                }
            } else if (!g_activated31a5600) {
                if (actor == g_player31df300) {
                    a_target->TryBeginLockPicking();
                } else {
                    ExtraLock* extraLock = a_target->GetLockData();
                    if (extraLock) {
                        extraLock->lock->SetLocked(false);
                        a_target->OnUnlocked2df840();
                    }
                }
            }
            return false;
        }

        openSound->Function282480(a_target, this);
        if (actor == g_player31df300) {
            if (BGSOpenCloseForm::GetOpenState(a_target) == BGSOpenCloseForm::OPEN_STATE::kOpen) {
                HandleOpen(a_target, actor);
            } else {
                BGSOpenCloseForm::Function1d9590(a_target, actor);
            }
            return true;
        }
        if (a_object) {
            a_target->RemoveItem(a_object, a_count, ITEM_REMOVE_REASON::kStoreInContainer, nullptr, actor, nullptr, nullptr);
        }
        if (!a_target->IsAnOwner(actor, true, false)) {
            actor->Function681de0(a_target, a_object, a_count, 1, nullptr, true);
        }
        return true;
    }
    return false;
}
