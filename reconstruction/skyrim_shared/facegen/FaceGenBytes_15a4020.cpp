// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a4020 Function15a4020
// 0x15a4240 Function15a4240
// Adapted bodies: none
#include "FaceGenBytes_15a4020.h"

// noinline: 0x15a4020 calls the library's function at 0x15a3ed0 when the buffer has to grow
extern template void std::vector<char>::_Change_array(char*, std::size_t, std::size_t);
// noinline: 0x15a4240 calls the library's function at 0x10d1b0 for the characters of the message
extern template std::string& std::string::assign(const char*, std::size_t);

// Adds the bytes of some elements of one size to the end of a buffer.
void Function15a4020(std::vector<char>& a_buffer, const char* a_elements, std::uint32_t a_size, std::uint32_t a_count)
{
    for (std::uint32_t element = 0; element < a_count; ++element)
    {
        for (std::uint32_t i = 0; i < a_size; ++i)
        {
            a_buffer.push_back(a_elements[i]);
        }
        a_elements += a_size;
    }
}

// Takes elements of one size from a buffer and moves the cursor behind them. False if the buffer ends before that; the
// cursor then stays where it is.
bool Function15a4240(char* a_elements, std::uint32_t a_size, std::uint32_t a_count, const char*& a_cursor, const char* a_end)
{
    if (static_cast<std::uint32_t>(a_end - a_cursor) < a_size * a_count)
    {
        Function159f770(kReadError, std::string(kBufferTooShort, sizeof(kBufferTooShort) - 1));
        return false;
    }

    for (std::uint32_t element = 0; element < a_count; ++element)
    {
        for (std::uint32_t i = 0; i < a_size; ++i)
        {
            *a_elements++ = *a_cursor++;
        }
    }
    return true;
}
