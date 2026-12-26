// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; the members of the character after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter: EXE_RTTI STANDIN; two virtual functions are not declared
// nearbyCharacters, currentLOD, numTracksInLOD, name, ragdollDriver, characterControllerDriver, footIkDriver, handIkDriver, setup, behaviorGraph, projectData, animationBindingSet, raycastInterface, world, eventQueue, worldFromModel, poseLocal, numPoseLocal, deleteWorldFromModel, deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// functionad7e30, functionad80f0, CharacterEvents, EventQueue, unk00, unk18, unk20, a_first, a_ptr, a_second, a_size: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A queue of events in a ring of memory.
struct EventQueue
{
    ~EventQueue();  // callee at 0xad18d0

    std::uint64_t unk00[3];  // 00
};

// What the character queues up for its behavior.
struct CharacterEvents : EventQueue
{
    ~CharacterEvents()
    {
        unk18 = nullptr;
        unk20 = false;
    }

    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    void*  unk18;  // 18
    hkBool unk20;  // 20
};
static_assert(sizeof(CharacterEvents) == 0x28, "CharacterEvents size");

// Runs a behavior graph for one skeleton.
class hkbCharacter : public hkReferencedObject
{
public:
    ~hkbCharacter() override;

    void functionad80f0();                             // callee at 0xad80f0
    void functionad7e30(void* a_first, int a_second);  // callee at 0xad7e30

    hkArray<hkbCharacter*>       nearbyCharacters;           // 10
    std::int16_t                 currentLOD;                 // 20
    std::int16_t                 numTracksInLOD;             // 22
    hkStringPtr                  name;                       // 28
    hkRefPtr<hkReferencedObject> ragdollDriver;              // 30
    hkRefPtr<hkReferencedObject> characterControllerDriver;  // 38
    hkRefPtr<hkReferencedObject> footIkDriver;               // 40
    hkRefPtr<hkReferencedObject> handIkDriver;               // 48
    hkRefPtr<hkReferencedObject> setup;                      // 50
    hkRefPtr<hkReferencedObject> behaviorGraph;              // 58
    hkRefPtr<hkReferencedObject> projectData;                // 60
    hkRefPtr<hkReferencedObject> animationBindingSet;        // 68
    void*                        raycastInterface;           // 70
    void*                        world;                      // 78
    CharacterEvents*             eventQueue;                 // 80
    void*                        worldFromModel;             // 88
    void*                        poseLocal;                  // 90
    std::int32_t                 numPoseLocal;               // 98
    hkBool                       deleteWorldFromModel;       // 9C
    hkBool                       deletePoseLocal;            // 9D
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");
