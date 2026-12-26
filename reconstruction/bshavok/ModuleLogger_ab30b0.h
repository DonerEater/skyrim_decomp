// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetModuleFileNameW_ab30b0, WcstombsS_ab30b0, FormatMessage_ab30b0, gFormat_ab30b0, ErrorCallback_ab30b0, ModuleLogger_ab30b0, ReportModule: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) std::uint32_t __stdcall GetModuleFileNameW_ab30b0(void* a_module, wchar_t* a_filename, std::uint32_t a_size);
__declspec(dllimport) std::int32_t __cdecl WcstombsS_ab30b0(std::size_t* a_converted, char* a_dst, std::size_t a_dstSize, const wchar_t* a_src, std::size_t a_maxCount);
std::size_t __cdecl wcslen(const wchar_t* a_str);
}

void FormatMessage_ab30b0(char* a_dst, std::int32_t a_dstSize, const char* a_format, const char* a_arg);

extern const char gFormat_ab30b0[];

using ErrorCallback_ab30b0 = void (*)(const char* a_message, void* a_userData);

class ModuleLogger_ab30b0
{
public:
    void ReportModule(ErrorCallback_ab30b0 a_callback, void* a_userData);
};
