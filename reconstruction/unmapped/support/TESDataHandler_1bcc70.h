// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESDataHandler_1bcc70::SelectCell, FastFloorInt_1bcc70.
// afVal, fVal, pWS, iX, iY, pCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESDataHandler_1bcc70::SelectCell, FastFloorInt_1bcc70, NewCell, GetWorldSpace, x, y, z, arLoc, apbCreated, apWorldSpace, apName, aiX, aiY: GUESS(low); as in the adapted body, in a class named here or with an address added here
// TESDataHandler_1bcc70, TESObjectCELL_1bcc70, NiPoint3_1bcc70, TESWorldSpace_1bcc70, TES_1bcc70, Function1b4b50, g_suppressCellCreation_tls_0x5d8, g_tes32303b8, kEmptyString: STANDIN GUESS(low); partial views of the classes with these names; the callee and the data are named as in skyrim/controls/TESDataHandler_1bb4e0.h and bsmain/TES_1a2520.h
#pragma once

#include <cstdint>

class TESObjectCELL_1bcc70;

// Partial view of NiPoint3: x, y and z.
class NiPoint3_1bcc70
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view of TESWorldSpace.
class TESWorldSpace_1bcc70
{
public:
    // guess: finds the cell at the given cell coordinates; the callee at 0x1b4b50.
    TESObjectCELL_1bcc70* Function1b4b50(std::int32_t aiX, std::int32_t aiY);
};

// Partial view of TES.
class TES_1bcc70
{
public:
    // Returns the current world space; the callee at 0x1a2610.
    TESWorldSpace_1bcc70* GetWorldSpace() const;
};

// Partial view of TESDataHandler.
class TESDataHandler_1bcc70
{
public:
    // Creates a cell at the given cell coordinates; the callee at 0x1bab60.
    TESObjectCELL_1bcc70* NewCell(const char* apName, std::int32_t aiX, std::int32_t aiY, TESWorldSpace_1bcc70* apWorldSpace);
    // Finds the exterior cell that holds a position; without one, moves the position to the corner of its cell and creates the cell.
    TESObjectCELL_1bcc70* SelectCell(NiPoint3_1bcc70& arLoc, bool* apbCreated, TESWorldSpace_1bcc70* apWorldSpace);
};

// Set while the thread must not create cells.
extern __declspec(thread) bool g_suppressCellCreation_tls_0x5d8;
extern TES_1bcc70* g_tes32303b8;    // data at 0x32303b8
extern const char  kEmptyString[];  // data at 0x1b58020

// Rounds down to a whole number.
inline std::int32_t FastFloorInt_1bcc70(float afVal)
{
    float fVal = static_cast<float>(static_cast<std::int32_t>(afVal));
    return static_cast<std::int32_t>((afVal - fVal >= 0.0f) ? fVal : (fVal - 1.0f));
}
