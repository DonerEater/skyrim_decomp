// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 PDB names; sibling game-code names; the pinned image listing).
// Code origin: written from the pinned image listing; the managers and the registrations follow bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT), through skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after bsaudio/AutoRegisterCreator_e3c00.cpp (pull request 4148 at 45c50e6b17, same contributor, MIT)
// MovementHandlerArbiter, MovementStateFollowPath, BSTCreateFactoryManager: EXE_RTTI
// AutoRegisterCreator, AutoRegisterMovementArbiterCreator, AutoRegisterMovementAgentCreator: EXE_RTTI STANDIN; specialized because the ones in AutoRegisterFactory.h take no name
// MovementArbiter::Function1220970, MovementAgent::Function1220170: from skyrim/ai/movement/MovementArbiter_1220970.h and MovementAgent_1220170.h, labelled there
// QClassType: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unmapped/leaves/ClassTypeLeaf1223840.h and ClassTypeLeaf12340c0.h use
// ClassTypeLeaf1223840, ClassTypeLeaf12340c0: GUESS(low) STANDIN; declared again because the merged headers each define a BSFixedString of their own
// MovementArbiterFactoryManager, MovementAgentFactoryManager, KeyType, InterfaceType, T, I, a_name: GUESS(low)
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name BSTFactoryManager uses there
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "../../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"
#include "MovementAgent_1220170.h"
#include "MovementArbiter_1220970.h"

class MovementHandlerArbiter;
class MovementStateFollowPath;

// Holds the name of the handler arbiter's class.
class ClassTypeLeaf1223840
{
public:
    static const BSFixedString& QClassType();  // callee at 0x1223840
};

// Holds the name of the path following agent's class.
class ClassTypeLeaf12340c0
{
public:
    static const BSFixedString& QClassType();  // callee at 0x12340c0
};

// The movement arbiter creators, with room for 32 entries. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32>
{
public:
    typedef MovementArbiter InterfaceType;
    typedef BSFixedString   KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<MovementArbiter>, 32> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, MovementArbiter, 32> MovementArbiterFactoryManager;
static_assert(sizeof(MovementArbiterFactoryManager) == 0x328, "manager size");

// The movement agent creators, with room for 32 entries. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedString, MovementAgent, 32>
{
public:
    typedef MovementAgent InterfaceType;
    typedef BSFixedString KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<MovementAgent>, 32> factories;  // 000
};
typedef BSTCreateFactoryManager<BSFixedString, MovementAgent, 32> MovementAgentFactoryManager;
static_assert(sizeof(MovementAgentFactoryManager) == 0x328, "manager size");

// Registers a creator of T under a name.
template <class T, class I>
class AutoRegisterCreator<T, BSTCreateFactoryManager<BSFixedString, I, 32>> :
    public AutoRegisterFactory<BSTDerivedCreator<T, I>, BSTCreateFactoryManager<BSFixedString, I, 32>>
{
public:
    // Adds nothing to the base constructor, which registers the creator.
    explicit AutoRegisterCreator(const BSFixedString& a_name) :
        AutoRegisterFactory<BSTDerivedCreator<T, I>, BSTCreateFactoryManager<BSFixedString, I, 32>>(a_name)
    {
    }
};

// Registers the creator of the handler arbiter.
template <>
class AutoRegisterMovementArbiterCreator<MovementHandlerArbiter> :
    public AutoRegisterCreator<MovementHandlerArbiter, MovementArbiterFactoryManager>
{
public:
    // Also passes the name on to a function of the arbiters, presumably another registry.
    explicit AutoRegisterMovementArbiterCreator(const BSFixedString& a_name) :
        AutoRegisterCreator<MovementHandlerArbiter, MovementArbiterFactoryManager>(a_name)
    {
        // The merged callee takes a plain pointer.
        MovementArbiter::Function1220970(0, const_cast<BSFixedString*>(&a_name));
    }
};

// Registers the creator of the path following agent.
template <>
class AutoRegisterMovementAgentCreator<MovementStateFollowPath> :
    public AutoRegisterCreator<MovementStateFollowPath, MovementAgentFactoryManager>
{
public:
    // Also passes the name on to a function of the agents, presumably another registry.
    explicit AutoRegisterMovementAgentCreator(const BSFixedString& a_name) :
        AutoRegisterCreator<MovementStateFollowPath, MovementAgentFactoryManager>(a_name)
    {
        // The merged callee takes a plain pointer.
        MovementAgent::Function1220170(false, const_cast<BSFixedString*>(&a_name));
    }
};
