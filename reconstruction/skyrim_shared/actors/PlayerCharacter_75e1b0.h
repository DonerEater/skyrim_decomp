// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// Actor::IsOnFlyingMount, Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, DecRefCount, DeleteThis, ActorState1, flyState, actorState1, IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::MountedViewMode75e1b0, kAirborneMode, FlyState75e1b0, kGrounded, kSettled, refCount, viewMode, result, mount, pointee, held, lowBits, highBits, gap08, gap30: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the low ten bits count the references
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pointee(nullptr) {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    explicit operator bool() const { return pointee != nullptr; }
    T* operator->() const { return pointee; }

    T* pointee;
};

enum class FlyState75e1b0 : std::uint32_t
{
    kGrounded = 0,
    kSettled = 5
};

struct ActorState1
{
    std::uint32_t lowBits : 18;
    FlyState75e1b0 flyState : 3;
    std::uint32_t highBits : 11;
};

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();
    bool GetMount(NiPointer<Actor>& held);

    bool IsFlying() const
    {
        const FlyState75e1b0 state = actorState1.flyState;
        return state != FlyState75e1b0::kGrounded && state != FlyState75e1b0::kSettled;
    }

    std::uint8_t gap30[0xC8 - 0x30];
    ActorState1 actorState1;
};

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint32_t kAirborneMode = 2;

    std::uint32_t MountedViewMode75e1b0(std::uint32_t viewMode);
};
