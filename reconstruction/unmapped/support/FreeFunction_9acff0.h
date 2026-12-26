// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Queue_9acff0, Target_9acff0, Manager_9acff0, Factory_9acff0, Node_9acff0, g_target_9acff0, g_manager_9acff0, g_factory_9acff0, CheckQueue_9acff0, DispatchQueue_9acff0, CreateNode_9acff0, EnqueueNode_9acff0, Function9acff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Queue_9acff0
{
    std::uint8_t unk00[0x08];
};

struct Target_9acff0
{
    std::uint8_t unk00[0x148];
    Queue_9acff0 queue148;
};
static_assert(offsetof(Target_9acff0, queue148) == 0x148, "Target_9acff0::queue148 offset");

struct Manager_9acff0
{
    std::uint8_t unk00[0x178];
    std::uint32_t count178;
};
static_assert(offsetof(Manager_9acff0, count178) == 0x178, "Manager_9acff0::count178 offset");

struct Factory_9acff0;
struct Node_9acff0;

extern Target_9acff0* g_target_9acff0;
extern Manager_9acff0* g_manager_9acff0;
extern Factory_9acff0* g_factory_9acff0;

bool CheckQueue_9acff0(Manager_9acff0* manager, Queue_9acff0* queue);
void DispatchQueue_9acff0(Queue_9acff0* queue, std::uint32_t mode, bool flag);
Node_9acff0* CreateNode_9acff0(Factory_9acff0* factory, std::uint32_t kind, std::uint32_t category,
                               std::uint32_t arg3, std::uint32_t arg4, bool arg5);
void EnqueueNode_9acff0(Queue_9acff0* queue, Node_9acff0* node);

void Function9acff0(bool flag);
