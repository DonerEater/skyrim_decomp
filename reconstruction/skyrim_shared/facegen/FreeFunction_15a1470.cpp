// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed; through the included headers, the sources they name; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling decompilation code; sibling symbol-file names).
// Code origin: the body follows the sibling decompilation and unit FaceGenCoordinateFile_15a1240; offsets and callees are from the listing.
// SPDX-License-Identifier: CC0-1.0
// fanReadFgFile, egmKey, egtKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function15a42f0, a_fifth, a_sixth, a_path, a_egmKey, a_egtKey, a_file, a_first, a_second, a_third, a_fourth, a_coordinates: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292f400.cpp holds the same function (CC0-1.0); the body is adapted from it
// Owner: none established; the function uses FutBinaryFileC and no object of its own.
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// 0x15a1470 fanReadFgFile
// CI hash: 0x15a1470 ?fanReadFgFile@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAI1PEAY01V?$FR2MatrixVTC@M@@@Z
#include "FreeFunction_15a1470.h"

// noinline: the function calls the library's function at 0x10d1b0 for the eight characters of the mark
extern template std::string& std::string::assign(const char*, std::size_t);

// Reads the coefficient file at the path.
bool fanReadFgFile(const std::string& a_path, std::uint32_t& egmKey, std::uint32_t& egtKey, FR2MatrixVTC<float> (*a_coordinates)[2])
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    bool result;
    if (!file.OpenForReading(a_path)) {
        result = false;
    } else {
        std::uint32_t first;
        std::uint32_t second;
        result = Function15a42f0(file, egmKey, egtKey, first, second, a_coordinates[0][0], a_coordinates[0][1],
            a_coordinates[1][0], a_coordinates[1][1]);
    }
    return result;
}
