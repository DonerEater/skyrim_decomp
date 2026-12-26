// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestModel2: CRASHLOGGER_PDB(59818@2026.10.24)
// Function21bab0, ModelSource21bab0, Entry21bab0, Service21bab0, ModelLoadArgs21bab0, ModelHandle21bab0, ReleaseModel20c650, g_lock21a3f68, g_service219e5e0, g_pathPrefix1802318: GUESS(low) STANDIN
// VFunc01, VFunc02, VFunc03, GetPath, unk00, source, unk28, queue, unk70, Function432630, unk04, flag08, flag09, flag0A, flag0B, model, a_entries, a_index, a_arg2, a_path, a_unused, a_flag1, a_flag2, a_model, a_outModel, a_args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_54a2a0.h"
#include "unmapped/support/FreeFunction_21fd70.h"

class ModelSource21bab0
{
public:
    virtual ~ModelSource21bab0();      // 00
    virtual void VFunc01();            // 08
    virtual void VFunc02();            // 10
    virtual void VFunc03();            // 18
    virtual const char* GetPath();     // 20
};

struct Entry21bab0
{
    std::uint8_t       unk00[0x20];  // 00
    ModelSource21bab0* source;       // 20
    std::uint8_t       unk28[0x10];  // 28
    Queue21fd70        queue;        // 38
    std::uint8_t       unk70[0x08];  // 70
};
static_assert(offsetof(Entry21bab0, source) == 0x20, "Entry21bab0::source offset");
static_assert(offsetof(Entry21bab0, queue) == 0x38, "Entry21bab0::queue offset");
static_assert(sizeof(Entry21bab0) == 0x78, "Entry21bab0 size");

class Service21bab0
{
public:
    void Function432630(const char* a_path, void* a_unused, void* a_arg2, bool a_flag1, bool a_flag2);
};

struct ModelLoadArgs21bab0
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    bool          flag08;  // 08
    bool          flag09;  // 09
    bool          flag0A;  // 0A
    bool          flag0B;  // 0B
};
static_assert(sizeof(ModelLoadArgs21bab0) == 0x0C, "ModelLoadArgs21bab0 size");

// External model release callee at 0x20c650 (non-throwing, matching skyrim_shared/sky/Sky_411280.h).
void ReleaseModel20c650(void* a_model) noexcept;
std::int32_t RequestModel2(const char* a_path, void** a_outModel, const ModelLoadArgs21bab0& a_args);

// Scoped holder that releases the loaded model handle on scope exit.
struct ModelHandle21bab0
{
    ModelHandle21bab0() : model(nullptr) {}
    ~ModelHandle21bab0() { ReleaseModel20c650(model); }

    void* model;  // 00
};

extern BSSpinLock g_lock21a3f68;
extern Service21bab0* g_service219e5e0;
extern const char g_pathPrefix1802318[];

void Function21bab0(Entry21bab0* a_entries, std::int32_t a_index, void* a_arg2);  // compared: 0x21bab0
