// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function8dbda0, FormBase_8dbda0, RefObj_8dbda0, RefSmartPtr_8dbda0, TargetPos_8dbda0, PathGoal_8dbda0, WorldMgr_8dbda0, g_worldMgr_8dbda0, PathingRequest_8dbda0, RequestSource_8dbda0, Context_8dbda0, SetGoalPreserveFlag_8dbda0: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_8dbda0 {
public:
    virtual ~FormBase_8dbda0();

    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint32_t formID;
    std::uint16_t unk18;
    std::uint8_t formType;
    std::uint8_t unk1B;
    std::uint32_t unk1C;
};
static_assert(offsetof(FormBase_8dbda0, formID) == 0x14, "formID offset");
static_assert(offsetof(FormBase_8dbda0, formType) == 0x1A, "formType offset");
static_assert(sizeof(FormBase_8dbda0) == 0x20, "FormBase_8dbda0 size");

class RefObj_8dbda0 : public FormBase_8dbda0, public BSHandleRefObject {
public:
};

using RefSmartPtr_8dbda0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_8dbda0>>;

struct TargetPos_8dbda0 {
    float x;
    float y;
    float z;
    std::uint32_t unk0C;
    std::uint64_t unk10;
};
static_assert(sizeof(TargetPos_8dbda0) == 0x18, "TargetPos_8dbda0 size");

struct PathGoal_8dbda0 {
    ~PathGoal_8dbda0();
    void Assign(const PathGoal_8dbda0& other);

    std::uint8_t unk00[0x2B];
    std::uint8_t flag2B;
    std::uint32_t unk2C;
};
static_assert(offsetof(PathGoal_8dbda0, flag2B) == 0x2B, "flag2B offset");
static_assert(sizeof(PathGoal_8dbda0) == 0x30, "PathGoal_8dbda0 size");

class WorldMgr_8dbda0 {
public:
    PathGoal_8dbda0 BuildGoal(const TargetPos_8dbda0& pos);
};

extern WorldMgr_8dbda0* g_worldMgr_8dbda0;

struct PathingRequest_8dbda0 {
    void SetIgnoreActor(std::uint32_t formID);

    std::uint8_t unk00[0x58];
    PathGoal_8dbda0 goal;
    std::uint32_t unk88;
    float radius8C;
};
static_assert(offsetof(PathingRequest_8dbda0, goal) == 0x58, "goal offset");
static_assert(offsetof(PathingRequest_8dbda0, radius8C) == 0x8C, "radius8C offset");

struct RequestSource_8dbda0 {
    BSPointerHandle<RefObj_8dbda0> handle;
    std::uint32_t unk04;
    TargetPos_8dbda0 target;
    float radius20;
};
static_assert(offsetof(RequestSource_8dbda0, target) == 0x08, "target offset");
static_assert(offsetof(RequestSource_8dbda0, radius20) == 0x20, "radius20 offset");

class Context_8dbda0 {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual PathingRequest_8dbda0* GetPathingRequest();

    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint32_t flag14;
};
static_assert(offsetof(Context_8dbda0, flag14) == 0x14, "flag14 offset");

inline void SetGoalPreserveFlag_8dbda0(PathingRequest_8dbda0* req, const PathGoal_8dbda0& goal)
{
    std::uint8_t saved = req->goal.flag2B;
    req->goal.Assign(goal);
    req->goal.flag2B = saved;
}

void Function8dbda0(RequestSource_8dbda0* src, Context_8dbda0* ctx);
