// Source exposure: mixed (FO3 sibling; FO4 sibling; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the AutoMemContext scope guard adapted from the sibling below by way of the merged unit reconstruction/bsscript/ObjectBindPolicy.cpp; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer: EXE_RTTI
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp (AutoMemContext constructor resemblance, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp (AutoMemContext destructor resemblance, CC0-1.0).
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Resemblance: the origin check reports AutoMemContext::AutoMemContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp (CC0-1.0); not adapted from it.
// Resemblance: the origin check reports AutoMemContext::~AutoMemContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp (CC0-1.0); not adapted from it.
// AutoMemContext, groupingAlphasCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::Function1561780, AutoMemContext::previous, g_memoryContext_tls_0x768, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

class BSBatchRenderer
{
public:
    void Function1561780(void* a_object);  // compared: 0x1561780

    std::uint8_t  unknown00[104];        // 00
    std::uint32_t groupingAlphasCount;   // 68
};
static_assert(offsetof(BSBatchRenderer, groupingAlphasCount) == 0x68, "groupingAlphasCount offset");
