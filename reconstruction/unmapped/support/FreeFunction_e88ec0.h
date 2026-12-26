// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RectSource_e88ec0, Point_e88ec0, Extents_e88ec0, Widget_e88ec0, members, Functione88ec0: GUESS(low)
#pragma once

#include <cstdint>

struct RectSource_e88ec0 {
    float x;
    float y;
    float scale;
};

struct Point_e88ec0 {
    float x;
    float y;
};

struct Extents_e88ec0 {
    float inner;
    float outer;
    float unk08;
    float handle;
    float size;
};

struct Widget_e88ec0 {
    std::uint8_t unk00[0x20];
    float innerX;
    float innerY;
    float handleX;
    float handleY;
    std::uint8_t unk30[0x20];
    float outerX;
    float outerY;
    float sizeX;
    float sizeY;
    std::uint8_t unk60[0x40];
    float minX;
    float minY;
    float maxX;
    float maxY;
    float handleLength;
    float sizeLength;
    std::uint8_t unkB8[0x1c];
    bool hovered;
    bool pressed;
    std::uint8_t unkD6[2];
    bool active;
    std::uint8_t unkD9;
    bool dirty;
};

void Functione88ec0(void* context, const RectSource_e88ec0& source, const Point_e88ec0& point,
                    const Extents_e88ec0& extents, Widget_e88ec0& widget);
