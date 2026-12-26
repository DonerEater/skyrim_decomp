// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe62ed0 PointBounds_e62ed0::Update
// 0xe62fa0 Functione62fa0
#include "FreeFunction_e62fa0.h"

// Compute the bounds of the listed points; an empty list leaves a unit minimum and zero maximum.
void Functione62fa0(const PointList_e62fa0& points, float& minX, float& minY, float& maxX, float& maxY)
{
    minX = 1.0f;
    minY = 1.0f;
    maxX = 0.0f;
    maxY = 0.0f;
    if (points.size != 0) {
        minX = maxX = points.at(0).x;
        minY = maxY = points.at(0).y;
        for (std::uint32_t i = 1; i < points.size; ++i) {
            const Point_e62fa0& point = points.at(i);
            if (minX > point.x) {
                minX = point.x;
            }
            if (minY > point.y) {
                minY = point.y;
            }
            if (point.x > maxX) {
                maxX = point.x;
            }
            if (point.y > maxY) {
                maxY = point.y;
            }
        }
    }
}

// Computes the box around the listed points.
void PointBounds_e62ed0::Update()
{
    Functione62fa0(points, minX, minY, maxX, maxY);
}
