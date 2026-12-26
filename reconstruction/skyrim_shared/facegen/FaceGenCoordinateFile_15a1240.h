// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FaceGenCoordinates: STANDIN GUESS(low); the class that 0x15a15c0 fills from a file
// Function15a1240, Function15a19e0, Function15a15c0, kCoordinateMark, a_path, a_file, a_coordinates: GUESS(low)
// Owner: none established; the two functions use FutBinaryFileC and no object of their own.
#pragma once

#include "FutBinaryFileC_15a0260.h"

class FaceGenCoordinates;

// The format mark of the files: eight characters and the terminator.
extern const char kCoordinateMark[9];

// Fills the object from an open file.
bool Function15a15c0(FutBinaryFileC& a_file, FaceGenCoordinates& a_coordinates);  // callee at 0x15a15c0

bool Function15a1240(const std::string& a_path);                                      // compared: 0x15a1240
bool Function15a19e0(const std::string& a_path, FaceGenCoordinates& a_coordinates);  // compared: 0x15a19e0

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared functions are free functions.
struct FaceGenCoordinateFile
{
};
