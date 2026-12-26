// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function71a2d0, MidProcessData_71a2d0, ActorProcess_71a2d0, ActorFlags_71a2d0: GUESS(low)
// CheckPrimaryMode_71a2d0, SetPrimaryMode_71a2d0, CheckModeM_71a2d0, CheckModeA_71a2d0, InvokeMode_71a2d0, ApplyResultFlag_71a2d0: GUESS(low)
#pragma once

#include <cstdint>

struct MidProcessData_71a2d0 {
    std::uint8_t header[0x2D8];
    std::int16_t stateCode;
};

struct ActorProcess_71a2d0 {
    std::uint8_t header[0x10];
    MidProcessData_71a2d0* midData;
};

struct ActorFlags_71a2d0 {
    std::uint8_t header[0x19E];
    std::uint8_t flags;
};

bool CheckPrimaryMode_71a2d0(ActorProcess_71a2d0* process);
void SetPrimaryMode_71a2d0(ActorProcess_71a2d0* process, bool enabled);
bool CheckModeM_71a2d0(ActorProcess_71a2d0* process);
bool CheckModeA_71a2d0(ActorProcess_71a2d0* process);
bool InvokeMode_71a2d0(void* target, std::uint32_t modeCode);
void ApplyResultFlag_71a2d0(ActorProcess_71a2d0* process, bool flag);

// Updates actor process state and invokes the target with a resolved mode code when state guards pass.
void Function71a2d0(ActorProcess_71a2d0* process, void* target, const ActorFlags_71a2d0* actorFlags);  // compared: 0x71a2d0
