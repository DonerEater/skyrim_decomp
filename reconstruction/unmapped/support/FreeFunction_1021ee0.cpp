// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through FILE_STANDARD_INFO.h, labelled there; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; DirectX_1021ea0.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexDDS.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: GetMetadataFromDDSFile, DirectXTex/DirectXTexDDS.cpp at 8fe9c87, MIT
// 0x1021ee0 GetMetadataFromDDSFile
// CI hash: 0x1021ee0 ?GetMetadataFromDDSFile@@YAHPEB_WIPEAX@Z
#include "FreeFunction_1021ee0.h"

namespace
{
constexpr std::size_t kDDSHeaderSize = 124;
constexpr std::size_t kDDSHeaderDXT10Size = 20;
}  // namespace

// Returns an error for a missing name, a file that cannot be opened, measured or read, one of 4 GB or more or one
// too short for the DDS header and its magic number; otherwise what DecodeDDSHeader makes of the start of the file.
// NOTE: original passes no place for conversion flags to the header decoder, and has one branch only of what 8fe9c87 chooses
// by Windows version.
HRESULT GetMetadataFromDDSFile( LPCWSTR szFile, std::uint32_t flags, void* metadata )
{
    if ( !szFile )
        return E_INVALIDARG;

    ScopedHandle hFile( safe_handle( CreateFileW( szFile, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING,
                                                  FILE_FLAG_SEQUENTIAL_SCAN, 0 ) ) );
    if ( !hFile )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }

    // Get the file size
    LARGE_INTEGER fileSize = {0};

    FILE_STANDARD_INFO fileInfo;
    if ( !GetFileInformationByHandleEx( hFile.get(), FileStandardInfo, &fileInfo, sizeof(fileInfo) ) )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }
    fileSize = fileInfo.EndOfFile;

    // File is too big for 32-bit allocation, so reject read (4 GB should be plenty large enough for a valid DDS file)
    if ( fileSize.HighPart > 0 )
    {
        return HRESULT_FROM_WIN32( ERROR_FILE_TOO_LARGE );
    }

    // Need at least enough data to fill the standard header and magic number to be a valid DDS
    if ( fileSize.LowPart < ( kDDSHeaderSize + sizeof(std::uint32_t) ) )
    {
        return E_FAIL;
    }

    // Read the header in (including extended header if present)
    const std::size_t MAX_HEADER_SIZE = sizeof(std::uint32_t) + kDDSHeaderSize + kDDSHeaderDXT10Size;
    std::uint8_t header[MAX_HEADER_SIZE];

    std::uint32_t bytesRead = 0;
    if ( !ReadFile( hFile.get(), header, MAX_HEADER_SIZE, &bytesRead, 0 ) )
    {
        return HRESULT_FROM_WIN32( GetLastError() );
    }

    return DirectX::DecodeDDSHeader( header, bytesRead, flags, metadata, nullptr );
}
