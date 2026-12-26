// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned6b20, BuildPath_ed6b20, Stream_ed6b20, SystemFile_ed6b20, g_defaultFlag_ed6b20, kErrorMask, kPathCapacity, prefix, dirName, fileName, file, flags, handle, a_self, a_writable, a_flag, a_path, a_mode, a_access, a_unk, a_rhs, a_buf, a_capacity, a_prefix, a_dirName, a_fileName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SystemFile_ed6b20
{
public:
    static constexpr std::uint32_t kErrorMask = 0x5FFFFFFF;

    SystemFile_ed6b20(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_flag, std::uint64_t a_unk);  // callee at 0xebfd70, declared only
    ~SystemFile_ed6b20();  // callee at 0xebfdc0, declared only
    SystemFile_ed6b20& operator=(SystemFile_ed6b20&& a_rhs);  // callee at 0xec01e0, declared only

    std::uint32_t flags;   // 00
    void*         handle;  // 08
};
static_assert(sizeof(SystemFile_ed6b20) == 0x10, "SystemFile_ed6b20 size");

struct Stream_ed6b20
{
    virtual ~Stream_ed6b20();

    const char*       prefix;    // 08
    const char*       dirName;   // 10
    const char*       fileName;  // 18
    SystemFile_ed6b20 file;      // 20
};
static_assert(offsetof(Stream_ed6b20, prefix) == 0x08, "Stream_ed6b20::prefix offset");
static_assert(offsetof(Stream_ed6b20, dirName) == 0x10, "Stream_ed6b20::dirName offset");
static_assert(offsetof(Stream_ed6b20, fileName) == 0x18, "Stream_ed6b20::fileName offset");
static_assert(offsetof(Stream_ed6b20, file) == 0x20, "Stream_ed6b20::file offset");

extern bool g_defaultFlag_ed6b20;  // data at 0x20ced38, declared only

std::uint32_t Functioned6b20(Stream_ed6b20* a_self, bool a_writable, bool a_flag);  // compared: 0xed6b20
