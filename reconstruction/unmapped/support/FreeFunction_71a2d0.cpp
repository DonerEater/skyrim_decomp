// 0x71a2d0 Function71a2d0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_71a2d0.h"

// Updates actor process state and invokes the target with a resolved mode code when state guards pass.
void Function71a2d0(ActorProcess_71a2d0* process, void* target, const ActorFlags_71a2d0* actorFlags)
{
    MidProcessData_71a2d0* const mid = process->midData;
    if (mid) {
        const std::int32_t state = mid->stateCode;
        if (state != -1 && (state < 2 || state > 7)) {
            return;
        }
    }

    std::uint32_t modeCode = 0xFFu;
    if ((actorFlags->flags & 2u) != 0) {
        const bool enabled = CheckPrimaryMode_71a2d0(process);
        if (!enabled) {
            return;
        }
        SetPrimaryMode_71a2d0(process, enabled);
    } else if (mid) {
        const std::int32_t state = mid->stateCode;
        if (state != -1 && state != 4) {
            return;
        }
    }

    if (CheckModeM_71a2d0(process)) {
        modeCode = 0x6Du;
    } else if (CheckModeA_71a2d0(process)) {
        modeCode = 0x61u;
    }

    if (InvokeMode_71a2d0(target, modeCode)) {
        ApplyResultFlag_71a2d0(process, ((actorFlags->flags >> 1) & 1u) != 0);
    }
}
