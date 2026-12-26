// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Log_df96a0, unk00, Target_df96a0, unk08, log, AddRef, Release, TargetRef_df96a0, object, Factory_df96a0, Slot00_df96a0, Slot01_df96a0, Slot02_df96a0, Create, Context_df96a0, factory, Owner_df96a0, context, target, ReportMissing_d4c270_df96a0, g_missingFormat_1a3bdb0, Functiondf96a0: GUESS(low)
#pragma once

#include <cstdint>

struct Log_df96a0
{
    std::uint64_t unk00;
};

struct Target_df96a0
{
    void AddRef();
    void Release();

    std::uint8_t unk08[0x18];
    Log_df96a0 log;
};

struct TargetRef_df96a0
{
    Target_df96a0* object;

    TargetRef_df96a0() : object(nullptr) {}

    TargetRef_df96a0(const TargetRef_df96a0& other)
    {
        if (other.object)
            other.object->AddRef();
        object = other.object;
    }

    ~TargetRef_df96a0()
    {
        if (object)
            object->Release();
    }
};

class Factory_df96a0
{
public:
    virtual void Slot00_df96a0();
    virtual void Slot01_df96a0();
    virtual void Slot02_df96a0();
    virtual void* Create(const char* name, Target_df96a0* parent, int mode, int line);
};

struct Context_df96a0
{
    std::uint8_t unk00[0x10];
    Factory_df96a0* factory;
};

struct Owner_df96a0
{
    std::uint8_t unk00[0x10];
    Context_df96a0* context;
    TargetRef_df96a0 target;
};

void ReportMissing_d4c270_df96a0(Log_df96a0* log, const char* format, const char* name);
extern const char g_missingFormat_1a3bdb0[];

void* Functiondf96a0(Owner_df96a0* owner, const char* name, std::uint32_t flags);
