// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd199d0 Functiond199d0
// Adapted bodies: none.
#include "FreeFunction_d199d0.h"

// Converts two script arguments to strings and invokes the movie state handler callback.
void Functiond199d0(const FnCall_d199d0& fn)
{
    if (fn.argc < 2) {
        return;
    }

    Movie_d199d0* movie = fn.env->movieRoot->GetMovie();
    HandlerPtr_d199d0 handler(movie->stateBag.GetStateAddRef(0x1B));
    if (handler.ptr != nullptr) {
        handler.ptr->InvokeCallback(
            movie,
            fn.Arg(0).ToString(fn.env).ToCStr(),
            fn.Arg(1).ToString(fn.env).ToCStr());
    }
}
