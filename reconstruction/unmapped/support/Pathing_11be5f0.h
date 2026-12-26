// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pathing, Pathing::sub_1410AD180: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingPoint, PathingPoint::operator=, x, y, z, PathingStep, position, unknown0C, adjustment, unknown44, PathingSettings, unknown00, flags, unknown3C, PathingMeasure, PathingRequest, settings, scale, PathingRoute, sectionCount, unknown84, sectionIndex, steps, unknown98, stepCount, PathingAdjust, g_PathingManager, g_PathingMinLengthSquared, GetStep, other, step, index, request, route, measure, last, previous, dx, dy, dz: GUESS(low)
#pragma once

struct PathingPoint
{
    float x, y, z;

    PathingPoint& operator=(const PathingPoint& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct PathingStep
{
    PathingPoint position;
    unsigned char unknown0C[0x2C];
    PathingPoint adjustment;
    unsigned char unknown44[4];
};
static_assert(sizeof(PathingStep) == 0x48, "Pathing step stride");

struct PathingSettings
{
    unsigned char unknown00[0x3B];
    unsigned char flags;
    unsigned char unknown3C[0x3C];

    float PathingMeasure(const PathingStep& step) const;
};

struct PathingRequest
{
    unsigned char unknown00[0x48];
    PathingSettings settings;
    float scale;
};

struct PathingRoute
{
    unsigned char unknown00[0x80];
    unsigned sectionCount;
    unsigned char unknown84[8];
    unsigned sectionIndex;
    PathingStep* steps;
    unsigned char unknown98[8];
    unsigned stepCount;

    // Returns the step at an index.
    PathingStep* GetStep(unsigned index) const
    {
        return &steps[index];
    }
};

class Pathing
{
public:
    void sub_1410AD180(const PathingRequest& request, PathingRoute& route);
    PathingPoint PathingAdjust(float measure, const PathingStep& step, float scale);
};

extern Pathing* g_PathingManager;
extern const float g_PathingMinLengthSquared;
