// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; declarations of unmapped/support/FreeFunction_1203bc0.h and bscore/BSTSmallArray_19aa30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d7cd0 Function11d7cd0
// CI hash: 0x11d7cd0 ?Function11d7cd0@@YAMAEAUPath_11d7cd0@@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f2.cpp:140
// Adapted bodies: Function11d7cd0, from src/f4staging/f4blk_142490000_c_f2.cpp (0x14249ccb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11d7cd0.h"

// Returns the length of the path between two fractional node positions; zero with fewer than two nodes or a span of at most 0.0001.
// Within one segment it also returns zero when the callee accepts the segment's first node.
float Function11d7cd0(Path_11d7cd0& path, float start, float end)
{
    float total = 0.0f;
    float epsilon = 0.0001f;
    if (path.points.size >= 2) {
        float span = end - start;
        if (span > epsilon) {
            std::uint32_t first = static_cast<std::uint32_t>(start);
            std::uint32_t last = static_cast<std::uint32_t>(end - epsilon);
            if (first == last) {
                Obj_1203bc0& a = path[first];
                const Obj_1203bc0& b = path[first + 1];
                if (!Function1203bc0(&a)) {
                    Point2_1203bc0 delta = b.position - a.position;
                    total = delta.length() * span;
                }
            } else {
                float beginFraction = start - first;
                total = beginFraction * path.segmentLength(first, first + 1);
                float endFraction = end - last;
                total += endFraction * path.segmentLength(last, last + 1);
                for (std::uint32_t i = first + 1; i < last; ++i) {
                    total += path.segmentLength(i, i + 1);
                }
            }
        }
    }
    return total;
}
