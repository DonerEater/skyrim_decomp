// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiMatrix3_ede280.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionedfda0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xedfda0 Functionedfda0
// CI hash: 0xedfda0 ?Functionedfda0@@YA_NAEAVNiMatrix3@@QEAM1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_2_f2.cpp:85
// Adapted bodies: Functionedfda0, from src/f4staging/f4blk_141b90000_2_f2.cpp (0x141b92ed0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiMatrix3_edfda0.h"

// Iterates up to 32 times on the tridiagonal matrix of diagonal and subdiagonal, rotating two columns of basis along
// in each row; returns true once an off-diagonal element is negligible (finishing the remaining 2x2 block), false
// after the last iteration.
bool Functionedfda0(NiMatrix3& basis, float diagonal[3], float subdiagonal[2])
{
    for (int iteration = 0; iteration < 32; ++iteration) {
        float c, s, previous, sum;
        sum = fabsf(diagonal[0]) + fabsf(diagonal[1]);
        if (fabsf(subdiagonal[0]) + sum == sum) {
            subdiagonal[0] = 0.0f;
            sum = fabsf(diagonal[1]) + fabsf(diagonal[2]);
            if (fabsf(subdiagonal[1]) + sum != sum) {
                float delta = diagonal[1] - diagonal[2];
                sum = diagonal[1] + diagonal[2];
                float root = sqrtf(delta * delta + 4.0f * subdiagonal[1] * subdiagonal[1]);
                float lower = 0.5f * (sum - root);
                float upper = 0.5f * (sum + root);
                if (delta >= 0.0f) {
                    c = subdiagonal[1];
                    s = diagonal[1] - lower;
                } else {
                    c = diagonal[2] - lower;
                    s = subdiagonal[1];
                }
                float inverseLength = 1.0f / sqrtf(c * c + s * s);
                c *= inverseLength;
                s *= inverseLength;
                for (int axis = 0; axis < 3; ++axis) {
                    previous = basis.entry[axis][2];
                    basis.entry[axis][2] = s * basis.entry[axis][1] + c * previous;
                    basis.entry[axis][1] = c * basis.entry[axis][1] - s * previous;
                }
                diagonal[1] = lower;
                diagonal[2] = upper;
            }
            subdiagonal[1] = 0.0f;
            return true;
        }
        sum = fabsf(diagonal[1]) + fabsf(diagonal[2]);
        if (fabsf(subdiagonal[1]) + sum == sum) {
            subdiagonal[1] = 0.0f;
            sum = fabsf(diagonal[0]) + fabsf(diagonal[1]);
            if (fabsf(subdiagonal[0]) + sum != sum) {
                float delta = diagonal[0] - diagonal[1];
                sum = diagonal[0] + diagonal[1];
                float root = sqrtf(delta * delta + 4.0f * subdiagonal[0] * subdiagonal[0]);
                float lower = 0.5f * (sum - root);
                float upper = 0.5f * (sum + root);
                if (delta >= 0.0f) {
                    c = subdiagonal[0];
                    s = diagonal[0] - lower;
                } else {
                    c = diagonal[1] - lower;
                    s = subdiagonal[0];
                }
                float inverseLength = 1.0f / sqrtf(c * c + s * s);
                c *= inverseLength;
                s *= inverseLength;
                for (int axis = 0; axis < 3; ++axis) {
                    previous = basis.entry[axis][1];
                    basis.entry[axis][1] = s * basis.entry[axis][0] + c * previous;
                    basis.entry[axis][0] = c * basis.entry[axis][0] - s * previous;
                }
                diagonal[0] = lower;
                diagonal[1] = upper;
            }
            subdiagonal[0] = 0.0f;
            return true;
        }
        float ratio = (diagonal[1] - diagonal[0]) / (2.0f * subdiagonal[0]);
        float rootLength = sqrtf(1.0f + ratio * ratio);
        float offDiagonal = subdiagonal[1];
        float shiftedDiagonal = diagonal[2] - diagonal[0];
        if (ratio >= 0.0f) {
            shiftedDiagonal += subdiagonal[0] / (ratio + rootLength);
        } else {
            shiftedDiagonal += subdiagonal[0] / (ratio - rootLength);
        }
        if (fabsf(offDiagonal) >= fabsf(shiftedDiagonal)) {
            c = shiftedDiagonal / offDiagonal;
            s = 1.0f / sqrtf(1.0f + c * c);
            c *= s;
        } else {
            s = offDiagonal / shiftedDiagonal;
            c = 1.0f / sqrtf(1.0f + s * s);
            s *= c;
        }
        for (int axis = 0; axis < 3; ++axis) {
            previous = basis.entry[axis][2];
            basis.entry[axis][2] = s * basis.entry[axis][1] + c * previous;
            basis.entry[axis][1] = c * basis.entry[axis][1] - s * previous;
        }
        float correction = (diagonal[1] - diagonal[2]) * s + 2.0f * subdiagonal[1] * c;
        float projectedOffDiagonal = c * subdiagonal[0];
        offDiagonal = s * subdiagonal[0];
        shiftedDiagonal = c * correction - subdiagonal[1];
        correction *= s;
        if (fabsf(offDiagonal) >= fabsf(shiftedDiagonal)) {
            ratio = shiftedDiagonal / offDiagonal;
            rootLength = sqrtf(1.0f + ratio * ratio);
            subdiagonal[1] = offDiagonal * rootLength;
            s = 1.0f / rootLength;
            c = ratio * s;
        } else {
            ratio = offDiagonal / shiftedDiagonal;
            rootLength = sqrtf(1.0f + ratio * ratio);
            subdiagonal[1] = shiftedDiagonal * rootLength;
            c = 1.0f / rootLength;
            s = ratio * c;
        }
        for (int axis = 0; axis < 3; ++axis) {
            previous = basis.entry[axis][1];
            basis.entry[axis][1] = s * basis.entry[axis][0] + c * previous;
            basis.entry[axis][0] = c * basis.entry[axis][0] - s * previous;
        }
        float middle = diagonal[1] - correction;
        diagonal[2] += correction;
        correction = (diagonal[0] - middle) * s + 2.0f * projectedOffDiagonal * c;
        subdiagonal[0] = c * correction - projectedOffDiagonal;
        correction *= s;
        diagonal[1] = middle + correction;
        diagonal[0] -= correction;
    }
    return false;
}
