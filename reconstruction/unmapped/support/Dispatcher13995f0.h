// Source exposure: mixed (this project's unit for 0x1399390; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Request13995f0, Result13995f0, Dispatcher13995f0: GUESS(low) STANDIN
// unk00, unk08, Function1399470, shared_ptr, a_request, a_unk2, a_kind, a_unk4, a_unk5, a_unk6, a_unk7, Function13995f0, a_unk3: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

class Request13995f0;

// guess: what came of a request.
class Result13995f0
{
public:
    ~Result13995f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Dispatcher13995f0
{
public:
    Result13995f0 Function1399470(std::shared_ptr<Request13995f0> a_request, std::uint64_t a_unk2, std::uint16_t a_kind, std::uint16_t a_unk4, std::uint64_t a_unk5, std::uint64_t a_unk6, std::uint64_t a_unk7);
    Result13995f0 Function13995f0(std::shared_ptr<Request13995f0> a_request, std::uint64_t a_unk2, std::uint16_t a_unk3, std::uint64_t a_unk4, std::uint64_t a_unk5, std::uint64_t a_unk6);
};
