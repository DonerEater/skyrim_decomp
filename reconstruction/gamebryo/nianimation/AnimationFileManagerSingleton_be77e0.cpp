// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe77e0 AnimationFileManagerSingleton_be77e0::RequestFiles
// Adapted bodies: none.
#include "AnimationFileManagerSingleton_be77e0.h"

// Builds a load request for the files and processes it at once; when it completes, reports the loaded
// list through the callback or, when the request carries a function, through that function. Returns whether it completed.
bool AnimationFileManagerSingleton_be77e0::RequestFiles(std::uint32_t a_id, const BSScrapArray<void*>& a_files,
                                                         Callback_be77e0* a_callback)
{
    AutoMemContext context(0x3A);
    bool done = false;
    if (a_files.size > 0) {
        LoadRequest_be77e0 request(a_files, a_id, a_callback);
        if (request.Process_bea050()) {
            if (request.notify) {
                if (!request.function) {
                    request.callback->OnLoaded(request.id, &request.loaded);
                } else {
                    request.function(request.id, &request.loaded, request.context);
                }
            }
            done = true;
        }
    }
    return done;
}
