// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MapCameraStates__Exit: EXE_RTTI
// MapCameraStates__Exit::Update: CRASHLOGGER_PDB(59818@2026.10.24); MapCameraStates__Exit::Update_1408E1070
// g_allocContext_tls_0x768: GUESS(low); the same thread-local value the allocator wrappers save and restore
// AllocContextGuard, MapMarkerHost, MapMarkerTarget, g_mapMarkerHost, g_mapMarkerTarget, Apply, unk*, section*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

struct MapMarkerTarget
{
    // Applies one section of the host; mode 3 and 1 select the two passes.
    void Apply(void* a_section, std::uint32_t a_mode, std::uint32_t a_flags);  // external
};

struct MapMarkerHost
{
    std::uint8_t unk00[0x88];       // 00
    std::uint8_t section88[0x18];   // 88
    std::uint8_t sectionA0[0x28];   // A0
    std::uint8_t sectionC8[0x28];   // C8
    std::uint8_t sectionF0[0x20];   // F0
    std::uint8_t section110[0x18];  // 110
    std::uint8_t section128[0x28];  // 128
    std::uint8_t section150[0x8];   // 150
};
static_assert(offsetof(MapMarkerHost, sectionA0) == 0xA0, "section A0 offset");
static_assert(offsetof(MapMarkerHost, section110) == 0x110, "section 110 offset");
static_assert(offsetof(MapMarkerHost, section150) == 0x150, "section 150 offset");

extern MapMarkerTarget* g_mapMarkerTarget;
extern MapMarkerHost* g_mapMarkerHost;

// Raises the thread-local allocation context for a scope and restores it on exit.
class AllocContextGuard
{
public:
    explicit AllocContextGuard(std::uint32_t a_context) :
        saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }
    ~AllocContextGuard() { g_allocContext_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

class MapCameraStates__Exit
{
public:
    void Update(void* a_arg);  // compared: 0x9988d0
};
