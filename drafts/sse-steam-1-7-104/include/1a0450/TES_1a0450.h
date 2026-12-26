// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TES, TESWorldSpace, TESObjectCELL, TESDataHandler, TESForm, FormType, FormType::WorldSpace, TESWorldSpace::GetSkyCell, TESWorldSpace::kFixedDimensions, TES::objRoot, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::SetGridFromPosition, TES::LoadExteriorGrid, TES::currentGridX, TES::currentGridY, TES::currentQueuedX, TES::currentQueuedY, TES::interiorCell, TES::worldSpace, TESWorldSpace::flags, TESWorldSpace::fixedCenter, ShortPoint, TESObjectCELL::cellState, TESObjectCELL::FinishAttach, CellState, CellState::kAttached, TESDataHandler::singleton: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::SetWorldSpace, TESDataHandler::GetFormAt, TESObjectCELL::AttachTo2bcef0, g_suppressCellCreation_tls_0x5d8, g_gridsToLoad2079eb0, g_gridsLoaded33d3d98, g_centerHeight20d68d0, g_gridCenter20d6958, g_gridCenter20d6960, GridCenter, GridCenter::x, GridCenter::y, GridCenter::z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/unmapped/support/FreeFunction_1b6090.h"

class NiNode;

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(0xC == sizeof(NiPoint3), "three floats");

enum class FormType : std::uint8_t
{
    WorldSpace = 0x47
};

class TESForm
{
public:
    virtual ~TESForm();
};

class TESDataHandler
{
public:
    // callee at 0x1ba840, not compared here
    TESForm* GetFormAt(FormType formType, std::uint32_t index) const;

    static TESDataHandler* singleton;
};

class TESObjectCELL
{
public:
    enum class CellState : std::uint8_t
    {
        kAttached = 7
    };

    // callee at 0x2bcef0, not compared here; hangs the cell's 3D under the given root
    void AttachTo2bcef0(NiNode* root);
    // callee at 0x2c1f60, not compared here
    void FinishAttach(bool attach);

    std::uint8_t unk000[0x44];
    // 044
    CellState cellState;
};
static_assert(0x44 == offsetof(TESObjectCELL, cellState), "state byte of a cell");

struct ShortPoint
{
    std::int16_t x;
    std::int16_t y;
};

class TESWorldSpace : public TESForm
{
public:
    enum : std::uint8_t
    {
        kFixedDimensions = 1 << 6
    };

    // callee at 0x311640, not compared here
    TESObjectCELL* GetSkyCell();

    std::uint8_t unk008[0x98];
    // 0A0
    std::uint8_t flags;
    std::uint8_t unk0A1[0x3];
    // 0A4
    ShortPoint fixedCenter;
};
static_assert(0xA4 == offsetof(TESWorldSpace, fixedCenter), "fixed centre cell of a bounded world");

class TES
{
public:
    void SetGridFromPosition(const NiPoint3* position, bool queued);
    // callee at 0x1a2620, not compared here
    void SetWorldSpace(TESWorldSpace* world, bool force);
    // callee at 0x1aadc0, not compared here
    void LoadExteriorGrid(const NiPoint3* position, bool queued);

    std::uint8_t unk000[0x80];
    // 080
    NiNode* objRoot;
    std::uint8_t unk088[0x28];
    // 0B0
    std::int32_t currentGridX;
    std::int32_t currentGridY;
    std::int32_t currentQueuedX;
    std::int32_t currentQueuedY;
    // 0C0
    TESObjectCELL* interiorCell;
    std::uint8_t unk0C8[0x80];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(0xB0 == offsetof(TES, currentGridX), "loaded grid centre");
static_assert(0xC0 == offsetof(TES, interiorCell), "interior cell, null outdoors");
static_assert(0x148 == offsetof(TES, worldSpace), "current world space");

// the centre of the loaded grid in world units
struct GridCenter
{
    float x;
    float y;
};

// set while a thread must not create cells
extern __declspec(thread) bool g_suppressCellCreation_tls_0x5d8;
// the loaded exterior grid width, in cells
extern std::uint32_t g_gridsToLoad2079eb0;
extern std::uint32_t g_gridsLoaded33d3d98;
// copied into the height of the second centre point
extern float g_centerHeight20d68d0;
extern GridCenter g_gridCenter20d6958;
extern NiPoint3 g_gridCenter20d6960;
