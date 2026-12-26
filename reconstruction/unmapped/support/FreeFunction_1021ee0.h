// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through FILE_STANDARD_INFO.h, labelled there; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; DirectX_1021ea0.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declaration adapted from DirectXTex/DirectXTex.h.
// Labels: v2
// GetMetadataFromDDSFile, szFile, flags, metadata: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); declared outside the class that main names DirectX
// hFile, fileSize, fileInfo, MAX_HEADER_SIZE, header, bytesRead: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// kDDSHeaderSize, kDDSHeaderDXT10Size: GUESS(low); the sizes of the two header structures of the DDS format
// DirectX, DecodeDDSHeader: from unmapped/support/DirectX_1021ea0.h, labelled there
// HRESULT_FROM_WIN32, safe_handle, LowPart, HighPart, EndOfFile, HRESULT, LPCWSTR, CreateFileW, GetFileInformationByHandleEx, ReadFile, GetLastError, E_FAIL, E_INVALIDARG, ERROR_FILE_TOO_LARGE, GENERIC_READ, FILE_SHARE_READ, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, FileStandardInfo, ScopedHandle, LARGE_INTEGER, FILE_STANDARD_INFO: from unmapped/support/FILE_STANDARD_INFO.h, labelled there
#pragma once

#include "DirectX_1021ea0.h"
#include "FILE_STANDARD_INFO.h"

#include <cstdint>

HRESULT GetMetadataFromDDSFile(LPCWSTR szFile, std::uint32_t flags, void* metadata);  // compared: 0x1021ee0
