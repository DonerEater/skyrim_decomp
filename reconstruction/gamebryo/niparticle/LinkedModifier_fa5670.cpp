// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, through NiPSysGravityModifier_f9d470.h).
// Code origin: the same steps as the matched NiPSysGravityModifier::ProcessClone, written for ten other modifiers in the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa5670 LinkedModifier_fa5670::ProcessClone
// CI hash: 0xfa5670 ?ProcessClone@LinkedModifier_fa5670@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfa6950 NiPSysAgeDeathModifier_fa6950::ProcessClone
// CI hash: 0xfa6950 ?ProcessClone@NiPSysAgeDeathModifier_fa6950@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfac190 LinkedModifier_fac190::ProcessClone
// CI hash: 0xfac190 ?ProcessClone@LinkedModifier_fac190@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfad100 LinkedModifier_fad100::ProcessClone
// CI hash: 0xfad100 ?ProcessClone@LinkedModifier_fad100@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfb0a90 LinkedModifier_fb0a90::ProcessClone
// CI hash: 0xfb0a90 ?ProcessClone@LinkedModifier_fb0a90@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfb7e10 LinkedModifier_fb7e10::ProcessClone
// CI hash: 0xfb7e10 ?ProcessClone@LinkedModifier_fb7e10@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfbb920 LinkedModifier_fbb920::ProcessClone
// CI hash: 0xfbb920 ?ProcessClone@LinkedModifier_fbb920@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfbc6a0 LinkedModifier_fbc6a0::ProcessClone
// CI hash: 0xfbc6a0 ?ProcessClone@LinkedModifier_fbc6a0@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfc0420 NiPSysVolumeEmitter_fc0420::ProcessClone
// CI hash: 0xfc0420 ?ProcessClone@NiPSysVolumeEmitter_fc0420@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfc11c0 LinkedModifier_fc11c0::ProcessClone
// CI hash: 0xfc11c0 ?ProcessClone@LinkedModifier_fc11c0@@QEAAXPEAUNiCloningProcess@@@Z
// NiPSysAgeDeathModifier, NiPSysAgeDeathModifier::ProcessClone, NiPSysVolumeEmitter, NiPSysVolumeEmitter::ProcessClone, NiPSysAgeDeathModifier_fa6950, NiPSysVolumeEmitter_fc0420: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiCloningProcess: from NiPSysGravityModifier_f9d470.h, labelled there
// LinkedModifier_fa5670, LinkedModifier_fac190, LinkedModifier_fad100, LinkedModifier_fb0a90, LinkedModifier_fb7e10, LinkedModifier_fbb920, LinkedModifier_fbc6a0, LinkedModifier_fc11c0: STANDIN GUESS(low); the classes are not identified
// ProcessClone (on the LinkedModifier classes), GetAt: as in NiPSysGravityModifier_f9d470.h; NiAVObject and NiPSysSpawnModifier as member types: GUESS(low)
// linked30, linked38, linked70, unk30, a_cloning, cloned, clone: GUESS(low)
// Adapted bodies: each follows the body of the merged twin in gamebryo/niparticle/NiPSysGravityModifier_f9d470.cpp
#include "LinkedModifier_fa5670.h"

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fa5670::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fa5670* const clone = static_cast<LinkedModifier_fa5670*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysAgeDeathModifier_fa6950::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysAgeDeathModifier_fa6950* const clone = static_cast<NiPSysAgeDeathModifier_fa6950*>(cloned);
    if (linked38) {
        if (a_cloning->GetAt(linked38, cloned)) {
            clone->linked38 = static_cast<NiPSysSpawnModifier*>(cloned);
        } else {
            clone->linked38 = linked38;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fac190::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fac190* const clone = static_cast<LinkedModifier_fac190*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fad100::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fad100* const clone = static_cast<LinkedModifier_fad100*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fb0a90::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fb0a90* const clone = static_cast<LinkedModifier_fb0a90*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fb7e10::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fb7e10* const clone = static_cast<LinkedModifier_fb7e10*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fbb920::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fbb920* const clone = static_cast<LinkedModifier_fbb920*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fbc6a0::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fbc6a0* const clone = static_cast<LinkedModifier_fbc6a0*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysVolumeEmitter_fc0420::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysVolumeEmitter_fc0420* const clone = static_cast<NiPSysVolumeEmitter_fc0420*>(cloned);
    if (linked70) {
        if (a_cloning->GetAt(linked70, cloned)) {
            clone->linked70 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked70 = linked70;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void LinkedModifier_fc11c0::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    LinkedModifier_fc11c0* const clone = static_cast<LinkedModifier_fc11c0*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}
