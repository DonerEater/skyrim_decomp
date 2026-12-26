// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations and the sibling notes of the included headers thirdparty/scaleform/GFxState.h, thirdparty/scaleform/GRenderer.h and thirdparty/scaleform/GRefCountImplCore.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd39e90 GFxCharacter_d39e90::UpdateViewAndPerspective
// Adapted bodies: none.
#include "GFxCharacter_d39e90.h"

// Does nothing unless the character has both matrices and the movie has a renderer. The renderer is
// looked up twice, once for the test and once for the call, as the target fetches the render settings twice.
void GFxCharacter_d39e90::UpdateViewAndPerspective()
{
    MovieRoot_d39e90* root = GetMovieRoot();
    if (root && unk80 && unk78 && root->GetRenderer()) {
        root->GetRenderer()->MakeViewAndPersp3D(root->visibleFrameRect, *unk80, *unk78, unk88, false);
    }
}
