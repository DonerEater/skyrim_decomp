// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::WStringBuffer, Scaleform::WStringBuffer::Resize, Scaleform::WStringBuffer::SetString: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::WStringBuffer::operator=, WStringBuffer::pText, WStringBuffer::length, WStringBuffer::reserved, WStringBuffer::reservedSize: GUESS(low)
// WideLength, WideLengthcfc570, kNoLength: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Counts the wide characters before the terminator.
std::size_t WideLengthcfc570(const wchar_t* a_text);  // callee at 0xcfc570

namespace Scaleform {

// The length to pass for a text that has not been measured.
constexpr std::size_t kNoLength = static_cast<std::size_t>(-1);

// Wide text that starts in reserved storage and moves to the heap when it outgrows it.
class WStringBuffer
{
public:
    WStringBuffer& operator=(const wchar_t* a_text);  // compared: 0xe2e650

    // Makes room for a_length characters and terminates the text there; false when that fails.
    bool Resize(std::size_t a_length);  // callee at 0xe2e6d0

    // Copies a_text with its terminator, measuring it first when no length is given. Also a function of its own, at 0xe2e800.
    void SetString(const wchar_t* a_text, std::size_t a_length = kNoLength)
    {
        if (a_length == kNoLength) {
            a_length = WideLengthcfc570(a_text);
        }
        if (Resize(a_length) && a_length != 0) {
            std::memcpy(pText, a_text, (a_length + 1) * sizeof(wchar_t));
        }
    }

    wchar_t*    pText;         // 00
    std::size_t length;        // 08
    wchar_t*    reserved;      // 10
    std::size_t reservedSize;  // 18
};
static_assert(offsetof(WStringBuffer, reservedSize) == 0x18, "WStringBuffer::reservedSize offset");

}  // namespace Scaleform
