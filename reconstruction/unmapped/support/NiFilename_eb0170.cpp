// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: NiFilename_eb0170::Makepath.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// kSeparator, kSlash: GUESS(low)
// 0xeb0170 NiFilename_eb0170::Makepath
// CI hash: 0xeb0170 ?Makepath@NiFilename_eb0170@@QEBA_NPEAD_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_e_o2.cpp:812
// Adapted bodies: NiFilename_eb0170::Makepath, from src/f4staging/f4blk_141b30000_e_o2.cpp (0x141b3ef80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiFilename_eb0170.h"

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    constexpr char kSlash = 0x2F;      // forward slash
}

// Returns false when apcStr is null or the parts do not fit in auiStrLen; otherwise writes drive, directory,
// subdirectory, file name and extension into apcStr, adding separators as needed, and returns true.
bool NiFilename_eb0170::Makepath(char* apcStr, std::uint64_t auiStrLen) const
{
    if (!apcStr) {
        return false;
    }
    std::uint64_t uiLen = !m_acDrive[0] ? 1 : 3;
    if (m_acDir[0]) {
        std::uint64_t uiDirLen = std::strlen(m_acDir);
        uiLen += uiDirLen;
        char cLast = m_acDir[uiDirLen - 1];
        if (cLast != kSeparator && cLast != kSlash) {
            uiLen++;
        }
    }
    if (m_acSubDir[0]) {
        std::uint64_t uiSubDirLen = std::strlen(m_acSubDir);
        uiLen += uiSubDirLen;
        char cLast = m_acSubDir[uiSubDirLen - 1];
        if (cLast != kSeparator && cLast != kSlash) {
            uiLen++;
        }
    }
    if (m_acFname[0]) {
        uiLen += std::strlen(m_acFname);
    }
    if (m_acExt[0]) {
        if (m_acExt[0] != '.') {
            uiLen++;
        }
        uiLen += std::strlen(m_acExt);
    }
    if (uiLen > auiStrLen) {
        return false;
    }
    apcStr[0] = 0;
    if (m_acDrive[0]) {
        apcStr[0] = m_acDrive[0];
        apcStr[1] = ':';
        apcStr[2] = 0;
    }
    if (m_acDir[0]) {
        strcat_s(apcStr, auiStrLen, m_acDir);
        std::uint64_t uiPathLen = std::strlen(apcStr);
        char cLast = apcStr[uiPathLen - 1];
        if (cLast != kSeparator && cLast != kSlash) {
            strcat_s(apcStr, auiStrLen, g_text18245e0);
        }
    }
    if (m_acSubDir[0]) {
        strcat_s(apcStr, auiStrLen, m_acSubDir);
        std::uint64_t uiPathLen = std::strlen(apcStr);
        char cLast = apcStr[uiPathLen - 1];
        if (cLast != kSeparator && cLast != kSlash) {
            strcat_s(apcStr, auiStrLen, g_text18245e0);
        }
    }
    if (m_acFname[0]) {
        strcat_s(apcStr, auiStrLen, m_acFname);
    }
    if (m_acExt[0]) {
        if (m_acExt[0] != '.') {
            strcat_s(apcStr, auiStrLen, g_text17f5da0);
        }
        strcat_s(apcStr, auiStrLen, m_acExt);
    }
    return true;
}
