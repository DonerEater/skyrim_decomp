// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; uses the FNV-adapted BSSimpleList bodies in Crime.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b8550 ProcessLists::Function7b8550
// CI hash: 0x7b8550 ?Function7b8550@ProcessLists@@QEAAXAEBQEAVCrime@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:51-109 (adapted BSSimpleList::IsEmpty, RemoveAll, ~BSSimpleList and RemoveHead bodies in Crime.h; CC0-1.0)
// Adapted bodies: none in this file; Crime.h adapts BSSimpleList::IsEmpty, RemoveAll, ~BSSimpleList and RemoveHead from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:51-109 (CC0-1.0).
#include "ProcessLists_7b8550.h"

// Takes a crime out of the alarms of all actors and ends the alarms that have none left.
// NOTE: unlike the other walks over the four lists, the original does not test whether a list is there.
void ProcessLists::Function7b8550(Crime* const& a_crime)
{
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* const handles = allProcesses[level];
        for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
            const ActorRefPtr actor(ReadAt(*handles, i));
            if (actor) {
                TESPackage* const package = actor->Function6a15c0();
                if (package && package->packType == PACKAGE_PROCEDURE_TYPE::kAlarm) {
                    Crime* const        crime = a_crime;
                    AlarmPackage* const alarm = static_cast<AlarmPackage*>(package);
                    if (alarm->crimes.Contains(crime)) {
                        alarm->RemoveCrime(crime, actor);
                    }
                }
            }
        }
    }
}
