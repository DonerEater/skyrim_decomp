// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ad970 Actor::SwitchRace
// Adapted bodies: none
#include "Actor_6ad970.h"

// The parts of the model another race replaces: the head and the skeleton.
static constexpr RESET_3D_FLAGS kNewRaceParts = static_cast<RESET_3D_FLAGS>(
    static_cast<std::uint32_t>(RESET_3D_FLAGS::kHead) | static_cast<std::uint32_t>(RESET_3D_FLAGS::kSkeleton));

// Gives a living actor another race: the base changes first, then what hangs on the race is taken off and set up again.
void Actor::SwitchRace(TESRace* a_race, bool a_player)
{
    if (a_race && a_race != race && !IsDead(false) && !(currentProcess && currentProcess->Function727f20()))
    {
        if (race)
        {
            Function6d61e0(false, true, false, false);
        }
        unk27B |= 1;

        bool    storedEquipment = false;
        TESNPC* base = static_cast<TESNPC*>(data.objectReference);
        if (a_player && this == g_actor31df300 && a_race->IsSpecialRace3e8a20() && !g_player3230778->IsTransformed())
        {
            g_player3230778->Function75d0a0();
            storedEquipment = true;
        }

        if (base->SwitchRace(a_race))
        {
            if (!storedEquipment && a_player && this == g_actor31df300 && g_player3230778->IsTransformed()
                && !g_player3230778->Function75d370()->IsSpecialRace3e8a20())
            {
                g_player3230778->Function75d1d0();
            }
            if (currentProcess)
            {
                currentProcess->Set3DUpdateFlag(kNewRaceParts);
            }
            Function6e1ab0(false);

            // Back to the race the actor started with.
            if (this == g_actor31df300)
            {
                g_player3230778->SetSneaking(false);
                g_player3230778->Function756950(0.0f);
                if (a_race == g_player3230778->charGenRace)
                {
                    Function6ad910();
                }
            }
            else if (a_race == base->originalRace)
            {
                Function6ad910();
            }
            StopInteractingQuick(true);
            StopCombat();
        }

        race = base->race;
        if (race)
        {
            Function6c5860();
        }
        if (!a_player)
        {
            InitValues();
        }
        if (race)
        {
            Function6d6020(false, false, true, false);
        }
        Function6d7850(0.0f);
    }
}
