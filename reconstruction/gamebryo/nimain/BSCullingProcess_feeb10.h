// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/NiCullingProcess.h for NiCullingProcess.
// BSCullingProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCullingProcess::Functionfeeb10, CullingProcessManager, g_cullingProcessManager, unknown128: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/NiCullingProcess.h"

class BSCullingProcess;

struct CullingProcessManager
{
    virtual ~CullingProcessManager() = default;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Dispatch(BSCullingProcess* a_process, std::int32_t a_arg) = 0;  // 0xB0 (slot 22)
};

extern CullingProcessManager* g_cullingProcessManager;

class BSCullingProcess : public NiCullingProcess
{
public:
    void Functionfeeb10();  // compared: 0xfeeb10

    std::uint8_t unknown128[0x300D0];  // 128
};
static_assert(offsetof(BSCullingProcess, unknown128) == 0x128, "unknown128 offset");
