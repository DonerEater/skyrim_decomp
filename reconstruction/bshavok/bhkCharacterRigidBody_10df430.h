// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkOrientHingedBodyAction::Unk_2E (reconstruction/bshavok/bhkOrientHingedBodyAction_10c0430.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ahkpCharacterRigidBody, hkpCharacterRigidBody_10df430, bhkCharacterRigidBody_10df430: STANDIN EXE_RTTI; the image's names without the suffix
// bhkSerializable::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// hkpEntityListener::EntityAddedCallback, hkpEntityListener::EntityRemovedCallback, hkpWorldPostSimulationListener::PostSimulationCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpCharacterRigidBody_b99860.h
// hkpCharacterRigidBody_10df430::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
// a_cinfo, a_info, a_size, a_object, m_character, m_listener, unk30, unk40, unk90, kCharacterMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CinfoTransform.h"
#include "bhkCharacterRigidBody_10df370.h"
#include "hkpCharacterRigidBody_b99860.h"

// The allocation context the character wrappers switch to.
const std::uint32_t kCharacterMemoryContext = 0x36;

// Havok's character that moves a rigid body. The merged hkpCharacterRigidBody_b99860.h, which has its two listener bases,
// declares it without the constructor and only up to 0x30.
class hkpCharacterRigidBody_10df430 : public hkReferencedObject, public hkpEntityListener, public hkpWorldPostSimulationListener
{
public:
    explicit hkpCharacterRigidBody_10df430(const hkpCharacterRigidBodyCinfo_10df370* a_info);  // callee at 0xb985e0
    ~hkpCharacterRigidBody_10df430() override;                                                 // callee at 0xb987a0

    void EntityAddedCallback(hkpEntity*) override;    // 01
    void EntityRemovedCallback(hkpEntity*) override;  // 02
    void PostSimulationCallback(hkpWorld*) override;  // 01

    void removeReference();  // callee at 0xaa2770

    hkpRigidBody* m_character;  // 20
    void*         m_listener;   // 28
    hkVector4     unk30;        // 30, the base constructor puts the vector at 0x50 of the settings here
    std::uint8_t  unk40[0x50];  // 40
};
static_assert(offsetof(hkpCharacterRigidBody_10df430, unk30) == 0x30, "hkpCharacterRigidBody_10df430 unk30 offset");
static_assert(sizeof(hkpCharacterRigidBody_10df430) == 0x90, "hkpCharacterRigidBody_10df430 size");

// The game's own version of that character.
class ahkpCharacterRigidBody : public hkpCharacterRigidBody_10df430
{
public:
    // Starts without the extra pointer and replaces the vector from the settings by the third axis.
    explicit ahkpCharacterRigidBody(const hkpCharacterRigidBodyCinfo_10df370* a_info) :
        hkpCharacterRigidBody_10df430(a_info), unk90(nullptr)
    {
        reinterpret_cast<__m128&>(unk30.quad) = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // Havok vectors are four-float SSE values
    }

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void* unk90;  // 90
};
static_assert(offsetof(ahkpCharacterRigidBody, unk90) == 0x90, "ahkpCharacterRigidBody unk90 offset");
static_assert(sizeof(ahkpCharacterRigidBody) == 0xA0, "the allocation size the wrapper requests");

// The wrapper of that character. It is declared again because the merged bhkCharacterRigidBody_10df370 does not declare
// this slot, and the merged bhkCharacterRigidBody_10df110.h cannot be included beside the settings record.
class bhkCharacterRigidBody_10df430 : public bhkSerializable
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, compared: 0x10df430
};
