// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d6110 ObstacleTaskData::ReplaceNavMesh
// CI hash: 0x4d6110 ?ReplaceNavMesh@ObstacleTaskData@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_f4.cpp:110
// Adapted bodies: the steps of ReplaceNavMesh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_7_f4.cpp:110 (CC0-1.0)
#include "ObstacleTaskData_4d6110.h"

// Puts the changed mesh in the place of the original one, if any of the changes went well: in the cell, under the form ID of
// the original and with its file. Returns whether it did.
bool ObstacleTaskData::ReplaceNavMesh()
{
    constexpr std::uint32_t kSucceeded = 0;
    constexpr std::int32_t  kLastFile = -1;

    if (sourceMesh && newMesh) {
        BSNavmesh* const replacement = newMesh.get();
        bool replace = replaceAlways;
        // NOTE: a quirk of the original. The flag is tested before the loop and again in its condition.
        if (!replace) {
            for (std::uint32_t i = 0; i < operations.size() && !replace; ++i) {
                replace = operations[i].result == kSucceeded;
            }
        }

        BSNavmesh* const original = sourceMesh.get();
        if (replace) {
            const std::uint32_t formID = info->navMeshID;
            TESObjectCELL* const cell = static_cast<PathingCell*>(original->GetPathingCell11dee90().get())->GetCell();
            if (cell) {
                NavMesh* const newForm = static_cast<NavMesh*>(replacement);
                NavMesh* const oldForm = static_cast<NavMesh*>(original);
                cell->ReplaceNavMesh2bcdf0(oldForm, newForm);
            }
            static_cast<NavMesh*>(original)->SetFormID4c1c10(0);
            static_cast<NavMesh*>(replacement)->SetFormID4c1c10(formID);
            static_cast<NavMesh*>(replacement)->SetFile(static_cast<NavMesh*>(original)->GetFile(kLastFile));
            info->SetNavMesh11eaac0(replacement);
        }
        return replace;
    }
    return false;
}
