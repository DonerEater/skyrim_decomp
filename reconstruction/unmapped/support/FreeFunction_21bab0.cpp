// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21bab0 Function21bab0
// CI hash: 0x21bab0 ?Function21bab0@@YAXPEAUEntry21bab0@@HPEAX@Z
// Adapted bodies: none
#include "FreeFunction_21bab0.h"

#include <cstring>

// Locks the global spin lock, builds the model path for the indexed entry, requests the model, and queues it on success.
void Function21bab0(Entry21bab0* a_entries, std::int32_t a_index, void* a_arg2)
{
    BSSpinLockGuard guard(g_lock21a3f68);
    Entry21bab0& entry = a_entries[a_index];
    ModelSource21bab0* source = entry.source;
    if (source) {
        char path[260];
        strcpy_s(path, sizeof(path), g_pathPrefix1802318);
        strcat_s(path, sizeof(path), source->GetPath());
        g_service219e5e0->Function432630(path, nullptr, a_arg2, true, false);

        ModelHandle21bab0 handle;
        ModelLoadArgs21bab0 args;
        args.unk00 = 3;
        args.unk04 = 3;
        args.flag08 = false;
        args.flag09 = true;
        args.flag0A = true;
        args.flag0B = true;
        if (RequestModel2(path, &handle.model, args) == 0) {
            Item21fd70* slot = Function21fd70(&entry.queue);
            slot->unk00 = reinterpret_cast<std::uint64_t>(handle.model);
            handle.model = nullptr;
        }
    }
}
