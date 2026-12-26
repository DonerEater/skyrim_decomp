// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Unk2b6540_2b6540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_2_f2.cpp:89
// Adapted bodies: Functionefefc0, from src/f4staging/f4blk_141bb0000_2_f2.cpp (0x141bb2160) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownerefefc0_efefc0.h.
// 0xefefc0 Ownerefefc0::Functionefefc0
// CI hash: 0xefefc0 ?Functionefefc0@Ownerefefc0@@SA_NMAEBUBound_efefc0@@AEBUPoint_efefc0@@01AEAMAEAU3@_NAEAVUnk2b6540@@5@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "Ownerefefc0_efefc0.h"

#include <cmath>

// When the spheres approach each other, finds the first time, held within zero and the limit, at which they touch.
// Spheres that already overlap give time zero and the middle of the two centres. Returns false when there is no
// contact. The normals, when wanted, are the offset at the contact, guess: normalised, and its negation.
bool Ownerefefc0::Functionefefc0(float a_maxTime, const Bound_efefc0& a_first, const Point_efefc0& a_firstVelocity,
    const Bound_efefc0& a_second, const Point_efefc0& a_secondVelocity, float& a_time, Point_efefc0& a_point,
    bool a_wantNormals, Unk2b6540& a_firstNormal, Unk2b6540& a_secondNormal)
{
    Point_efefc0 velocity = a_secondVelocity;
    velocity -= a_firstVelocity;
    float speedSquared = velocity.Dot(velocity);
    Point_efefc0 offset = a_second.center;
    offset -= a_first.center;
    float distanceSquared = offset.Dot(offset);
    float radii = a_second.radius + a_first.radius;
    float radiusSquared = radii * radii;
    if (speedSquared > 0.0f) {
        float approach = offset.Dot(velocity);
        if (approach <= 0.0f) {
            float travel = a_maxTime * speedSquared;
            if (-travel <= approach || a_maxTime * (travel + 2.0f * approach) + distanceSquared <= radiusSquared) {
                float separation = distanceSquared - radiusSquared;
                float discriminant = approach * approach - speedSquared * separation;
                if (discriminant >= 0.0f) {
                    if (separation <= 0.0f) {
                        a_time = 0.0f;
                        a_point = a_second.center;
                        a_point += a_first.center;
                        a_point *= 0.5f;
                        if (a_wantNormals) {
                            a_firstNormal.x = offset.x;
                            a_firstNormal.y = offset.y;
                            a_firstNormal.z = offset.z;
                            a_firstNormal.Function2b6540();
                            a_secondNormal.x = a_firstNormal.x;
                            a_secondNormal.y = a_firstNormal.y;
                            a_secondNormal.z = a_firstNormal.z;
                            a_secondNormal.x *= -1.0f;
                            a_secondNormal.y *= -1.0f;
                            a_secondNormal.z *= -1.0f;
                        }
                    } else {
                        a_time = -(approach + std::sqrt(discriminant)) / speedSquared;
                        if (a_time < 0.0f) {
                            a_time = 0.0f;
                        } else if (a_time > a_maxTime) {
                            a_time = a_maxTime;
                        }
                        Point_efefc0 direction = velocity;
                        direction *= a_time;
                        direction += offset;
                        Point_efefc0 displacement = a_firstVelocity;
                        displacement *= a_time;
                        a_point = direction;
                        a_point *= a_first.radius / radii;
                        a_point += displacement;
                        a_point += a_first.center;
                        if (a_wantNormals) {
                            a_firstNormal.x = direction.x;
                            a_firstNormal.y = direction.y;
                            a_firstNormal.z = direction.z;
                            a_firstNormal.Function2b6540();
                            a_secondNormal.x = a_firstNormal.x;
                            a_secondNormal.y = a_firstNormal.y;
                            a_secondNormal.z = a_firstNormal.z;
                            a_secondNormal.x *= -1.0f;
                            a_secondNormal.y *= -1.0f;
                            a_secondNormal.z *= -1.0f;
                        }
                    }
                    return true;
                }
            }
            return false;
        }
    }
    if (distanceSquared <= radiusSquared) {
        a_time = 0.0f;
        a_point = a_second.center;
        a_point += a_first.center;
        a_point *= 0.5f;
        if (a_wantNormals) {
            a_firstNormal.x = offset.x;
            a_firstNormal.y = offset.y;
            a_firstNormal.z = offset.z;
            a_firstNormal.Function2b6540();
            a_secondNormal.x = a_firstNormal.x;
            a_secondNormal.y = a_firstNormal.y;
            a_secondNormal.z = a_firstNormal.z;
            a_secondNormal.x *= -1.0f;
            a_secondNormal.y *= -1.0f;
            a_secondNormal.z *= -1.0f;
        }
        return true;
    }
    return false;
}
