// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the one-line accessor is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (the name QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired, TaskQueueInterface::QueueActorDisarm, TaskQueueInterface::QueueNodeDetach: CRASHLOGGER_PDB(59818@2026.10.24)
// a_effectID, a_permanent, g_taskQueue3242650: GUESS(low)
// TaskQueueInterface::QueueRemoveDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_target, a_caster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); QueueActorDisarm takes non-const handles there
// TaskQueueInterface::GetSingleton, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaskQueueInterface: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, NiAVObject: EXE_RTTI
#pragma once

#include <cstdint>

class Actor;
class NiAVObject;
template <class T>
class BSPointerHandle;

// Carries work over to the thread that may do it.
class TaskQueueInterface
{
public:
    // The one task queue.
    static TaskQueueInterface* GetSingleton();

    void QueueActorDisarm(const BSPointerHandle<Actor>& a_target, const BSPointerHandle<Actor>& a_caster);  // callee at 0x6695d0
    void QueueNodeDetach(NiAVObject* a_obj);  // callee at 0x667ad0
    void QueueRemoveDecal(std::uint32_t a_effectID, bool a_permanent);
};

extern TaskQueueInterface* g_taskQueue3242650;  // rva: 0x3242650

inline TaskQueueInterface* TaskQueueInterface::GetSingleton()
{
    return g_taskQueue3242650;
}

// Whether the current work has to be queued instead of done at once.
bool IsTaskPoolRequired();  // callee at 0x6e49e0
