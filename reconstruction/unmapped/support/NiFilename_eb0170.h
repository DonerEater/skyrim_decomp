// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: NiFilename_eb0170::Makepath.
// uiLen, uiDirLen, cLast, uiSubDirLen, uiPathLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiFilename_eb0170::Makepath, m_acDir, m_acDrive, m_acExt, m_acFname, m_acSubDir, apcStr, auiStrLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// NiFilename_eb0170: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// strcat_s: GUESS(low); C runtime function, declared by the included header <cstring>
// g_text18245e0, g_text17f5da0: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <cstring>

// What the code uses of NiFilename: m_acDir, m_acDrive, m_acExt and others.
struct NiFilename_eb0170
{
    // Returns false when apcStr is null or the parts do not fit in auiStrLen; otherwise writes drive, directory,
    // subdirectory, file name and extension into apcStr, adding separators as needed, and returns true.
    bool Makepath(char* apcStr, std::uint64_t auiStrLen) const;

    char m_acDir[256];     // 00
    char m_acDrive[3];     // 100
    char m_acExt[256];     // 103
    char m_acFname[256];   // 203
    char m_acSubDir[256];  // 303
};

// guess: a backslash.
extern const char g_text18245e0[];  // separator; address 0x18245e0, not yet defined in this repository

// guess: a dot.
extern const char g_text17f5da0[];  // address 0x17f5da0, not yet defined in this repository
