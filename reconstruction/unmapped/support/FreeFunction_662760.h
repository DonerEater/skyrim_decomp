// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callee662760, a_path, a_securityAttributes, kCreateFailed: GUESS(low); a guarded wrapper of the Win32 CreateDirectoryA import; the name is the one a unit in the repository already uses
#pragma once

// The Win32 import that creates one directory.
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char* a_path, void* a_securityAttributes);

// The result when an exception is caught.
constexpr int kCreateFailed = 0;

int Callee662760(const char* a_path, void* a_securityAttributes);  // compared: 0x662760

