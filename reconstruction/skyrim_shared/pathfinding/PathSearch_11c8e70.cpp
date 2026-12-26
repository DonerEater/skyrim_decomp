// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the matched twin 0x4e5530 (reconstruction/skyrim_shared/pathfinding/PathSearch_4e5530.cpp), same code with its own constants.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11c8e70 PathSearch_11c8e70::Run
// Adapted bodies: none.
#include "PathSearch_11c8e70.h"

// Visits nodes until the search ends. Returns whether it reached the goal. A partial path to the best node is built
// only on request.
bool PathSearch_11c8e70::Run(void* a_points, void* a_links, bool a_acceptPartial)
{
    BSWin32TaskletManager_11c8e70* const manager = BSWin32TaskletManager_11c8e70::GetSingleton();
    const std::uint32_t                  threadID = GetCurrentThreadId();
    runsOnMainThread = manager->IsMainThread(threadID);
    goalNode = TakeFirst();
    bestNode = goalNode;

    std::uint32_t steps = 0;
    bool          finished;
    do {
        finished = Step();
        // the main thread lets other threads run now and then
        if (runsOnMainThread) {
            ++steps;
            if (steps == 50) {
                steps = 0;
                Sleep(1);
            }
        }
    } while (!finished);

    Node* last;
    bool                        reachedGoal;
    if (goalNode) {
        last = goalNode;
        reachedGoal = true;
    } else if (a_acceptPartial) {
        last = bestNode;
        reachedGoal = false;
    } else {
        return false;
    }
    if (last) {
        BuildPath(last, a_points, a_links);
    }
    return reachedGoal;
}
