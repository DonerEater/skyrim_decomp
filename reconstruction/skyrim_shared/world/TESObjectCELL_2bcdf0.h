// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the inlined lock release is the BSSpinLock::Unlock body cited in bscore/BSSpinLock.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL_2bcdf0, TESObjectCELL_2bcdf0::AddNavMeshes_2bcdf0, CellFile_2bcdf0, CellFile_2bcdf0::IsMaster_1ce3e0, NavMesh_2bcdf0, NavMeshPtr_2bcdf0, NavMeshArray_2bcdf0::Add_2d3f60, NavMeshArray_2bcdf0::Add_4c1e80: GUESS(low) STANDIN; CrashLogger calls 0x1ce3e0 TESFile::IsESM
// NavMesh_2bcdf0::GetFile_1e5ae0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::GetFile there
// flags, refCount, form, unk00, unk41, unk88: GUESS(low) STANDIN
// NavMeshArray_2bcdf0, navMeshes, spinLock: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"

struct CellFile_2bcdf0
{
    bool IsMaster_1ce3e0();
};

// guess: a navigation mesh form; its reference count sits after the form data.
struct NavMesh_2bcdf0
{
    CellFile_2bcdf0* GetFile_1e5ae0(std::int32_t index);

    std::uint8_t unk00[0x30];
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 30
};

// Holds one reference to a navigation mesh.
struct NavMeshPtr_2bcdf0
{
    NavMeshPtr_2bcdf0(const NavMeshPtr_2bcdf0& other) : form(other.form)
    {
        if (form) {
            _InterlockedIncrement(&form->refCount);  // counts are shared across engine threads
        }
    }
    ~NavMeshPtr_2bcdf0();

    NavMesh_2bcdf0* form;
};

struct NavMeshArray_2bcdf0
{
    void Add_2d3f60(NavMeshPtr_2bcdf0 navMesh, bool flag);
    void Add_4c1e80(NavMeshPtr_2bcdf0 navMesh);
};

struct TESObjectCELL_2bcdf0
{
    bool AddNavMeshes_2bcdf0(const NavMeshPtr_2bcdf0& first, const NavMeshPtr_2bcdf0& second);

    std::uint8_t unk00[0x40];
    std::uint8_t flags;  // 40
    std::uint8_t unk41[0x3F];
    NavMeshArray_2bcdf0* navMeshes;  // 80
    std::uint8_t unk88[0x98];
    BSSpinLock spinLock;  // 120
};
