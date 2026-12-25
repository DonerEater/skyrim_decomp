// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcf85d0 Functioncf85d0
// CI hash: 0xcf85d0 ?Functioncf85d0@@YAXPEAPEAVMovie_cf85d0@@PEAX1_N@Z
// Adapted bodies: none
#include "FreeFunction_cf85d0.h"

// Applies the data to the target. A handle is first resolved to the slot of its character; one that no longer
// has a character is left alone.
void Functioncf85d0(Movie_cf85d0** a_movie, void* a_target, void* a_data, bool a_isHandle)
{
    if (a_isHandle) {
        a_target = Character_cf85d0::GetSlot(ResolveCharacter_d37030(a_target, *a_movie));
        if (!a_target) {
            return;
        }
    }
    Apply_d14640(a_target, *a_movie, a_data, a_isHandle);
}
