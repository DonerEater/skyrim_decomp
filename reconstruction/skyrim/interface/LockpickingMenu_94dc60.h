// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_f4.cpp:419
// LOCK_LEVEL, LOCK_LEVEL::kRequiresKey, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, REFR_LOCK::GetLockLevel, ExtraLock::lock, TESObjectREFR::GetLock, PlayerCharacter::GetItemCount, UIMessageQueue::AddMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK, ExtraLock, TESObjectREFR, PlayerCharacter, UIMessageQueue, LockpickingMenu, BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// IsLockBroken: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraLock::unk00, Owner1169700::Function11696e0: GUESS(low); placeholders, purpose unknown
// TESObjectREFR::GetLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// Owner1169700, ShowNotification991a30: GUESS(low); the number is an address
// LockpickingMenu::OpenLockpickingMenu, BGSDefaultObjectManager::GetDefaultObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_owner219e5c0, g_player3230778, g_lockpick31df2b0, g_messageQueue21a05c0, g_lockedText20ac170, g_noLockpickText20ac1a0, g_lockedSound1979c60, g_lockedRef3257ff0, g_unk3257ff8, g_lockLevel20baf50: GUESS(low); data named after its use, with its address
// a_object, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ref, a_lock, a_lockedRef, a_index, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low)
// LockpickingMenu::OpenLockpickingMenu: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of OpenLockpickingMenu, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_f4.cpp:419 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "InterfaceStrings_660a60.h"

class TESBoundObject;
class TESForm;
class TESObjectREFR;

enum LOCK_LEVEL : std::int32_t
{
    kRequiresKey = 5,
};

enum class UI_MESSAGE_TYPE
{
    kShow = 1,
};

// The lock of a reference.
class REFR_LOCK
{
public:
    LOCK_LEVEL GetLockLevel(const TESObjectREFR* a_ref) const;  // callee at 0x180c10
};

bool IsLockBroken(REFR_LOCK* a_lock);  // callee at 0x180d60

// The extra data that holds a lock.
class ExtraLock
{
public:
    std::uint8_t unk00[0x10];  // 00
    REFR_LOCK*   lock;         // 10
};

// A placed object, as far as its lock goes.
class TESObjectREFR
{
public:
    ExtraLock* GetLockData() const;  // callee at 0x301580
    REFR_LOCK* GetLock() const;      // callee at 0x301360
};

class PlayerCharacter
{
public:
    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2e8630
};

class IUIMessageData;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// What this object is was not found out. The menu is not opened while its function returns true.
class Owner1169700
{
public:
    bool Function11696e0();  // callee at 0x11696e0
};

// The menu in which the player picks a lock.
class LockpickingMenu
{
public:
    static void OpenLockpickingMenu(TESObjectREFR* a_lockedRef);
};
