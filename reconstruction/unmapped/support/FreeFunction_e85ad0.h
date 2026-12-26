// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_e85ad0, LutArray_e85ad0, GammaLut_e85ad0, g_globalHeap_e85ad0, Functione85ad0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryHeap_e85ad0 {
    virtual ~MemoryHeap_e85ad0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);                                                            // 0x60
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const void* a_info);  // 0x70
};

extern MemoryHeap_e85ad0* g_globalHeap_e85ad0;

struct LutArray_e85ad0 {
    void Clear()
    {
        size = 0;
    }

    void Resize(std::size_t a_size)
    {
        if (a_size > capacity) {
            g_globalHeap_e85ad0->Free(data);
            capacity = a_size;
            std::uint32_t allocInfo = 0x86u;
            data = static_cast<std::uint32_t*>(
                g_globalHeap_e85ad0->AllocAutoHeap(this, a_size * sizeof(std::uint32_t), &allocInfo));
        }
        size = a_size;
    }

    std::uint32_t* data;   // 0x00
    std::size_t size;      // 0x08
    std::size_t capacity;  // 0x10
};
static_assert(sizeof(LutArray_e85ad0) == 0x18, "LutArray_e85ad0 size");

struct GammaLut_e85ad0 {
    std::uint32_t unk00;   // 0x00
    float gamma;           // 0x04
    LutArray_e85ad0 table; // 0x08
};
static_assert(offsetof(GammaLut_e85ad0, gamma) == 0x04, "gamma offset");
static_assert(offsetof(GammaLut_e85ad0, table) == 0x08, "table offset");

// Builds a 256-entry gamma correction lookup table, or clears it when gamma is 1.0.
void Functione85ad0(GammaLut_e85ad0* a_self, float a_gamma);  // compared: 0xe85ad0
