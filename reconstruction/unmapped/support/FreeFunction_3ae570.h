// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ae570, result, Request3ae570, Topic3ae570, Topic3ae570::Select3ef3c0, Subtype3ae570, Dialogue3ae570, Dialogue3ae570::Select53bdd0, g_subtypes209ce58, g_dialogue21a36e8, kSubtypeCount3ae570, kDefaultCategory3ae570, isSubtype, topic, subtype, category, unk04, a_request, a_speaker, a_target, a_failed, a_unk4, a_unk5, a_unk6, a_category, a_subtype: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Topic3ae570
{
    // Picks the line of the topic that fits.
    void* Select3ef3c0(bool* a_failed, void* a_speaker, void* a_target, bool a_unk4, void* a_unk5, void* a_unk6);  // callee at 0x3ef3c0
};

// Asks for a line, either of one topic or of a kind of dialogue.
struct Request3ae570
{
    std::uint32_t isSubtype;  // 00
    std::uint32_t unk04;      // 04
    union
    {
        Topic3ae570* topic;
        std::int32_t subtype;
    };  // 08
};
static_assert(offsetof(Request3ae570, topic) == 0x08, "Request3ae570::topic offset");

// One row of the table of dialogue kinds.
struct Subtype3ae570
{
    std::uint32_t category;     // 00
    std::uint8_t  unk04[0x24];  // 04
};
static_assert(sizeof(Subtype3ae570) == 0x28, "Subtype3ae570 size");

struct Dialogue3ae570
{
    // Picks the line of the kind that fits.
    void* Select53bdd0(std::uint32_t a_category, std::int32_t a_subtype, void* a_speaker, void* a_target, void* a_unk5, void* a_unk6);  // callee at 0x53bdd0
};

constexpr std::int32_t  kSubtypeCount3ae570 = 0x67;
constexpr std::uint32_t kDefaultCategory3ae570 = 8;

extern Subtype3ae570   g_subtypes209ce58[];  // data at 0x209ce58
extern Dialogue3ae570* g_dialogue21a36e8;    // data at 0x21a36e8

void* Function3ae570(const Request3ae570* a_request, void* a_speaker, void* a_target, bool* a_failed);  // compared: 0x3ae570
