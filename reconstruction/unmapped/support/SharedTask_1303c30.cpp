// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1303c30 SharedTask_1303c30::SharedTask_1303c30
#include "SharedTask_1303c30.h"

// Constructs the task by copying both shared pointer arguments into member storage.
SharedTask_1303c30::SharedTask_1303c30(std::shared_ptr<TaskArgA_1303c30> first, std::shared_ptr<TaskArgB_1303c30> second)
    : firstArg(first)
    , secondArg(second)
{
}
