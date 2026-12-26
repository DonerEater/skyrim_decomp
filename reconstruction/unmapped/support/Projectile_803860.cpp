// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Projectile_803860::GetProjectileArtReady.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x803860 Projectile_803860::GetProjectileArtReady
// CI hash: 0x803860 ?GetProjectileArtReady@Projectile_803860@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_7_o2.cpp:78
// Adapted bodies: Projectile_803860::GetProjectileArtReady, from src/f4staging/f4blk_140fd0000_7_o2.cpp (0x140fd76b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Projectile_803860.h"

// Returns true when the art was requested and no database files are held, or when Get3D gives an object. Otherwise, if the art was not yet requested, it calls RequestArt and returns false; if it was, it returns true when the database files are held, the animations are loaded and Vf6A gives an object, else false.
bool Projectile_803860::GetProjectileArtReady()
{
    bool bReady = (!spProjectileDBFiles && bArtRequested) || Get3D();
    if (!bReady) {
        if (!bArtRequested) {
            RequestArt();
        } else if (spProjectileDBFiles && bAnimationsLoaded && Vf6A(false)) {
            bReady = true;
        }
    }
    return bReady;
}
