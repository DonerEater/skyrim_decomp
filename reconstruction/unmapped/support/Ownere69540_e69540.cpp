// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe69540 Ownere69540::Clear
// CI hash: 0xe69540 ?Clear@Ownere69540@@QEAAXXZ
// Adapted bodies: none
#include "Ownere69540_e69540.h"

// Drops everything left from the last shape and gives the memory of all lists back.
void Ownere69540::Clear()
{
    Functione62c30(&fillPath);
    Functione62c30(&strokePath);
    shapes.Reset();
    edges.Reset();
    contours.Functione694b0();
    styles.Functione69420();
    triangulator.Clear();
    outliner.Clear();
    vertices.Resize(0);
    vertices.Reserve(0, true);
}
