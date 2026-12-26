// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe88ec0 Functione88ec0
#include "FreeFunction_e88ec0.h"

// Lays out the widget's edge offsets and bounds from the direction toward the point.
void Functione88ec0(void* context, const RectSource_e88ec0& source, const Point_e88ec0& point,
                    const Extents_e88ec0& extents, Widget_e88ec0& widget)
{
    const float dirX = (point.y - source.y) / source.scale;
    const float dirY = (source.x - point.x) / source.scale;

    widget.innerX = dirX * extents.inner;
    widget.innerY = dirY * extents.inner;
    widget.outerX = dirX * extents.outer;
    widget.outerY = dirY * extents.outer;
    widget.handleX = dirX * extents.handle;
    widget.handleY = dirY * extents.handle;
    widget.sizeX = dirX * extents.size;
    widget.sizeY = dirY * extents.size;
    widget.minX = source.x - widget.handleX;
    widget.minY = source.y - widget.handleY;
    widget.maxX = widget.sizeX + source.x;
    widget.maxY = widget.sizeY + source.y;
    widget.handleLength = extents.handle;
    widget.sizeLength = extents.size;
    widget.dirty = false;
    widget.active = false;
    widget.hovered = false;
    widget.pressed = false;
}
