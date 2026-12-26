// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x117a9d0 GFxMovieView::Function117a9d0
// Adapted bodies: none.
#include "GFxMovieView_117a9d0.h"

// Assigns the text argument to the provider's output slot and invokes the target method.
void GFxMovieView::Function117a9d0(const char* a_text, Provider117a9d0* a_provider)
{
    Value117a9d0* args = nullptr;
    const std::uint32_t count = a_provider->Slot01(&args);
    *args = Value117a9d0(a_text);
    InvokeNoReturn(kStr1A28420, args, count);
}
