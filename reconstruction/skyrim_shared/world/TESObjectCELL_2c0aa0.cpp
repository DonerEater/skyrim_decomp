// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c0aa0 TESObjectCELL::PickRandomTeleportDoorInSpace
// CI hash: 0x2c0aa0 ?PickRandomTeleportDoorInSpace@TESObjectCELL@@SAPEAVTESObjectREFR@@PEAVTESForm@@0PEAPEAV2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:561
// Adapted bodies: the steps of PickRandomTeleportDoorInSpace, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:561 (CC0-1.0)
#include "TESObjectCELL_2c0aa0.h"

// The next random number below the limit, from the one generator all callers share.
inline std::uint32_t GetRandomBelow(std::uint32_t a_limit)
{
    static Generator_ce4400 generator;
    return generator.Functionce44e0(a_limit);
}

// Picks one of the doors that lead from one space, a cell or a world space, to another. Null if there is none.
TESObjectREFR* TESObjectCELL::PickRandomTeleportDoorInSpace(TESForm* a_source, TESForm* a_destination, TESObjectREFR** a_lastDoor)
{
    TESObjectREFR* door = nullptr;
    if (a_source && a_destination && a_lastDoor && a_source != a_destination) {
        BSScrapArray<TESObjectREFR*> doors;
        TESObjectCELL* const         interior = dynamic_cast<TESObjectCELL*>(a_source);
        TESObjectCELL*               cell = nullptr;
        if (interior) {
            cell = interior;
        } else if (TESWorldSpace* const worldSpace = dynamic_cast<TESWorldSpace*>(a_source)) {
            if (worldSpace->GetPersistentCell()) {
                cell = worldSpace->GetPersistentCell();
            }
        }

        // NOTE: a quirk of the original. The cell is still null here when the source is neither a cell nor a world space, or
        // is a world space without a persistent cell; it is used all the same.
        cell->LockReferenceList();
        const TeleportDoorVisitor2c0aa0 visitor = { a_destination, &doors };
        cell->ForEachReference2cfda0(visitor);
        cell->ExitReferenceListLock();
        if (doors.size()) {
            door = doors[GetRandomBelow(doors.size())];
        }
    }
    return door;
}
