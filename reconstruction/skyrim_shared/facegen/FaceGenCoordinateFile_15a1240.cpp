// Source exposure: mixed (the pinned image listing; through the included headers, the sources they name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a1240 Function15a1240
// 0x15a19e0 Function15a19e0
// Adapted bodies: none
#include "FaceGenCoordinateFile_15a1240.h"

// noinline: both functions call the library's function at 0x10d1b0 for the eight characters of the mark
extern template std::string& std::string::assign(const char*, std::size_t);

// Whether the file at the path is one of coordinates.
bool Function15a1240(const std::string& a_path)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    return file.CheckSignature(a_path);
}

// Reads the coordinates from the file at the path.
// NOTE: the result says only whether the file was opened; what the reading function returns is dropped.
bool Function15a19e0(const std::string& a_path, FaceGenCoordinates& a_coordinates)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    const bool opened = file.OpenForReading(a_path);
    if (opened)
    {
        Function15a15c0(file, a_coordinates);
    }
    return opened;
}
