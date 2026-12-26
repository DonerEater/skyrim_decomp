// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GFxLoadVarsTask, kDone, GetData, text, fileSize, state, succeeded, target, isCanceled, Finish, SetVariables, root, entry, task: GUESS(low)
// level: GUESS(low)
// GFxLoadVarsEntry, GFxLoadVarsRequest: STANDIN GUESS(low)
#pragma once

#include "MovieActionQueue_d45490.h"

// Reads a file with the variables of a script.
class GFxLoadVarsTask : public GRefCountImpl
{
public:
    static constexpr std::int32_t kDone = 1;

    // The text of the file, once it is there.
    bool GetData(GString* a_text, std::int32_t* a_fileSize, bool* a_succeeded) const
    {
        if (state != kDone) {
            return false;
        }
        *a_text = text;
        *a_fileSize = fileSize;
        *a_succeeded = succeeded;
        return true;
    }

    void*        unk10[4];  // 10
    GString      text;      // 30
    std::int32_t fileSize;  // 38
    // volatile: the thread that reads the file changes it
    volatile std::int32_t state;      // 3C
    bool                  succeeded;  // 40
};
static_assert(offsetof(GFxLoadVarsTask, succeeded) == 0x40, "GFxLoadVarsTask::succeeded offset");

// What the script asked for.
struct GFxLoadVarsEntry
{
    void*    unk00[10];   // 00
    GASValue target;      // 50
    void*    unk70[11];   // 70
    bool     isCanceled;  // C8
};
static_assert(offsetof(GFxLoadVarsEntry, isCanceled) == 0xC8, "GFxLoadVarsEntry::isCanceled offset");

// Loads variables for a script while the movie goes on.
class GFxLoadVarsRequest
{
public:
    bool Finish();  // compared: 0xd4bf30

    static void SetVariables(GFxMovieRoot* a_root, GFxLoadVarsEntry* a_entry, void* a_level, const GString& a_text, std::int32_t a_fileSize);  // callee at 0xd4c0a0

    void*             unk00[3];  // 00
    GFxMovieRoot*     root;      // 18
    GFxLoadVarsEntry* entry;     // 20
    GFxLoadVarsTask*  task;      // 28
    void*             level;     // 30
};
static_assert(offsetof(GFxLoadVarsRequest, level) == 0x30, "GFxLoadVarsRequest::level offset");
