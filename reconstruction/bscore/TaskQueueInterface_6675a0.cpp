// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling game-code names through the included TaskQueueInterface.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6675a0 TaskQueueInterface_6675a0::Function6675a0
// CI hash: 0x6675a0 ?Function6675a0@TaskQueueInterface_6675a0@@QEAAXIPEAVTESObjectREFR@@ZZ
// Adapted bodies: none.
#include "TaskQueueInterface_6675a0.h"

// Packs a console command for a reference and queues it. The command's parameter list says what the arguments are;
// every reference that goes into the task gets a count.
void TaskQueueInterface_6675a0::Function6675a0(std::uint32_t a_kind, TESObjectREFR* a_ref, ...)
{
    BSPackedTask task;
    task.data[0].integer = kConsoleCommandTask6675a0;
    task.data[1].integer = a_kind;
    task.data[2].pointer = a_ref;
    if (a_ref) {
        // the task shares the reference with other threads
        _InterlockedIncrement(&a_ref->refCount);
    }

    const std::uint32_t command = a_kind - kFirstConsoleCommand6675a0;
    const int           parameterCount = g_consoleCommands207ea90[command].numParams;
    va_list             arguments;
    va_start(arguments, a_ref);
    int slot = kFirstArgument6675a0;
    for (int i = 0; i < parameterCount; ++i) {
        if (slot < kTaskSlots6675a0) {
            switch (g_consoleCommands207ea90[command].params[i].paramType) {
            case SCRIPT_PARAM_TYPE::kInt:
            case SCRIPT_PARAM_TYPE::kAxis:
                task.data[slot].integer = va_arg(arguments, std::uint32_t);
                ++slot;
                break;
            case SCRIPT_PARAM_TYPE::kFloat:
                task.data[slot].f32 = static_cast<float>(va_arg(arguments, double));
                ++slot;
                break;
            case SCRIPT_PARAM_TYPE::kObjectRef:
            case SCRIPT_PARAM_TYPE::kActor: {
                TESObjectREFR* ref = va_arg(arguments, TESObjectREFR*);
                task.data[slot].pointer = ref;
                if (ref) {
                    // the task shares the reference with other threads
                    _InterlockedIncrement(&ref->refCount);
                }
                ++slot;
                break;
            }
            }
        }
    }
    va_end(arguments);
    QueueIfActive(task);
}
