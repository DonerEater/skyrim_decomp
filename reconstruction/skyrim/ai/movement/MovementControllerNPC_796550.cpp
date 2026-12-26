// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_8_o2.cpp:477
// 0x796550 MovementControllerNPC::SetMotionDriven
// Adapted bodies: MovementControllerNPC::SetMotionDriven (momusdigital/f4_decomp, CC0-1.0); MovementControllerNPC::DoSetPlannerDirectControl (merged skyrim/ai/movement/MovementControllerNPC_798770.cpp, original there)
#include "MovementControllerNPC_796550.h"

// guess: puts the controller under motion driven control in the way its flags ask for. While the full set is not loaded
// only the two small sets are tried.
void MovementControllerNPC::SetMotionDriven()
{
    constexpr std::uint32_t kMovementContext = 0x50;

    // guess: allocations on the way are booked as movement memory
    const AutoMemContext context(kMovementContext);
    if (fullSetLoaded) {
        if (flying) {
            ActivateSetFor(MovementType::kMotionDrivenFlying, *g_flyingSet3242398);
        } else if (controlsDriven) {
            if (actor->IsAMount()) {
                DoSetMotionDrivenControlsWithTweener();
            } else {
                DoSetMotionDrivenControls();
            }
        } else if (directControl) {
            ActivateSetFor(MovementType::kDirectControl, *g_directControlSet3242378);
        } else if (plannerDirectControl) {
            DoSetPlannerDirectControl();
        } else if (staticPath) {
            DoSetStaticPathing();
        } else if (unk1CB) {
            Function798900();
        } else {
            Function798450();
        }
    } else if (flying) {
        ActivateSetFor(MovementType::kSmallSetFlying, *g_smallFlyingSet3242338);
    } else {
        ActivateSetFor(MovementType::kSmallSet, *g_smallSet3242340);
    }
}
