// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names; the pinned image listing).
// Code origin: written from the pinned image listing; the manager and the registration follow bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT), through skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after bsaudio/AutoRegisterCreator_e3c00.cpp (pull request 4148 at 45c50e6b17, same contributor, MIT)
// Obj17b0f10, g_unk3273af0, MemoryManager, BSFixedString: from unmapped/support/Obj17b0f10.h, bscore/MemoryManager.h and bscore/BSFixedString.h, labelled there
// BSAudio, BSFixedStringCI, BSXAudio2Audio, BSTCreateFactoryManager: EXE_RTTI
// AutoRegisterCreator: EXE_RTTI STANDIN; specialized because the one in AutoRegisterFactory.h has no allocation function
// AudioFactoryManager, KeyType, InterfaceType, BSXAudio2AudioRegistration, a_size, g_registration3273b00, RegisterBSXAudio2Audio_cd8360: GUESS(low)
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name BSTFactoryManager uses there
#pragma once

#include <cstddef>

#include "../bscore/BSFixedString.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"
#include "../unmapped/support/Obj17b0f10.h"

class BSAudio;
class BSFixedStringCI;
class BSXAudio2Audio;

// The audio backend creators, with room for eight entries. AutoRegisterFactory.h names this manager without its storage.
template <>
class BSTCreateFactoryManager<BSFixedStringCI, BSAudio, 4>
{
public:
    typedef BSAudio       InterfaceType;
    typedef BSFixedString KeyType;

    CreatorMap_a46f0<KeyType, IBSTCreator<BSAudio>, 8> factories;  // 00
};
typedef BSTCreateFactoryManager<BSFixedStringCI, BSAudio, 4> AudioFactoryManager;
static_assert(sizeof(AudioFactoryManager) == 0xE8, "manager size");

// Registers the creator of the XAudio2 backend. This one lives on the heap.
template <>
class AutoRegisterCreator<BSXAudio2Audio, AudioFactoryManager> :
    public AutoRegisterFactory<BSTDerivedCreator<BSXAudio2Audio, BSAudio>, AudioFactoryManager>
{
public:
    // Registers the creator under the name the string global holds.
    AutoRegisterCreator() :
        AutoRegisterFactory<BSTDerivedCreator<BSXAudio2Audio, BSAudio>, AudioFactoryManager>(Obj17b0f10::g_unk3273af0)
    {
    }

    // Registrations come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
typedef AutoRegisterCreator<BSXAudio2Audio, AudioFactoryManager> BSXAudio2AudioRegistration;
static_assert(sizeof(BSXAudio2AudioRegistration) == 0x8, "the size the compared function allocates");

extern BSXAudio2AudioRegistration* g_registration3273b00;  // 0x3273b00

// Creates the registration of the XAudio2 backend and keeps it in the global.
void RegisterBSXAudio2Audio_cd8360();  // compared: 0xcd8360
