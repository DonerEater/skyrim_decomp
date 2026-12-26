// Source exposure: mixed (this project's unit for 0xd82720; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
// 0xd81270 LoadStateOwner_d81270::FinishLoading
#include "LoadStateOwner_d81270.h"

// Gives both tables their full size, then reports that every frame is loaded.
void LoadStateOwner_d81270::FinishLoading()
{
    {
        const Locker1187640 held(&tableLock);
        first.Resize(frameCount);
        second.Resize(frameCount);
        unk1D0 = 0;
    }
    Notify(frameCount);
}
