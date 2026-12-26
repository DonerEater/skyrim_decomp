// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, order and calls corrected to the pinned image listing. The array comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:580
// BSPSysArrayEmitter, NiPSysVolumeEmitter, NiPSysEmitter, NiPSysModifier: EXE_RTTI
// CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCloningProcess, name, order, target, active: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// emitterObjects, unk78: GUESS(low); as in the matched BSPSysArrayEmitter_fe1390.h
// unk1C, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, a_dest, a_cloning: GUESS(low)
// NiPSysModifier::Slot25 to NiPSysVolumeEmitter::Slot2D: GUESS(low); as many as the class tables of the image have
// NiParticleSystem: EXE_RTTI; used through a pointer only
// NiObject, NiAVObject: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
#pragma once

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "gamebryo/nimain/NiTArrayfa3e90.h"

class NiCloningProcess;
class NiParticleSystem;

class NiPSysModifier : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();

    const char*       name;    // 10
    std::uint32_t     order;   // 18
    std::uint32_t     unk1C;   // 1C
    NiParticleSystem* target;  // 20
    bool              active;  // 28
    std::uint32_t     unk2C;   // 2C
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Partial view: the emission settings are not used here.
class NiPSysEmitter : public NiPSysModifier
{
public:
    virtual void Slot2A(); virtual void Slot2B();

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiPSysEmitter) == 0x70, "NiPSysEmitter size");

class NiPSysVolumeEmitter : public NiPSysEmitter
{
public:
    virtual void Slot2C(); virtual void Slot2D();

    void CopyMembers(NiPSysVolumeEmitter* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfc0300

    void* unk70;  // 70
};
static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter size");

class BSPSysArrayEmitter : public NiPSysVolumeEmitter
{
public:
    void CopyMembers(BSPSysArrayEmitter* a_dest, NiCloningProcess& a_cloning);

    std::uint32_t              unk78;           // 78
    NiTArrayfa3e90<NiAVObject> emitterObjects;  // 80; its SetSize is the callee at 0xfe2070
};
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter size");
