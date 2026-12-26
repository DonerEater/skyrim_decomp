// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_3_o2.cpp:195
// The origin check reports BSUntypedPointerHandle::operator= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:60 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_e_o2.cpp:776 resembles BSUntypedPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::CreateReference, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_3_o2.cpp (CC0-1.0).
// TESObjectREFR, Actor, MissileProjectile, ArrowProjectile, GrenadeProjectile, BeamProjectile, FlameProjectile, ConeProjectile, BarrierProjectile, Hazard: EXE_RTTI
// TESObjectREFR::CreateReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BSUntypedPointerHandle, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceType, kReference, kActor, kMissile, kArrow, kGrenade, kBeam, kFlame, kCone, kBarrier, kHazard, kReferenceContext, CreateHandle17e4b0, CreateHandle17e640, value, handle, a_other, unk00, a_type, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/AutoMemContext.h"

// The number behind a handle; zero names nothing.
class BSUntypedPointerHandle
{
public:
    BSUntypedPointerHandle() : value(0) {}
    BSUntypedPointerHandle(const BSUntypedPointerHandle& a_other) : value(a_other.value) {}

    BSUntypedPointerHandle& operator=(const BSUntypedPointerHandle& a_other)
    {
        value = a_other.value;
        return *this;
    }

    explicit operator bool() const { return value != 0; }

    std::uint32_t value;  // 0
};

// Names an object without keeping it alive.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() {}

    explicit operator bool() const { return static_cast<bool>(handle); }

    BSUntypedPointerHandle handle;  // 0
};

// guess: the form types of the references that can be created.
enum class ReferenceType : std::uint8_t
{
    kReference = 0x3D,
    kActor,
    kMissile,
    kArrow,
    kGrenade,
    kBeam,
    kFlame,
    kCone,
    kBarrier,
    kHazard
};

// Only the size and the constructor of each class are known here.
class TESObjectREFR
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    static BSPointerHandle<TESObjectREFR> CreateReference(ReferenceType a_type, bool a_flag);

    std::uint8_t unk00[0xA0];  // 00
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    explicit Actor(bool a_flag);  // callee at 0x739280

    std::uint8_t unkA0[0x218];  // 0A0
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

class MissileProjectile : public TESObjectREFR
{
public:
    MissileProjectile();  // callee at 0x7f1fc0

    std::uint8_t unkA0[0x148];  // 0A0
};
static_assert(sizeof(MissileProjectile) == 0x1E8, "MissileProjectile size");

class ArrowProjectile : public TESObjectREFR
{
public:
    ArrowProjectile();  // callee at 0x7ddd00

    std::uint8_t unkA0[0x158];  // 0A0
};
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");

class GrenadeProjectile : public TESObjectREFR
{
public:
    GrenadeProjectile();  // callee at 0x7eb550

    std::uint8_t unkA0[0x150];  // 0A0
};
static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile size");

class BeamProjectile : public TESObjectREFR
{
public:
    BeamProjectile();  // callee at 0x7dfda0

    std::uint8_t unkA0[0x1a8];  // 0A0
};
static_assert(sizeof(BeamProjectile) == 0x248, "BeamProjectile size");

class FlameProjectile : public TESObjectREFR
{
public:
    FlameProjectile();  // callee at 0x7ea1a0

    std::uint8_t unkA0[0x148];  // 0A0
};
static_assert(sizeof(FlameProjectile) == 0x1E8, "FlameProjectile size");

class ConeProjectile : public TESObjectREFR
{
public:
    ConeProjectile();  // callee at 0x7e1630

    std::uint8_t unkA0[0x180];  // 0A0
};
static_assert(sizeof(ConeProjectile) == 0x220, "ConeProjectile size");

class BarrierProjectile : public TESObjectREFR
{
public:
    BarrierProjectile();  // callee at 0x7deaa0

    std::uint8_t unkA0[0x160];  // 0A0
};
static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile size");

class Hazard : public TESObjectREFR
{
public:
    Hazard();  // callee at 0x7ed880

    std::uint8_t unkA0[0x40];  // 0A0
};
static_assert(sizeof(Hazard) == 0xE0, "Hazard size");

class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<TESObjectREFR> CreateHandle17e4b0(Actor* a_actor);
    static BSPointerHandle<TESObjectREFR> CreateHandle17e640(TESObjectREFR* a_reference);
};
