// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf41b30.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf41b30 Functionf41b30
// CI hash: 0xf41b30 ?Functionf41b30@@YAHMAEBUSweepPoint_f41b30@@M000AEAMAEAU1@12@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_6_f2.cpp:7
// Adapted bodies: Functionf41b30, from src/f4staging/f4blk_141c00000_6_f2.cpp (0x141c062f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f41b30.h"

// Finds where the segment from a to b, moving by velocity for the time duration, meets the plane given by normal and constant, by testing the segment at the start, the paths of a and b and the segment at the end. Returns 0 and writes nothing when none of these reaches the plane; otherwise returns 1 and writes first and last contact times and points, the same ones when only one is found, and ends at once when a tested segment or path lies in the plane.
int Functionf41b30(float duration, const SweepPoint_f41b30& normal, float constant, const SweepPoint_f41b30& velocity, const SweepPoint_f41b30& a,
                   const SweepPoint_f41b30& b, float& firstTime, SweepPoint_f41b30& firstPoint, float& lastTime, SweepPoint_f41b30& lastPoint)
{
    const float startTime = 0.0f;
    const float endTime = duration;
    const float interval = endTime - startTime;
    SweepPoint_f41b30 aStartPosition = velocity;
    aStartPosition *= startTime;
    aStartPosition += a;
    const float aStart = normal.dot(aStartPosition) - constant;
    SweepPoint_f41b30 bStartPosition = velocity;
    bStartPosition *= startTime;
    bStartPosition += b;
    const float bStart = normal.dot(bStartPosition) - constant;
    SweepPoint_f41b30 aEndPosition = velocity;
    aEndPosition *= interval;
    aEndPosition += a;
    const float aEnd = normal.dot(aEndPosition) - constant;
    SweepPoint_f41b30 bEndPosition = velocity;
    bEndPosition *= interval;
    bEndPosition += b;
    const float bEnd = normal.dot(bEndPosition) - constant;
    int haveFirstContact = 0;
    if (aStart * bStart <= 0.0f) {
        if (aStart == 0.0f && bStart == 0.0f) {
            firstTime = 0.0f;
            lastTime = 0.0f;
            firstPoint = velocity;
            firstPoint *= firstTime;
            firstPoint += a;
            lastPoint = velocity;
            lastPoint *= lastTime;
            lastPoint += b;
            return 1;
        }
        firstTime = 0.0f;
        float fraction = aStart / (aStart - bStart);
        SweepPoint_f41b30 end = b;
        firstPoint = a;
        firstPoint *= 1.0f - fraction;
        end *= fraction;
        firstPoint += end;
        end = velocity;
        end *= firstTime;
        firstPoint += end;
        haveFirstContact = 1;
    }
    if (aStart * aEnd <= 0.0f) {
        if (aStart == 0.0f && aEnd == 0.0f) {
            firstTime = 0.0f;
            lastTime = endTime;
            firstPoint = velocity;
            firstPoint *= firstTime;
            firstPoint += a;
            lastPoint = velocity;
            lastPoint *= lastTime;
            lastPoint += a;
            return 1;
        }
        float time = duration * aStart / (aStart - aEnd);
        SweepPoint_f41b30 point = velocity;
        point *= time;
        point += a;
        if (haveFirstContact) {
            lastTime = time;
            lastPoint = point;
            if (firstTime > lastTime) {
                float savedTime = firstTime;
                firstTime = lastTime;
                lastTime = savedTime;
                SweepPoint_f41b30 savedPoint = firstPoint;
                firstPoint = lastPoint;
                lastPoint = savedPoint;
            }
            return 1;
        }
        firstTime = time;
        firstPoint = point;
        haveFirstContact = 1;
    }
    if (bStart * bEnd <= 0.0f) {
        if (bStart == 0.0f && bEnd == 0.0f) {
            firstTime = 0.0f;
            lastTime = endTime;
            firstPoint = velocity;
            firstPoint *= firstTime;
            firstPoint += b;
            lastPoint = velocity;
            lastPoint *= lastTime;
            lastPoint += b;
            return 1;
        }
        float time = duration * bStart / (bStart - bEnd);
        SweepPoint_f41b30 point = velocity;
        point *= time;
        point += b;
        if (haveFirstContact) {
            lastTime = time;
            lastPoint = point;
            if (firstTime > lastTime) {
                float savedTime = firstTime;
                firstTime = lastTime;
                lastTime = savedTime;
                SweepPoint_f41b30 savedPoint = firstPoint;
                firstPoint = lastPoint;
                lastPoint = savedPoint;
            }
            return 1;
        }
        firstTime = time;
        firstPoint = point;
        haveFirstContact = 1;
    }
    if (aEnd * bEnd <= 0.0f) {
        if (aEnd == 0.0f && bEnd == 0.0f) {
            firstTime = endTime;
            lastTime = endTime;
            firstPoint = velocity;
            firstPoint *= firstTime;
            firstPoint += a;
            lastPoint = velocity;
            lastPoint *= lastTime;
            lastPoint += b;
            return 1;
        }
        float time = endTime;
        float fraction = aEnd / (aEnd - bEnd);
        SweepPoint_f41b30 motion = velocity;
        SweepPoint_f41b30 point = a;
        point *= (1.0f - fraction);
        motion *= time;
        point += motion;
        SweepPoint_f41b30 end = b;
        end *= fraction;
        point += end;
        if (haveFirstContact) {
            lastTime = time;
            lastPoint = point;
            if (firstTime > lastTime) {
                float savedTime = firstTime;
                firstTime = lastTime;
                lastTime = savedTime;
                SweepPoint_f41b30 savedPoint = firstPoint;
                firstPoint = lastPoint;
                lastPoint = savedPoint;
            }
            return 1;
        }
        firstTime = time;
        firstPoint = point;
        haveFirstContact = 1;
    }
    if (haveFirstContact) {
        lastTime = firstTime;
        lastPoint = firstPoint;
        return 1;
    }
    return 0;
}
