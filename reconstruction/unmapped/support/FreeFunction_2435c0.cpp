// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2435c0 Function2435c0
#include "FreeFunction_2435c0.h"

// Opens the named file in the sound folder and reads it; false when the file does not open.
bool Function2435c0(LipReader_2435c0* a_reader, const Name_2435c0& a_name, std::uint32_t a_index, bool a_flag, bool a_extended)
{
    const char* const name = a_name.c_str();
    bool              result = false;
    PathBuffer_2435c0 path;
    path.text = FormatPath_ecdeb0(path.chars, kPathSize_2435c0, name, g_soundFolder_1806250);
    Location_2435c0* location;
    GetLocation_ece4c0(&location, false);
    location->Notify(path.text);
    Stream_2435c0 stream(path.text, location);
    if (stream.good) {
        result = a_reader->Read_243f50(&stream, a_flag, a_index, a_extended);
    }
    return result;
}
