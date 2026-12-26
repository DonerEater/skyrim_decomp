// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the stream stand-ins and the reading loop follow skyrim/interface/CreditsMenu_929a80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT), where the stream layout is a declaration from CommonLibSSE-NG; names as labelled below
// Adapted bodies: NiBinaryStream::IsGood and CreditsMenu::Function929910, after NiBinaryStream::IsGood and CreditsMenu::Function929a80 in skyrim/interface/CreditsMenu_929a80.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreditsMenu: EXE_RTTI STANDIN; declared again because the merged headers of the menu lack this function
// CreditsMenu::Function929910, a_target, a_fileName: GUESS(low); the owner follows from the caller, which passes the menu with a script value and the name of a file
// NiBinaryStream, BSResourceNiBinaryStream: EXE_RTTI STANDIN; declared again because the merged bssystem/BSResourceNiBinaryStream.h has neither the constructor that opens a file nor the function that reads a line, and the merged unmapped/support/BSResourceNiBinaryStream_f01720.h has no virtual functions
// NiBinaryStream::~NiBinaryStream, good, seek, tell, get_info, set_endian_swap, BufferInfo, stream, buffer, streamPos, lastError, a_name, a_writeable, a_optionalStart, a_numBytes, a_buf, a_doSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _absoluteCurrentPos, _readFn, _writeFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResourceNiBinaryStream::BSResourceNiBinaryStream, BSResourceNiBinaryStream::~BSResourceNiBinaryStream: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResourceNiBinaryStream::sub_140C765C0, a_text, a_maxLen, a_delim: GUESS(low); the name and the parameters that the merged unmapped/support/BSResourceNiBinaryStream_f01720.h uses
// NiBinaryStream::IsGood, NiBinaryStream::unk0C: GUESS(low)
// g_string19744f8: GUESS(low)
// GFxValue: from skyrim/interface/GFxValue_9187f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_9187f0.h"

struct BufferInfo;

namespace BSResource
{
    class Location;
}

// A stream of bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();                           // 00
    virtual bool          good() const = 0;              // 01
    virtual void          seek(std::int32_t a_numBytes) = 0;   // 02
    virtual std::uint32_t tell() const;                  // 03
    virtual void          get_info(BufferInfo& a_buf);   // 04
    virtual void          set_endian_swap(bool a_doSwap) = 0;  // 05

    // Whether the stream can be used.
    bool IsGood() const { return good(); }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    void*         _readFn;              // 10
    void*         _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A stream that reads a file of the game's resources.
class BSResourceNiBinaryStream : public NiBinaryStream
{
public:
    BSResourceNiBinaryStream(const char* a_name, bool a_writeable, BSResource::Location* a_optionalStart);  // callee at 0xf011e0
    ~BSResourceNiBinaryStream() override;                                                                   // 00, callee at 0xf014c0

    bool          good() const override;                    // 01
    void          seek(std::int32_t a_numBytes) override;   // 02
    std::uint32_t tell() const override;                    // 03
    void          get_info(BufferInfo& a_buf) override;     // 04
    void          set_endian_swap(bool a_doSwap) override;  // 05

    std::uint32_t sub_140C765C0(char* a_text, std::uint32_t a_maxLen, std::int32_t a_delim);  // compared callee: 0xf01720

    void*         stream;     // 20
    void*         buffer;     // 28
    std::uint32_t streamPos;  // 30
    std::uint32_t lastError;  // 34
};
static_assert(offsetof(BSResourceNiBinaryStream, stream) == 0x20, "BSResourceNiBinaryStream::stream offset");
static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream size");

extern const char g_string19744f8[];  // external: 0x19744f8

// The menu that shows the credits; its bases are left out.
class CreditsMenu
{
public:
    void Function929910(GFxValue* a_target, const char* a_fileName);  // compared: 0x929910
};
