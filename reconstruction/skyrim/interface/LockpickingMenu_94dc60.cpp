// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x94dc60 LockpickingMenu::OpenLockpickingMenu
// CI hash: 0x94dc60 ?OpenLockpickingMenu@LockpickingMenu@@SAXPEAVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_f4.cpp:419
// Adapted bodies: the steps of OpenLockpickingMenu, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_f4.cpp:419 (CC0-1.0)
#include "LockpickingMenu_94dc60.h"

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};
void     ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

extern Owner1169700*    g_owner219e5c0;         // data at 0x219e5c0
extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern TESBoundObject*  g_lockpick31df2b0;      // data at 0x31df2b0
extern UIMessageQueue*  g_messageQueue21a05c0;  // data at 0x21a05c0

extern const char* g_lockedText20ac170;     // data at 0x20ac170
extern const char* g_noLockpickText20ac1a0;  // data at 0x20ac1a0
extern const char  g_lockedSound1979c60[];  // data at 0x1979c60

// What the menu works on while it is open.
extern TESObjectREFR* g_lockedRef3257ff0;  // data at 0x3257ff0
extern std::uint64_t  g_unk3257ff8;        // data at 0x3257ff8
extern LOCK_LEVEL     g_lockLevel20baf50;  // data at 0x20baf50

// Opens the menu for a locked object. The player needs a lockpick or the skeleton key; a lock that is broken or that only
// its key opens cannot be picked. When it cannot be opened the player is told so.
void LockpickingMenu::OpenLockpickingMenu(TESObjectREFR* a_lockedRef)
{
    constexpr std::uint32_t kLockpickingContext = 0x46;
    constexpr std::uint32_t kSkeletonKey = 5;

    const AutoMemContext context(kLockpickingContext);
    if (a_lockedRef && !g_owner219e5c0->Function11696e0()) {
        ExtraLock* const extraLock = a_lockedRef->GetLockData();
        LOCK_LEVEL level;
        if (extraLock) {
            level = extraLock->lock->GetLockLevel(a_lockedRef);
        } else {
            level = a_lockedRef->GetLock()->GetLockLevel(a_lockedRef);
        }
        TESBoundObject* const skeletonKey = reinterpret_cast<TESBoundObject*>(BGSDefaultObjectManager::GetDefaultObject(kSkeletonKey));
        if (extraLock && (level == kRequiresKey || IsLockBroken(extraLock->lock))) {
            ShowNotification991a30(g_lockedText20ac170, g_lockedSound1979c60, true);
        } else if (g_player3230778->GetItemCount(g_lockpick31df2b0) != 0 ||
                   (skeletonKey && g_player3230778->GetItemCount(skeletonKey) > 0)) {
            g_lockedRef3257ff0 = a_lockedRef;
            g_lockLevel20baf50 = level;
            g_unk3257ff8 = 0;
            g_messageQueue21a05c0->AddMessage(InterfaceStrings::liveInstance->lockpickingMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        } else {
            ShowNotification991a30(g_noLockpickText20ac1a0, g_lockedSound1979c60, true);
        }
    }
}
