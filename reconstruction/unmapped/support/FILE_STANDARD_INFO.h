// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: handle_closer, ScopedHandle and safe_handle adapted from DirectXTex/scoped.h, without its debug check; the rest declares by hand what the library's files use of the Windows API.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d38bd0.cpp:54 holds the same library text as handle_closer::operator(), safe_handle; the text here is from DirectXTex
// Labels: v2
// handle_closer, ScopedHandle, safe_handle, h: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, HANDLE, LPVOID, LPCVOID, LPCWSTR, CreateFileW, GetFileInformationByHandleEx, ReadFile, CloseHandle, GetLastError, S_OK, E_FAIL, E_INVALIDARG, E_NOINTERFACE, E_NOT_SUFFICIENT_BUFFER, E_POINTER, ERROR_INVALID_DATA, ERROR_NOT_SUPPORTED, ERROR_FILE_TOO_LARGE, GENERIC_READ, FILE_SHARE_READ, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, FileStandardInfo, INVALID_HANDLE_VALUE: Windows API names
// HRESULT_FROM_WIN32, FAILED: Windows API names; the one-line bodies are the documented formulas, written by hand
// LARGE_INTEGER, LowPart, HighPart, QuadPart, FILE_STANDARD_INFO, AllocationSize, EndOfFile, NumberOfLinks, DeletePending, Directory: GUESS(low) STANDIN; public Windows structures, written by hand
// error, name, access, share, security, creation, flagsAndAttributes, templateFile, file, infoClass, info, size, buffer, toRead, bytes, overlapped, handle, hr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

using HRESULT = std::int32_t;
using HANDLE = void*;
using LPVOID = void*;
using LPCVOID = const void*;
using LPCWSTR = const wchar_t*;

// The 64-bit integer of the Windows API, also readable as two halves.
union LARGE_INTEGER
{
    struct
    {
        std::uint32_t LowPart;   // 00
        std::int32_t  HighPart;  // 04
    };
    std::int64_t QuadPart;  // 00
};
static_assert(sizeof(LARGE_INTEGER) == 8, "LARGE_INTEGER size");

// What the file information query fills in for its standard class.
struct FILE_STANDARD_INFO
{
    LARGE_INTEGER AllocationSize;  // 00
    LARGE_INTEGER EndOfFile;       // 08
    std::uint32_t NumberOfLinks;   // 10
    std::uint8_t  DeletePending;   // 14
    std::uint8_t  Directory;       // 15
};
static_assert(sizeof(FILE_STANDARD_INFO) == 24, "FILE_STANDARD_INFO size");

extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileW(LPCWSTR name, std::uint32_t access, std::uint32_t share,
    void* security, std::uint32_t creation, std::uint32_t flagsAndAttributes, HANDLE templateFile);
extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileInformationByHandleEx(HANDLE file, std::int32_t infoClass,
    void* info, std::uint32_t size);
extern "C" __declspec(dllimport) std::int32_t __stdcall ReadFile(HANDLE file, void* buffer, std::uint32_t toRead,
    std::uint32_t* bytes, void* overlapped);
extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(HANDLE handle);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

// Result codes of the component interfaces.
constexpr HRESULT S_OK = 0;
constexpr HRESULT E_FAIL = static_cast<HRESULT>(0x80004005u);
constexpr HRESULT E_INVALIDARG = static_cast<HRESULT>(0x80070057u);
constexpr HRESULT E_NOINTERFACE = static_cast<HRESULT>(0x80004002u);
constexpr HRESULT E_NOT_SUFFICIENT_BUFFER = static_cast<HRESULT>(0x8007007Au);
constexpr HRESULT E_POINTER = static_cast<HRESULT>(0x80004003u);

// Error codes, which HRESULT_FROM_WIN32 turns into result codes.
constexpr std::uint32_t ERROR_INVALID_DATA = 13;
constexpr std::uint32_t ERROR_NOT_SUPPORTED = 50;
constexpr std::uint32_t ERROR_FILE_TOO_LARGE = 223;

// Arguments of the file functions above.
constexpr std::uint32_t GENERIC_READ = 0x80000000u;
constexpr std::uint32_t FILE_SHARE_READ = 0x1;
constexpr std::uint32_t OPEN_EXISTING = 3;
constexpr std::uint32_t FILE_FLAG_SEQUENTIAL_SCAN = 0x08000000;
constexpr std::int32_t FileStandardInfo = 1;
const HANDLE INVALID_HANDLE_VALUE = reinterpret_cast<HANDLE>(-1);

// Turns a Windows error code into a failing result code.
inline HRESULT HRESULT_FROM_WIN32(std::uint32_t error)
{
    return static_cast<HRESULT>(error) <= 0 ? static_cast<HRESULT>(error)
                                             : static_cast<HRESULT>((error & 0xFFFF) | 0x80070000u);
}

// Says whether a result code is a failure.
inline bool FAILED(HRESULT hr) { return hr < 0; }

// Closes a handle that is not null.
struct handle_closer
{
    // Closes h when it is not null.
    void operator()(HANDLE h) { if (h) CloseHandle(h); }
};

// Owns a handle and closes it at the end of its scope.
using ScopedHandle = std::unique_ptr<void, handle_closer>;

// Returns a null handle for the invalid handle value and any other handle as it is.
inline HANDLE safe_handle(HANDLE h) { return (h == INVALID_HANDLE_VALUE) ? 0 : h; }
