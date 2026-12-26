// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTreadTransfInterpolator_f8ccf0::CopyMembers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8ccf0 BSTreadTransfInterpolator_f8ccf0::CopyMembers
// CI hash: 0xf8ccf0 ?CopyMembers@BSTreadTransfInterpolator_f8ccf0@@QEAAXPEAV1@AEAVNiCloningProcess_f8ccf0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c49f30.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:1 resembles operator delete (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSTreadTransfInterpolator_f8ccf0.h"

// Copies tread link transforms, names, and lerp data into pkDest during cloning.
void BSTreadTransfInterpolator_f8ccf0::CopyMembers(BSTreadTransfInterpolator_f8ccf0* pkDest, NiCloningProcess_f8ccf0& kCloning)
{
    NiKeyBasedInterpolator_f8ccf0::CopyMembersBase(pkDest, kCloning);
    if (pkDest->Links)
        delete[] pkDest->Links;
    pkDest->uiNumLinks = uiNumLinks;
    pkDest->Links = new LinkInfo_f8ccf0[uiNumLinks];
    for (std::uint32_t uiLink = 0; uiLink < uiNumLinks; ++uiLink) {
        pkDest->Links[uiLink].Name = Links[uiLink].Name;
        pkDest->Links[uiLink].Start = Links[uiLink].Start;
        pkDest->Links[uiLink].End = Links[uiLink].End;
    }
    pkDest->spLerpData = spLerpData;
    pkDest->fCurrLerp = fCurrLerp;
    pkDest->fDiffLerp = fDiffLerp;
}
