// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSTerrainBlock, BGSTerrainBlock::Attach: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainBlock::Detach, asGeometry, unknown40: GUESS(low)
// NiAVObject: EXE_RTTI STANDIN; the type name only
// BGSTerrainBlock_Tag_tls_0x768, BGSTerrainBlock_Scope, BGSTerrainBlock_Update, BGSTerrainBlock_Node, BGSTerrainBlock_Ops, BGSTerrainBlock_Vector, BGSTerrainBlock_UpdateNode, BGSTerrainBlock_World, BGSTerrainBlock_Tile, BGSTerrainBlock_LandRoot, BGSTerrainBlock_PrepareProperty, BGSTerrainBlock_Manager, BGSTerrainBlock_Resources, BGSTerrainBlock_Register, BGSTerrainBlock_Prepare, BGSTerrainBlock_Scope::~BGSTerrainBlock_Scope, saved, time, flags, unknown00, getGeometry, unknown50, getProperty, unknown60, attachChild, unknown1B0, detachChild, x, y, z, ops, unknown08, position, unknown78, children, unknown120, count, context, BGSTerrainBlock_Context, world, packedLevel, tile, terrain, detail, root, ready, attached, registered: GUESS(low)
#pragma once

extern __declspec(thread) unsigned BGSTerrainBlock_Tag_tls_0x768;

struct BGSTerrainBlock_Scope
{
    unsigned saved;
    inline explicit BGSTerrainBlock_Scope(unsigned value) : saved(BGSTerrainBlock_Tag_tls_0x768)
    {
        BGSTerrainBlock_Tag_tls_0x768 = value;
    }
    inline ~BGSTerrainBlock_Scope()
    {
        BGSTerrainBlock_Tag_tls_0x768 = saved;
    }
};

struct BGSTerrainBlock_Update
{
    float time = 0.0f;
    unsigned flags = 0;
};

struct BGSTerrainBlock_Node;
class NiAVObject;
struct BGSTerrainBlock_Ops
{
    void* unknown00[7];
    NiAVObject* (*asGeometry)(BGSTerrainBlock_Node*);
    void* unknown40;
    void* (*getGeometry)(BGSTerrainBlock_Node*);
    void* unknown50;
    void* (*getProperty)(BGSTerrainBlock_Node*);
    void* unknown60[41];
    void (*attachChild)(BGSTerrainBlock_Node*, BGSTerrainBlock_Node*, bool);
    void* unknown1B0[2];
    void (*detachChild)(BGSTerrainBlock_Node*, BGSTerrainBlock_Node*);
};

struct BGSTerrainBlock_Vector
{
    float x, y, z;
};

struct BGSTerrainBlock_Node
{
    BGSTerrainBlock_Ops* ops;
    unsigned char unknown08[0x64];
    BGSTerrainBlock_Vector position;
    unsigned char unknown78[0xA0];
    BGSTerrainBlock_Node** children;
    unsigned unknown120;
    unsigned short count;

    void BGSTerrainBlock_UpdateNode(BGSTerrainBlock_Update& update);
};

struct BGSTerrainBlock_World
{
    void* unknown00;
    void* context;

    void* BGSTerrainBlock_Context() const { return context; }
};

struct BGSTerrainBlock_Tile
{
    BGSTerrainBlock_World* world;
    unsigned char unknown08[0x38];
    unsigned packedLevel;
};

extern BGSTerrainBlock_Node* BGSTerrainBlock_LandRoot(unsigned level);
extern void BGSTerrainBlock_PrepareProperty(void* property);
extern void* BGSTerrainBlock_Manager;
extern void* BGSTerrainBlock_Resources;
extern void BGSTerrainBlock_Register(void*, void*, void*, void*, BGSTerrainBlock_Node*, bool);

class BGSTerrainBlock
{
public:
    void Attach();
    void Detach();  // compared: 0x511400
    void BGSTerrainBlock_Prepare();

    BGSTerrainBlock_Tile* tile;
    BGSTerrainBlock_Node* terrain;
    BGSTerrainBlock_Node* detail;
    BGSTerrainBlock_Node* root;
    bool ready;
    bool attached;
    bool registered;
};
