// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6e0b0, Patha6e0b0, Patha6e0b0::Patha6e0b0, Patha6e0b0::~Patha6e0b0, Patha6e0b0::Format1c9390, Patha6e0b0::Append3bacf0, Patha6e0b0::c_str, Systema6e0b0, GetSystem15999d0, g_empty1b58020, g_format17f6b9c, g_dataFolder19b3dc0, buffer, unk104, text, length, capacity, unk000, rootFolder, path, status, result, a_format, a_text, a_file: GUESS(low) STANDIN; original names are unknown
// _stat64i32, _access, st_dev, st_ino, st_mode, st_nlink, st_uid, st_gid, st_rdev, st_size, st_atime, st_mtime, st_ctime, a_path, a_mode, a_status: GUESS(high); the names of the C runtime
#pragma once
#include <cstddef>
#include <cstdint>

extern const char g_empty1b58020[];       // data at 0x1b58020
extern const char g_format17f6b9c[];      // data at 0x17f6b9c
extern const char g_dataFolder19b3dc0[];  // data at 0x19b3dc0

// A path with room for its characters inside the object.
struct Patha6e0b0
{
    Patha6e0b0() : text(nullptr), length(0), capacity(0) {}

    // The room goes away with the object, so only the pointer to it is cleared. The game also has this destructor as a function of
    // its own, at 0x19aa10, and that one makes the same test; the merged FixedString260 (bhkRigidBody_10572a0.h) is the same class.
    ~Patha6e0b0()
    {
        if (text) {
            text = nullptr;
        }
    }

    // noexcept: this function's exception data has no change of state for this call, and the callee has no exception data.
    void Format1c9390(const char* a_format, ...) noexcept;  // callee at 0x1c9390
    // noexcept: this function's exception data has no change of state after this call, and the callee has no exception data.
    void Append3bacf0(const char* a_text) noexcept;  // callee at 0x3bacf0

    // Returns the text, or an empty text without one.
    const char* c_str() const { return text ? text : g_empty1b58020; }

    char          buffer[0x104];  // 000
    std::uint32_t unk104;         // 104
    char*         text;           // 108
    std::uint16_t length;         // 110
    std::uint16_t capacity;       // 112
};
static_assert(offsetof(Patha6e0b0, text) == 0x108, "Patha6e0b0::text offset");
static_assert(sizeof(Patha6e0b0) == 0x118, "Patha6e0b0 size");

struct Systema6e0b0
{
    std::uint8_t unk000[0x454];      // 000
    char         rootFolder[0x104];  // 454
};
static_assert(offsetof(Systema6e0b0, rootFolder) == 0x454, "Systema6e0b0::rootFolder offset");

Systema6e0b0* GetSystem15999d0();  // callee at 0x15999d0

// The status of a file as the C runtime fills it in; the public headers that declare it are not used here.
struct _stat64i32
{
    std::uint32_t st_dev;    // 00
    std::uint16_t st_ino;    // 04
    std::uint16_t st_mode;   // 06
    std::int16_t  st_nlink;  // 08
    std::int16_t  st_uid;    // 0A
    std::int16_t  st_gid;    // 0C
    std::uint32_t st_rdev;   // 10
    std::int32_t  st_size;   // 14
    std::int64_t  st_atime;  // 18
    std::int64_t  st_mtime;  // 20
    std::int64_t  st_ctime;  // 28
};
static_assert(sizeof(_stat64i32) == 0x30, "_stat64i32 size");

// The functions of the C runtime.
extern "C" __declspec(dllimport) int _access(const char* a_path, int a_mode);
extern "C" __declspec(dllimport) int _stat64i32(const char* a_path, struct _stat64i32* a_status);

std::int64_t Functiona6e0b0(const char* a_file);  // compared: 0xa6e0b0
