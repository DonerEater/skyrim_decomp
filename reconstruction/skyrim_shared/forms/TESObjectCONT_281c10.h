// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_9_f4_mbsintrusiverefcounted-bstarray.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79 resembles REFR_LOCK::IsLocked (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCONT::Activate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_9_f4_mbsintrusiverefcounted-bstarray.cpp (CC0-1.0).
// TESObjectCONT, TESObjectCONT::Activate, TESContainer, TESFullName, TESFullName::GetFullName, TESFullName::GetFullNameLength, TESModelTextureSwap, TESWeightForm, BGSDestructibleObjectForm, BGSOpenCloseForm, SetLocked, IsLocked: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESKey, ExtraLock, ExtraDataList, NiPoint3, Actor, TESObjectREFR, TESObjectREFR::RemoveItem, TESObjectREFR::IsAnOwner, TESObjectREFR::GetLock, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK, baseLevel, key, flags, kLocked, HandleOpen, GetOpenState, OPEN_STATE, kOpen, ITEM_REMOVE_REASON, kStoreInContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetLockData, ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// PACKAGE_OBJECT_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// OnUnlocked2df840, Function282480, Function1d9590, Function681de0, FormatString118990, kMessageSize, matched, message, Actor::HasObjects: GUESS(low)
// TESObjectREFR::TryBeginLockPicking: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk00, kAnyObject, kActorReference, a_arg4, a_arg5: GUESS(low)
// a_useFaction, a_requiresOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player31df300, g_activated31a5600, g_unlockedFormat20ac1b8, kUnlockSound1817908: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESBoundObject_1df750.h"

class Actor;
class ExtraDataList;
class TESKey;
struct NiPoint3;

enum class PACKAGE_OBJECT_TYPE : std::uint32_t
{
    kAnyObject = 0
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kStoreInContainer = 4
};

struct ObjectRefHandle
{
    std::uint32_t handle;  // 00
};

// The lock of a door or a container.
struct REFR_LOCK
{
    enum Flag : std::uint8_t
    {
        kLocked = 1 << 0
    };

    bool IsLocked() const { return (flags & kLocked) != 0; }
    void SetLocked(bool a_locked);  // callee at 0x180d30

    std::uint8_t baseLevel;  // 00
    TESKey*      key;        // 08
    std::uint8_t flags;      // 10
};
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "flags offset");

struct ExtraLock
{
    std::uint64_t unk00[2];  // 00
    REFR_LOCK*    lock;      // 10
};
static_assert(offsetof(ExtraLock, lock) == 0x10, "lock offset");

// Partial views: only what the compared function reads or calls is declared.
class TESObjectREFR : public TESForm
{
public:
    // The form type is at 1A in the base, whose shared header names no members.
    std::uint8_t GetType() const { return unknown08[0x12]; }

    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    // 56
    virtual ObjectRefHandle RemoveItem(
        TESBoundObject*    a_item,
        std::int32_t       a_count,
        ITEM_REMOVE_REASON a_reason,
        ExtraDataList*     a_extraList,
        TESObjectREFR*     a_moveToRef,
        const NiPoint3*    a_dropLocation,
        const NiPoint3*    a_rotation);

    bool       IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0
    REFR_LOCK* GetLock() const;                                                                 // callee at 0x301360
    ExtraLock* GetLockData() const;                                                             // callee at 0x301580
    void       TryBeginLockPicking();                                                           // callee at 0x94dc60
    void       OnUnlocked2df840();                                                              // guess: runs after the lock was opened

    // callee at 0x2f11b0
    bool Activate(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);
};

class Actor : public TESObjectREFR
{
public:
    // Whether the actor carries at least a_count of the object. callee at 0x68be80
    bool HasObjects(
        TESKey*              a_object,
        PACKAGE_OBJECT_TYPE  a_type,
        std::int32_t         a_count,
        std::uint32_t        a_arg4,
        PACKAGE_OBJECT_TYPE& a_matched) const;

    void Function681de0(TESObjectREFR* a_ref, TESBoundObject* a_object, std::int32_t a_count, std::int32_t a_arg4, void* a_arg5, bool a_arg6);  // guess: reports the theft
};

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESKey : public TESBoundObject, public TESFullName
{
};

class TESContainer : public BaseFormComponent
{
public:
    std::uint64_t unk08[2];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    std::uint64_t unk08[6];  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class BGSOpenCloseForm
{
public:
    enum class OPEN_STATE : std::int32_t
    {
        kOpen = 1
    };

    virtual ~BGSOpenCloseForm();                                                  // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 01

    static OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);                      // callee at 0x1da110
    static void       Function1d9590(TESObjectREFR* a_ref, TESObjectREFR* a_activator);  // guess: starts to open the reference

    std::uint64_t unk08;  // 08
};

class TESObjectCONT;

// guess: the sound of opening the container.
class OpenSoundC0
{
public:
    void Function282480(TESObjectREFR* a_ref, TESObjectCONT* a_container);
};

class TESObjectCONT :
    public TESBoundObject,
    public TESContainer,
    public TESFullName,
    public TESModelTextureSwap,
    public TESWeightForm,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm
{
public:
    bool Activate(
        TESObjectREFR*  a_target,
        TESObjectREFR*  a_activator,
        std::uint8_t    a_arg3,
        TESBoundObject* a_object,
        std::int32_t    a_count) override;  // 37

    OpenSoundC0* openSound;  // C0
};
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "openSound offset");

int  FormatString118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);

extern Actor*         g_player31df300;
extern TESObjectREFR* g_activated31a5600;  // guess: the container that a key is opening
extern const char*    g_unlockedFormat20ac1b8;
extern const char     kUnlockSound1817908[];
