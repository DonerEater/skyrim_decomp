// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSTArray: declared and labelled in the included shared header
// BSGrassShader_1523440, InstanceFades_1523440, ConstantBufferPool_1523440, DeviceContext_1523440: STANDIN GUESS(low); partial views
// UploadInstanceFade, SetFadeCount_151dbf0, Allocate_10104f0, SetVertexConstantBuffers, Unmap, unk00, unk08, unk160, unk170, g_unk_3331f30, g_unk_3331f40: GUESS(low)
// a_count, a_vectors, a_data, a_slot, a_first, a_number, a_buffers, a_resource, a_subresource, a_source, a_fades, count, data, buffer, i: GUESS(low)
#pragma once

#include <cstdint>
#include "bscore/BSTArray.h"

// guess: an object that keeps one fade value per grass instance.
struct InstanceFades_1523440
{
    void SetFadeCount_151dbf0(std::uint32_t a_count);  // callee at 0x151dbf0, declared only

    std::uint8_t    unk00[0x160];  // 000
    BSTArray<float> unk160;        // 160; its size is the instance count at 170
};

// guess: the pool of constant buffers; returns the buffer slot and the address to write it through.
struct ConstantBufferPool_1523440
{
    void** Allocate_10104f0(std::uint32_t a_vectors, void** a_data, std::uint32_t a_slot);  // callee at 0x10104f0, declared only
};

// guess: the device context, called through its table.
struct DeviceContext_1523440
{
    virtual void unk00();  // 00
    virtual void unk01();  // 01
    virtual void unk02();  // 02
    virtual void unk03();  // 03
    virtual void unk04();  // 04
    virtual void unk05();  // 05
    virtual void unk06();  // 06
    virtual void SetVertexConstantBuffers(std::uint32_t a_first, std::uint32_t a_number, void** a_buffers);  // 07
    virtual void unk08();  // 08
    virtual void unk09();  // 09
    virtual void unk0A();  // 0A
    virtual void unk0B();  // 0B
    virtual void unk0C();  // 0C
    virtual void unk0D();  // 0D
    virtual void unk0E();  // 0E
    virtual void Unmap(void* a_resource, std::uint32_t a_subresource);  // 0F
};

extern DeviceContext_1523440* g_unk_3331f30;
extern ConstantBufferPool_1523440 g_unk_3331f40;

class BSGrassShader_1523440
{
public:
    virtual ~BSGrassShader_1523440();  // 00

    void UploadInstanceFade(const InstanceFades_1523440* a_source, InstanceFades_1523440* a_fades);  // compared: 0x1523440
};
