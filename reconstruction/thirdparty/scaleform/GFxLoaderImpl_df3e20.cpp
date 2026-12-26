// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names via thirdparty/scaleform/GFxMovieRoot_d51eb0.h; community declarations via thirdparty/scaleform/GRefCountImpl.h, thirdparty/scaleform/GFxMovieRoot_d51eb0.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdf3e20 GFxLoaderImpl_df3e20::`scalar deleting destructor'
// CI hash: 0xdf3e20 ??_GGFxLoaderImpl_df3e20@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GFxLoaderImpl_df3e20.h"

// Not compared: the constructor makes the compiler emit the compared deleting destructor.
GFxLoaderImpl_df3e20::GFxLoaderImpl_df3e20()
{
}

// Hand every pending entry to the listener state, if there is one, and free its node.
GFxLoaderImpl_df3e20::~GFxLoaderImpl_df3e20()
{
    RefPtr_df3e20<Listener_df3e20> listener = { static_cast<Listener_df3e20*>(owner28.ptr->GetStateAddRef(kListenerState)) };
    if (listener.ptr) {
        Locker_df3e20 locker(&lock48);
        PendingNode_df3e20* node = pending38.GetFirst();
        while (!pending38.IsNull(node)) {
            node->Unlink();
            listener.ptr->Remove(node->data);
            delete node;
            node = pending38.GetFirst();
        }
    }
}
