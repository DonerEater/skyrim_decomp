// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x704750 AIProcess::PickPackageIdles
// CI hash: 0x704750 ?PickPackageIdles@AIProcess@@QEAAXPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4b420.cpp:136
// Adapted bodies: the steps of PickPackageIdles, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4b420.cpp:136 (CC0-1.0)
#include "AIProcess_704750.h"

extern "C" __declspec(dllimport) int __cdecl rand();

constexpr std::uint32_t kActionIdle = 0x40;
constexpr float         kNoIdleTimer = -1.0F;
constexpr float         kRandomIdleTimer = 0.8F;

inline std::uint32_t RandomBelow(std::uint32_t a_count)
{
    return static_cast<std::uint32_t>(rand()) % a_count;
}

// Chooses the next idle of the collection that the running package has, and starts it. A collection in sequence steps to its next idle;
// a random one takes any other idle than the last. The package is done after the last idle if the collection is played only once.
void AIProcess::PickPackageIdles(Actor* a_actor)
{
    TESPackage* package = GetPackageThatIsRunning();
    if (package && package->packType == PackageType::kUseIdleMarker) {
        package = a_actor->extraList.GetPackage();
    }

    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> targetRef(target);
    TESObjectREFR* const                                                 targetObject = targetRef.get();
    if (!package) {
        return;
    }
    BGSIdleCollection* const collection = package->idleCollection;
    if (collection && !a_actor->IsParalyzed()) {
        TESIdleForm* const oldIdle = middleHigh->packageIdle;
        middleHigh->packageIdle = nullptr;
        const BGSIdleCollection::PickType pickType = collection->GetPickType();
        IdleArray                         idles(10);
        const std::uint32_t               idleCount = collection->GetIdlesForActor(a_actor, targetObject, &idles);
        if (idleCount == 0) {
            return;
        }
        switch (pickType) {
        case BGSIdleCollection::kPickSequential:
            if (middleHigh->packageIdleNumber == -1 || middleHigh->packageIdleNumber + 1 >= static_cast<std::int32_t>(idleCount)) {
                middleHigh->packageIdleNumber = 0;
            } else {
                ++middleHigh->packageIdleNumber;
            }
            middleHigh->packageIdle = idles[middleHigh->packageIdleNumber];
            if (package->GetBeginIdle() == middleHigh->packageIdle) {
                middleHigh->packageIdle = nullptr;
            }
            if (middleHigh->packageIdleNumber + 1 >= static_cast<std::int32_t>(idleCount) &&
                (collection->idleFlags & BGSIdleCollection::kDoOnce) != 0) {
                SetPackageDone(true);
            }
            middleHigh->packageIdleTimer = kNoIdleTimer;
            break;
        case BGSIdleCollection::kPickRandom:
            middleHigh->packageIdle = oldIdle;
            if (!oldIdle) {
                const std::uint32_t index = RandomBelow(idleCount);
                middleHigh->packageIdle = idles[index];
                middleHigh->packageIdleNumber = index;
            } else {
                while (oldIdle == middleHigh->packageIdle) {
                    if (idleCount <= 1) {
                        break;
                    }
                    const std::uint32_t index = RandomBelow(idleCount);
                    middleHigh->packageIdle = idles[index];
                    middleHigh->packageIdleNumber = index;
                }
            }
            if (package->GetBeginIdle() == middleHigh->packageIdle) {
                middleHigh->packageIdle = nullptr;
            }
            if (middleHigh->packageIdle) {
                middleHigh->packageIdleTimer = kRandomIdleTimer;
                if ((collection->idleFlags & BGSIdleCollection::kDoOnce) != 0) {
                    SetPackageDone(true);
                }
            }
            break;
        }
        if (middleHigh->packageIdle) {
            SetupSpecialIdle(a_actor, kActionIdle, middleHigh->packageIdle, true, false, nullptr);
        }
    }
}
