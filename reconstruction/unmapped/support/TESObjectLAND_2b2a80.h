// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectLAND, TESObjectLAND::AllocateLoadedData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLANDLoadTag_tls_0x768, TESObjectLANDLoadReplace_tls_0x5d9, TESObjectLANDLoadReplaced_tls_0x5da, TESObjectLANDLoadScope, TESObjectLANDLoadScope::TESObjectLANDLoadScope, TESObjectLANDLoadScope::~TESObjectLANDLoadScope, saved, TESObjectLANDLoadWorld, TESObjectLANDLoadCell, TESObjectLANDLoadData, TESObjectLANDLoadVector, TESObjectLANDLoadNew, TESObjectLANDLoadRelease, TESObjectLANDLoadCoordinates, TESObjectLANDLoadHeight, TESObjectLANDLoadDefaultHeight, unknown00, flags, unknown41, world, x, y, z, heights, weights, colors, normals, unknown4860, textures, unknown4970, cell, unknown38, loaded, scope, height, quadrant, vertex: GUESS(low)
#pragma once

// The thread's current memory tag. Another unit declares the same slot under a name of its own.
extern __declspec(thread) unsigned TESObjectLANDLoadTag_tls_0x768;
extern __declspec(thread) bool TESObjectLANDLoadReplace_tls_0x5d9;
extern __declspec(thread) bool TESObjectLANDLoadReplaced_tls_0x5da;

// Tags allocations for the duration of the load.
struct TESObjectLANDLoadScope
{
    // Saves the tag and sets the new one.
    inline TESObjectLANDLoadScope() : saved(TESObjectLANDLoadTag_tls_0x768) { TESObjectLANDLoadTag_tls_0x768 = 108; }
    // Restores the saved tag.
    inline ~TESObjectLANDLoadScope() { TESObjectLANDLoadTag_tls_0x768 = saved; }

    unsigned saved;
};

struct TESObjectLANDLoadWorld;

struct TESObjectLANDLoadCell
{
    unsigned char unknown00[0x40];
    unsigned char flags;
    unsigned char unknown41[0xE7];
    TESObjectLANDLoadWorld* world;
};

struct TESObjectLANDLoadVector
{
    unsigned char x, y, z;
};

struct TESObjectLANDLoadData
{
    unsigned char unknown00[0x20];
    float heights[4 * 289];
    unsigned char weights[4][289][6];
    TESObjectLANDLoadVector colors[4][289];
    TESObjectLANDLoadVector normals[4][289];
    unsigned char unknown4860[0x50];
    void* textures[4][6];
    unsigned char unknown4970[0x48];
    int x, y;
};

class TESObjectLAND
{
public:
    bool AllocateLoadedData();

    unsigned char unknown00[0x30];
    TESObjectLANDLoadCell* cell;
    unsigned char unknown38[8];
    TESObjectLANDLoadData* loaded;
};

extern const float TESObjectLANDLoadDefaultHeight;
void TESObjectLANDLoadRelease(TESObjectLAND*);
TESObjectLANDLoadData* TESObjectLANDLoadNew();
void TESObjectLANDLoadCoordinates(TESObjectLANDLoadCell*, int&, int&);
float TESObjectLANDLoadHeight(TESObjectLANDLoadWorld*);
