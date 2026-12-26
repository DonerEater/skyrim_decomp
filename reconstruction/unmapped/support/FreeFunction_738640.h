// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SubA_738640, SubB_738640, Queue_738640, Obj_738640, Reserve_738640, g_cap1_738640, g_cap2_738640, g_inited_738640, g_tableA_738640, g_tableB_738640, LookupA_738640, LookupB_738640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubA_738640 {
    std::uint64_t field00;
    std::uint64_t field08;

    SubA_738640();
    ~SubA_738640();
};

struct SubB_738640 {
    std::uint64_t field00;

    SubB_738640();
};

struct Queue_738640 {
    SubA_738640 subA;
    SubB_738640 subB;

    inline Queue_738640() {}
    ~Queue_738640();

    void Reserve_738640(std::uint32_t cap);
};
static_assert(sizeof(Queue_738640) == 0x18, "Queue_738640 size");

struct Obj_738640 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    void* ptr18;
    void* ptr20;
    void* ptr28;
    Queue_738640 queue1;
    Queue_738640 queue2;

    Obj_738640();  // compared: 0x738640
};
static_assert(offsetof(Obj_738640, queue1) == 0x30, "queue1 offset");
static_assert(offsetof(Obj_738640, queue2) == 0x48, "queue2 offset");

extern std::uint32_t g_cap1_738640;
extern std::uint32_t g_cap2_738640;
extern bool g_inited_738640;
extern std::uint32_t g_tableA_738640[0xA4];
extern std::uint32_t g_tableB_738640[0xA4];

std::uint32_t LookupA_738640(std::uint32_t index);
std::uint32_t LookupB_738640(std::uint32_t index);
