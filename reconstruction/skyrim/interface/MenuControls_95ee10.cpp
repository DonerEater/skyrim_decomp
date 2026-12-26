// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the handler teardown follows the merged skyrim/interface/MenuControls_9607b0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95ee10 MenuControls::~MenuControls
// CI hash: 0x95ee10 ??1MenuControls@@UEAA@XZ
// Adapted bodies: MenuControls::UnregisterAndDestroyHandlers and DeleteHandler are the bodies of the merged skyrim/interface/MenuControls_9607b0 (CC0-1.0).
#include "MenuControls_95ee10.h"

// Unregisters and deletes the built-in handlers, drops the queued registrations and stops listening for menu mode
// changes and input. The two arrays and the instance pointer are then cleared with the members and bases.
MenuControls::~MenuControls()
{
    UnregisterAndDestroyHandlers();
    regBuffer.Clear();
    if (g_ui219e5c0) {
        g_ui219e5c0->menuModeChangeEventSource.RemoveEventSink(this);
    }
    // NOTE: original uses the input device manager without a null check
    g_inputDeviceManager3204b30->RemoveEventSink(this);
}
