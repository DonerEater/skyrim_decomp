// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and the member come from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, uid: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, only the member the function reads
// Functionb7cd00, unk000, a_left, a_right: GUESS(low); the type is taken from the member offset and from the only user, a virtual function of hkpBroadPhaseBorder that sorts pointers with it
// The class is declared again: the merged declarations of hkpEntity have only unknown bytes at this offset.
#pragma once

#include <cstddef>
#include <cstdint>

class hkpEntity
{
public:
    static bool Functionb7cd00(const hkpEntity* a_left, const hkpEntity* a_right);  // compared: 0xb7cd00

    std::uint8_t  unk000[0x13C];  // 000
    std::uint32_t uid;            // 13C
};
static_assert(offsetof(hkpEntity, uid) == 0x13C, "hkpEntity::uid offset");
