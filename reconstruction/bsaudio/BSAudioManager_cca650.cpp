// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0xcca650 BSAudioManager_cca650::Functioncca650
// Adapted bodies: none.
#include "BSAudioManager_cca650.h"

// Under the audio allocation context: creates the manager, then looks up the registered entry for a
// key and keeps the service it makes (null when nothing is registered).
void BSAudioManager_cca650::Functioncca650()
{
    ContextScope_cca650 scope;
    Functioncd6830();
    g_manager_3273930 = new Manager_cca650();
    void* const key = Keycd62a0();
    Entry_cca650* const entry = Registrycd3540()->Findcd3230(key);
    Service_cca650* service = nullptr;
    if (entry) {
        service = entry->Create();
    }
    g_service_3273938 = service;
}
