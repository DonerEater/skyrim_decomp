// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiOBBox::FindIntersection, NiAbs, operator* and the NiPoint3_f4bc20 operators.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf4bc20 NiOBBox::FindIntersection
// CI hash: 0xf4bc20 ?FindIntersection@NiOBBox@@QEAAHAEBU1@AEAMAEAUNiPoint3_f4bc20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_9_f2.cpp:103
// Adapted bodies: NiOBBox::FindIntersection, NiAbs, operator* and the NiPoint3_f4bc20 operators, from src/f4staging/f4blk_141c00000_9_f2.cpp (0x141c093f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal_ob1_variant.cpp:79 resembles NiAbs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:56525 resembles NiAbs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_f2.cpp:193 resembles NiAbs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140920000_a_f2.cpp:52 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check also reports operator* as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:155 (MIT); that file was not opened while drafting and nothing was adapted from it.
#include "NiOBBox_f4bc20.h"

// Tests two moving oriented boxes over the time step and, if no axis keeps them apart, returns 1 with the contact time; the point is set only when an axis gives a crossing.
int NiOBBox::FindIntersection(const NiOBBox& box, float& t, NiPoint3_f4bc20& p)
{
    const NiPoint3_f4bc20* thisAxis = m_wBasis;
    const NiPoint3_f4bc20* boxAxis = box.m_wBasis;
    const float* thisExtent = m_wExtent;
    const float* boxExtent = box.m_wExtent;
    float thisRadius, boxRadius, reach, startDistance, endDistance;
    float C[3][3];
    float startOffset[3], endOffset[3];
    NiPoint3_f4bc20 centerOffset = box.m_wCenter - m_wCenter;
    NiPoint3_f4bc20 relativeVelocity = box.m_pRoot->GetVelocity() - m_pRoot->GetVelocity();
    float deltaTime = m_pRoot->GetDeltaTime();
    int axis = kAxisNone, direction = 0;
    float crossingTime, latestTime = 0.0f;
    C[0][0] = thisAxis[0] * boxAxis[0];
    C[0][1] = thisAxis[0] * boxAxis[1];
    C[0][2] = thisAxis[0] * boxAxis[2];
    startDistance = startOffset[0] = thisAxis[0] * centerOffset;
    endDistance = endOffset[0] = startOffset[0] + deltaTime * (relativeVelocity * thisAxis[0]);
    thisRadius = NiAbs(thisExtent[0]);
    boxRadius = NiAbs(boxExtent[0] * C[0][0]) + NiAbs(boxExtent[1] * C[0][1]) + NiAbs(boxExtent[2] * C[0][2]);
    reach = thisRadius + boxRadius;
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis0;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis0;
            direction = -1;
        }
    }
    // NOTE: original tests the second and third axes against the start and end distance of the first axis.
    C[1][0] = thisAxis[1] * boxAxis[0];
    C[1][1] = thisAxis[1] * boxAxis[1];
    C[1][2] = thisAxis[1] * boxAxis[2];
    startOffset[1] = thisAxis[1] * centerOffset;
    endOffset[1] = startOffset[1] + deltaTime * (thisAxis[1] * relativeVelocity);
    thisRadius = NiAbs(thisExtent[1]);
    boxRadius = NiAbs(boxExtent[0] * C[1][0]) + NiAbs(boxExtent[1] * C[1][1]) + NiAbs(boxExtent[2] * C[1][2]);
    reach = thisRadius + boxRadius;
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis1;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis1;
            direction = -1;
        }
    }
    C[2][0] = thisAxis[2] * boxAxis[0];
    C[2][1] = thisAxis[2] * boxAxis[1];
    C[2][2] = thisAxis[2] * boxAxis[2];
    startOffset[2] = thisAxis[2] * centerOffset;
    endOffset[2] = startOffset[2] + deltaTime * (thisAxis[2] * relativeVelocity);
    thisRadius = NiAbs(thisExtent[2]);
    boxRadius = NiAbs(boxExtent[0] * C[2][0]) + NiAbs(boxExtent[1] * C[2][1]) + NiAbs(boxExtent[2] * C[2][2]);
    reach = thisRadius + boxRadius;
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis2;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisThis2;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[0][0]) + NiAbs(thisExtent[1] * C[1][0]) + NiAbs(thisExtent[2] * C[2][0]);
    boxRadius = NiAbs(boxExtent[0]);
    reach = thisRadius + boxRadius;
    startDistance = boxAxis[0] * centerOffset;
    endDistance = startDistance + deltaTime * (boxAxis[0] * relativeVelocity);
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox0;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox0;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[0][1]) + NiAbs(thisExtent[1] * C[1][1]) + NiAbs(thisExtent[2] * C[2][1]);
    boxRadius = NiAbs(boxExtent[1]);
    reach = thisRadius + boxRadius;
    startDistance = boxAxis[1] * centerOffset;
    endDistance = startDistance + deltaTime * (boxAxis[1] * relativeVelocity);
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox1;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox1;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[0][2]) + NiAbs(thisExtent[1] * C[1][2]) + NiAbs(thisExtent[2] * C[2][2]);
    boxRadius = NiAbs(boxExtent[2]);
    reach = thisRadius + boxRadius;
    startDistance = boxAxis[2] * centerOffset;
    endDistance = startDistance + deltaTime * (boxAxis[2] * relativeVelocity);
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox2;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisBox2;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[1] * C[2][0]) + NiAbs(thisExtent[2] * C[1][0]);
    boxRadius = NiAbs(boxExtent[1] * C[0][2]) + NiAbs(boxExtent[2] * C[0][1]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[2] * C[1][0] - startOffset[1] * C[2][0];
    endDistance = endOffset[2] * C[1][0] - endOffset[1] * C[2][0];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge00;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge00;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[1] * C[2][1]) + NiAbs(thisExtent[2] * C[1][1]);
    boxRadius = NiAbs(boxExtent[0] * C[0][2]) + NiAbs(boxExtent[2] * C[0][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[2] * C[1][1] - startOffset[1] * C[2][1];
    endDistance = endOffset[2] * C[1][1] - endOffset[1] * C[2][1];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge01;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge01;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[1] * C[2][2]) + NiAbs(thisExtent[2] * C[1][2]);
    boxRadius = NiAbs(boxExtent[0] * C[0][1]) + NiAbs(boxExtent[1] * C[0][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[2] * C[1][2] - startOffset[1] * C[2][2];
    endDistance = endOffset[2] * C[1][2] - endOffset[1] * C[2][2];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge02;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge02;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[2][0]) + NiAbs(thisExtent[2] * C[0][0]);
    boxRadius = NiAbs(boxExtent[1] * C[1][2]) + NiAbs(boxExtent[2] * C[1][1]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[0] * C[2][0] - startOffset[2] * C[0][0];
    endDistance = endOffset[0] * C[2][0] - endOffset[2] * C[0][0];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge10;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge10;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[2][1]) + NiAbs(thisExtent[2] * C[0][1]);
    boxRadius = NiAbs(boxExtent[0] * C[1][2]) + NiAbs(boxExtent[2] * C[1][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[0] * C[2][1] - startOffset[2] * C[0][1];
    endDistance = endOffset[0] * C[2][1] - endOffset[2] * C[0][1];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge11;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge11;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[2][2]) + NiAbs(thisExtent[2] * C[0][2]);
    boxRadius = NiAbs(boxExtent[0] * C[1][1]) + NiAbs(boxExtent[1] * C[1][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[0] * C[2][2] - startOffset[2] * C[0][2];
    endDistance = endOffset[0] * C[2][2] - endOffset[2] * C[0][2];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge12;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge12;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[1][0]) + NiAbs(thisExtent[1] * C[0][0]);
    boxRadius = NiAbs(boxExtent[1] * C[2][2]) + NiAbs(boxExtent[2] * C[2][1]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[1] * C[0][0] - startOffset[0] * C[1][0];
    endDistance = endOffset[1] * C[0][0] - endOffset[0] * C[1][0];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge20;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge20;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[1][1]) + NiAbs(thisExtent[1] * C[0][1]);
    boxRadius = NiAbs(boxExtent[0] * C[2][2]) + NiAbs(boxExtent[2] * C[2][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[1] * C[0][1] - startOffset[0] * C[1][1];
    endDistance = endOffset[1] * C[0][1] - endOffset[0] * C[1][1];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge21;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge21;
            direction = -1;
        }
    }
    thisRadius = NiAbs(thisExtent[0] * C[1][2]) + NiAbs(thisExtent[1] * C[0][2]);
    boxRadius = NiAbs(boxExtent[0] * C[2][1]) + NiAbs(boxExtent[1] * C[2][0]);
    reach = thisRadius + boxRadius;
    startDistance = startOffset[1] * C[0][2] - startOffset[0] * C[1][2];
    endDistance = endOffset[1] * C[0][2] - endOffset[0] * C[1][2];
    if (startDistance > reach) {
        if (endDistance > reach) {
            return 0;
        }
        crossingTime = deltaTime * (reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge22;
            direction = +1;
        }
    } else if (startDistance < -reach) {
        if (endDistance < -reach) {
            return 0;
        }
        crossingTime = deltaTime * (-reach - startDistance) / (endDistance - startDistance);
        if (crossingTime > latestTime) {
            latestTime = crossingTime;
            axis = kAxisEdge22;
            direction = -1;
        }
    }
    t = latestTime;
    const float tolerance = 1e-06f;
    int i, j;
    float x[3], y[3], thisAlong, boxAlong, denominator, partial;
    NiPoint3_f4bc20 offsetAtContact;
    const NiPoint3_f4bc20& thisVelocity = m_pRoot->GetVelocity();
    const NiPoint3_f4bc20& boxVelocity = box.m_pRoot->GetVelocity();
    // NOTE: original sets p only for an axis with a crossing; else, as when all axes overlap at the start, it returns 1 and keeps p.
    switch (axis) {
    case kAxisThis0:
    case kAxisThis1:
    case kAxisThis2: {
        i = axis - 1;
        for (j = 0; j < 3; ++j) {
            if (C[i][j] > 0.0f) {
                y[j] = -direction * boxExtent[j];
            } else if (C[i][j] < 0.0f) {
                y[j] = direction * boxExtent[j];
            } else {
                y[j] = 0.0f;
            }
        }
        p = box.m_wCenter + t * boxVelocity + y[0] * boxAxis[0] + y[1] * boxAxis[1] + y[2] * boxAxis[2];
        break;
    }
    case kAxisBox0:
    case kAxisBox1:
    case kAxisBox2: {
        j = axis - 4;
        for (i = 0; i < 3; ++i) {
            if (C[i][j] > 0.0f) {
                x[i] = direction * thisExtent[i];
            } else if (C[i][j] < 0.0f) {
                x[i] = -direction * thisExtent[i];
            } else {
                x[i] = 0.0f;
            }
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge00: {
        if (C[2][0] > 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else if (C[2][0] < 0.0f) {
            x[1] = direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[1][0] > 0.0f) {
            x[2] = direction * thisExtent[2];
        } else if (C[1][0] < 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[0][2] > 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else if (C[0][2] < 0.0f) {
            y[1] = direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        if (C[0][1] > 0.0f) {
            y[2] = direction * boxExtent[2];
        } else if (C[0][1] < 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[0][0] * C[0][0];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[0] * offsetAtContact;
            boxAlong = boxAxis[0] * offsetAtContact;
            partial = C[1][0] * x[1] + C[2][0] * x[2] - boxAlong;
            x[0] = (thisAlong + C[0][0] * partial + C[0][1] * y[1] + C[0][2] * y[2]) / denominator;
        } else {
            x[0] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge01: {
        if (C[2][1] > 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else if (C[2][1] < 0.0f) {
            x[1] = direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[1][1] > 0.0f) {
            x[2] = direction * thisExtent[2];
        } else if (C[1][1] < 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[0][2] > 0.0f) {
            y[0] = direction * boxExtent[0];
        } else if (C[0][2] < 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[0][0] > 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else if (C[0][0] < 0.0f) {
            y[2] = direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[0][1] * C[0][1];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[0] * offsetAtContact;
            boxAlong = boxAxis[1] * offsetAtContact;
            partial = C[1][1] * x[1] + C[2][1] * x[2] - boxAlong;
            x[0] = (thisAlong + C[0][1] * partial + C[0][0] * y[0] + C[0][2] * y[2]) / denominator;
        } else {
            x[0] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge02: {
        if (C[2][2] > 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else if (C[2][2] < 0.0f) {
            x[1] = direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[1][2] > 0.0f) {
            x[2] = direction * thisExtent[2];
        } else if (C[1][2] < 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[0][1] > 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else if (C[0][1] < 0.0f) {
            y[0] = direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[0][0] > 0.0f) {
            y[1] = direction * boxExtent[1];
        } else if (C[0][0] < 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        denominator = 1.0f - C[0][2] * C[0][2];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[0] * offsetAtContact;
            boxAlong = boxAxis[2] * offsetAtContact;
            partial = C[1][2] * x[1] + C[2][2] * x[2] - boxAlong;
            x[0] = (thisAlong + C[0][2] * partial + C[0][0] * y[0] + C[0][1] * y[1]) / denominator;
        } else {
            x[0] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge10: {
        if (C[2][0] > 0.0f) {
            x[0] = direction * thisExtent[0];
        } else if (C[2][0] < 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][0] > 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else if (C[0][0] < 0.0f) {
            x[2] = direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[1][2] > 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else if (C[1][2] < 0.0f) {
            y[1] = direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        if (C[1][1] > 0.0f) {
            y[2] = direction * boxExtent[2];
        } else if (C[1][1] < 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[1][0] * C[1][0];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[1] * offsetAtContact;
            boxAlong = boxAxis[0] * offsetAtContact;
            partial = C[0][0] * x[0] + C[2][0] * x[2] - boxAlong;
            x[1] = (thisAlong + C[1][0] * partial + C[1][1] * y[1] + C[1][2] * y[2]) / denominator;
        } else {
            x[1] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge11: {
        if (C[2][1] > 0.0f) {
            x[0] = direction * thisExtent[0];
        } else if (C[2][1] < 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][1] > 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else if (C[0][1] < 0.0f) {
            x[2] = direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[1][2] > 0.0f) {
            y[0] = direction * boxExtent[0];
        } else if (C[1][2] < 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[1][0] > 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else if (C[1][0] < 0.0f) {
            y[2] = direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[1][1] * C[1][1];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[1] * offsetAtContact;
            boxAlong = boxAxis[1] * offsetAtContact;
            partial = C[0][1] * x[0] + C[2][1] * x[2] - boxAlong;
            x[1] = (thisAlong + C[1][1] * partial + C[1][0] * y[0] + C[1][2] * y[2]) / denominator;
        } else {
            x[1] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge12: {
        if (C[2][2] > 0.0f) {
            x[0] = direction * thisExtent[0];
        } else if (C[2][2] < 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][2] > 0.0f) {
            x[2] = -direction * thisExtent[2];
        } else if (C[0][2] < 0.0f) {
            x[2] = direction * thisExtent[2];
        } else {
            x[2] = 0.0f;
        }
        if (C[1][1] > 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else if (C[1][1] < 0.0f) {
            y[0] = direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[1][0] > 0.0f) {
            y[1] = direction * boxExtent[1];
        } else if (C[1][0] < 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        denominator = 1.0f - C[1][2] * C[1][2];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[1] * offsetAtContact;
            boxAlong = boxAxis[2] * offsetAtContact;
            partial = C[0][2] * x[0] + C[2][2] * x[2] - boxAlong;
            x[1] = (thisAlong + C[1][2] * partial + C[1][0] * y[0] + C[1][1] * y[1]) / denominator;
        } else {
            x[1] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge20: {
        if (C[1][0] > 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else if (C[1][0] < 0.0f) {
            x[0] = direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][0] > 0.0f) {
            x[1] = direction * thisExtent[1];
        } else if (C[0][0] < 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[2][2] > 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else if (C[2][2] < 0.0f) {
            y[1] = direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        if (C[2][1] > 0.0f) {
            y[2] = direction * boxExtent[2];
        } else if (C[2][1] < 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[2][0] * C[2][0];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[2] * offsetAtContact;
            boxAlong = boxAxis[0] * offsetAtContact;
            partial = C[0][0] * x[0] + C[1][0] * x[1] - boxAlong;
            x[2] = (thisAlong + C[2][0] * partial + C[2][1] * y[1] + C[2][2] * y[2]) / denominator;
        } else {
            x[2] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge21: {
        if (C[1][1] > 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else if (C[1][1] < 0.0f) {
            x[0] = direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][1] > 0.0f) {
            x[1] = direction * thisExtent[1];
        } else if (C[0][1] < 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[2][2] > 0.0f) {
            y[0] = direction * boxExtent[0];
        } else if (C[2][2] < 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[2][0] > 0.0f) {
            y[2] = -direction * boxExtent[2];
        } else if (C[2][0] < 0.0f) {
            y[2] = direction * boxExtent[2];
        } else {
            y[2] = 0.0f;
        }
        denominator = 1.0f - C[2][1] * C[2][1];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[2] * offsetAtContact;
            boxAlong = boxAxis[1] * offsetAtContact;
            partial = C[0][1] * x[0] + C[1][1] * x[1] - boxAlong;
            x[2] = (thisAlong + C[2][1] * partial + C[2][0] * y[0] + C[2][2] * y[2]) / denominator;
        } else {
            x[2] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    case kAxisEdge22: {
        if (C[1][2] > 0.0f) {
            x[0] = -direction * thisExtent[0];
        } else if (C[1][2] < 0.0f) {
            x[0] = direction * thisExtent[0];
        } else {
            x[0] = 0.0f;
        }
        if (C[0][2] > 0.0f) {
            x[1] = direction * thisExtent[1];
        } else if (C[0][2] < 0.0f) {
            x[1] = -direction * thisExtent[1];
        } else {
            x[1] = 0.0f;
        }
        if (C[2][1] > 0.0f) {
            y[0] = -direction * boxExtent[0];
        } else if (C[2][1] < 0.0f) {
            y[0] = direction * boxExtent[0];
        } else {
            y[0] = 0.0f;
        }
        if (C[2][0] > 0.0f) {
            y[1] = direction * boxExtent[1];
        } else if (C[2][0] < 0.0f) {
            y[1] = -direction * boxExtent[1];
        } else {
            y[1] = 0.0f;
        }
        denominator = 1.0f - C[2][2] * C[2][2];
        if (NiAbs(denominator) > tolerance) {
            offsetAtContact = centerOffset + t * relativeVelocity;
            thisAlong = thisAxis[2] * offsetAtContact;
            boxAlong = boxAxis[2] * offsetAtContact;
            partial = C[0][2] * x[0] + C[1][2] * x[1] - boxAlong;
            x[2] = (thisAlong + C[2][2] * partial + C[2][0] * y[0] + C[2][1] * y[1]) / denominator;
        } else {
            x[2] = 0.0f;
        }
        p = m_wCenter + t * thisVelocity + x[0] * thisAxis[0] + x[1] * thisAxis[1] + x[2] * thisAxis[2];
        break;
    }
    }
    return 1;
}
