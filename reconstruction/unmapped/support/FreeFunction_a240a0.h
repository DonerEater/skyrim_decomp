// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona240a0, Vm_a240a0, Vec3_a240a0, Cell_a240a0, Ref_a240a0, TeleportParams_a240a0, Player_a240a0, g_nullHandle_a240a0, g_player_a240a0, g_errMsg_a240a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vm_a240a0
{
    virtual void Vfn00();
    virtual void Vfn08();
    virtual void LogError(const char* message, std::uint32_t stackID, std::uint32_t severity);
};

struct Vec3_a240a0
{
    inline Vec3_a240a0& operator=(const Vec3_a240a0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_a240a0) == 0x0C, "Vec3_a240a0 size");

struct Cell_a240a0
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags40;
};
static_assert(offsetof(Cell_a240a0, flags40) == 0x40, "Cell_a240a0::flags40 offset");

struct Ref_a240a0
{
    void*          GetWorldSpace();
    std::uint32_t* CreateRefHandle(std::uint32_t* outHandle);

    std::uint8_t unk00[0x48];
    Vec3_a240a0  rot48;
    Vec3_a240a0  pos54;
    Cell_a240a0* cell60;
};
static_assert(offsetof(Ref_a240a0, rot48) == 0x48, "Ref_a240a0::rot48 offset");
static_assert(offsetof(Ref_a240a0, pos54) == 0x54, "Ref_a240a0::pos54 offset");
static_assert(offsetof(Ref_a240a0, cell60) == 0x60, "Ref_a240a0::cell60 offset");

extern std::uint32_t g_nullHandle_a240a0;

struct TeleportParams_a240a0
{
    inline TeleportParams_a240a0()
        : worldSpace00(nullptr),
          cell08(nullptr),
          unk28(0),
          unk30(0),
          handle38(g_nullHandle_a240a0),
          handle3C(g_nullHandle_a240a0),
          flag41(true),
          flag42(true)
    {
        flag40 = true;
    }

    void*         worldSpace00;
    Cell_a240a0*  cell08;
    Vec3_a240a0   pos10;
    Vec3_a240a0   rot1C;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint32_t handle38;
    std::uint32_t handle3C;
    bool          flag40;
    bool          flag41;
    bool          flag42;
};
static_assert(offsetof(TeleportParams_a240a0, worldSpace00) == 0x00, "TeleportParams_a240a0::worldSpace00 offset");
static_assert(offsetof(TeleportParams_a240a0, cell08) == 0x08, "TeleportParams_a240a0::cell08 offset");
static_assert(offsetof(TeleportParams_a240a0, pos10) == 0x10, "TeleportParams_a240a0::pos10 offset");
static_assert(offsetof(TeleportParams_a240a0, rot1C) == 0x1C, "TeleportParams_a240a0::rot1C offset");
static_assert(offsetof(TeleportParams_a240a0, unk28) == 0x28, "TeleportParams_a240a0::unk28 offset");
static_assert(offsetof(TeleportParams_a240a0, unk30) == 0x30, "TeleportParams_a240a0::unk30 offset");
static_assert(offsetof(TeleportParams_a240a0, handle38) == 0x38, "TeleportParams_a240a0::handle38 offset");
static_assert(offsetof(TeleportParams_a240a0, handle3C) == 0x3C, "TeleportParams_a240a0::handle3C offset");
static_assert(offsetof(TeleportParams_a240a0, flag40) == 0x40, "TeleportParams_a240a0::flag40 offset");
static_assert(offsetof(TeleportParams_a240a0, flag41) == 0x41, "TeleportParams_a240a0::flag41 offset");
static_assert(offsetof(TeleportParams_a240a0, flag42) == 0x42, "TeleportParams_a240a0::flag42 offset");

struct Player_a240a0
{
    void RequestTeleport(const TeleportParams_a240a0* params);
};

extern Player_a240a0* g_player_a240a0;
extern const char     g_errMsg_a240a0[];

// Teleports the player to a_target or logs a VM error if a_target is null.
void Functiona240a0(Vm_a240a0* vm, std::uint32_t stackID, void* unusedSelf, Ref_a240a0* target);  // compared: 0xa240a0
