// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling game-code names through the included TaskQueueInterface.h).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface_6675a0: GUESS(low) STANDIN; TaskQueueInterface with one more function
// TaskQueueInterface_6675a0::Function6675a0, a_kind, a_ref: GUESS(low); declared as in the merged unit bsscript/GameFunctions_359420.h
// TaskQueueInterface, QueueIfActive, BSPackedTask, BSPackedTask::data, PackedTaskData, integer, pointer, f32, TESObjectREFR, refCount: from TaskQueueInterface.h, labelled there
// SCRIPT_FUNCTION, SCRIPT_PARAMETER, SCRIPT_PARAM_TYPE, numParams, params, paramType, kInt, kFloat, kObjectRef, kActor, kAxis: CRASHLOGGER_PDB(59818@2026.10.24); from the generated headers
// g_consoleCommands207ea90, kFirstConsoleCommand6675a0, kConsoleCommandTask6675a0, kFirstArgument6675a0, kTaskSlots6675a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdarg>
#include <intrin.h>

#include "../generated/crashlogger_pdb/types/SCRIPT_FUNCTION.h"
#include "../generated/crashlogger_pdb/types/SCRIPT_PARAMETER.h"
#include "TaskQueueInterface.h"

extern SCRIPT_FUNCTION g_consoleCommands207ea90[];  // data at 0x207ea90

// The number of the first console command; the table starts with it.
constexpr std::uint32_t kFirstConsoleCommand6675a0 = 0x1000;
// The kind of a task that carries a console command.
constexpr std::uint32_t kConsoleCommandTask6675a0 = 0x1E;
// The slots of a task, and the first one that holds an argument of the command.
constexpr int kTaskSlots6675a0 = 16;
constexpr int kFirstArgument6675a0 = 3;

static_assert(sizeof(BSPackedTask::data) / sizeof(PackedTaskData) == kTaskSlots6675a0, "the slots of a task");

// The merged TaskQueueInterface does not declare this function.
class TaskQueueInterface_6675a0 : public TaskQueueInterface
{
public:
    void Function6675a0(std::uint32_t a_kind, TESObjectREFR* a_ref, ...);  // compared: 0x6675a0
};
