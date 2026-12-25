// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Character_cf85d0, Character_cf85d0::GetSlot, slot, unk00, a_character: GUESS(low) STANDIN
// Movie_cf85d0, ResolveCharacter_d37030, Apply_d14640, Functioncf85d0, a_movie, a_target, a_data, a_isHandle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Movie_cf85d0;

struct Character_cf85d0
{
    // The slot of a character, or null when there is no character.
    static void** GetSlot(Character_cf85d0* a_character)
    {
        return a_character ? &a_character->slot : nullptr;
    }

    std::uint8_t unk00[0x98];  // 00
    void*        slot;         // 98
};
static_assert(offsetof(Character_cf85d0, slot) == 0x98, "Character_cf85d0::slot offset");

Character_cf85d0* ResolveCharacter_d37030(void* a_handle, Movie_cf85d0* a_movie);  // callee at 0xd37030
void Apply_d14640(void* a_target, Movie_cf85d0* a_movie, void* a_data, bool a_isHandle);  // callee at 0xd14640
void Functioncf85d0(Movie_cf85d0** a_movie, void* a_target, void* a_data, bool a_isHandle);  // compared: 0xcf85d0
