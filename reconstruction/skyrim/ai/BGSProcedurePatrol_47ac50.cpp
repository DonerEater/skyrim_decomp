// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; sibling sources; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:199
// 0x47ac50 BGSProcedurePatrol::ProcessLow
// Adapted bodies: BGSProcedurePatrol::ProcessLow and its helpers GetBoolParam (header), IsDeleted and IsSkyMarker (included header) follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSProcedurePatrol_47ac50.h"

#include "../../bsscript/Actor_6ad970.h"

namespace
{
// Position in the procedure's list of the parameter that lets the actor ride.
constexpr std::uint32_t kRideHorseParam = 4;
constexpr std::uint32_t kSecondsPerHour = 3600;
// Beyond this many hours of sleep the patrol is not simulated.
constexpr std::int32_t kMaxSleepHours = 24;
}

// Moves a patrol that nobody sees along by the time that has passed, then brings the actor's flight in line with
// the marker it is bound for.
void BGSProcedurePatrol::ProcessLow(BGSProcessContext& a_context) const
{
    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                 actor = a_context.rParams.pActor;
    PatrolActorPackageData*      patrolData = state.pPatrolData;
    if (!patrolData) {
        a_context.SetNodeFailed();
        return;
    }

    const AIProcess* const process = actor->currentProcess;
    const bool             rideHorse = GetBoolParam(a_context, kRideHorseParam);
    float                  elapsed = process->GetTimeDelta();
    if (!g_player3230778->IsSleepingorResting() ||
        static_cast<std::int32_t>((g_player3230778->sleepSeconds + kSecondsPerHour - 1) / kSecondsPerHour) <= kMaxSleepHours) {
        // A step that ends the simulation leaves no time over.
        while (elapsed > 0.0f) {
            switch (patrolData->eState) {
            case kInit:
                InitExecState(a_context);
                // fall through
            case kStartTravel:
                if (!state.pPatrolData->QHasPatrolPoints()) {
                    elapsed = 0.0f;
                    break;
                }
                StartTravelToRefLow(a_context, rideHorse);
                if (a_context.bNodeDone) {
                    elapsed = 0.0f;
                }
                break;
            case kTraveling:
                elapsed = TravelingToNextRefLow(a_context, rideHorse, elapsed);
                break;
            case kAtReference:
                elapsed = AtRefLow(a_context, rideHorse, elapsed);
                break;
            default:
                elapsed = 0.0f;
                break;
            }
        }
    }

    if (!actor->IsDeleted()) {
        const RefrPointer destination(state.pPatrolData->Function7bc520());
        const bool toSky = destination && destination->IsSkyMarker();
        const bool inSky = actor->parentCell && actor->parentCell->IsSkyCell();
        if (toSky) {
            if (!inSky) {
                actor->StartFlight(FLY_STATE::kCruising);
            }
        } else if (inSky) {
            actor->StopFlight(true);
        }
    }
}
