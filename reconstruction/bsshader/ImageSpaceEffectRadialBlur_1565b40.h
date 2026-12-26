// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing, except the resize.
// Adapted bodies: ResizeArray, from NiTPrimitiveArray::SetSize in the merged reconstruction/bsshader/ImageSpaceEffectNoise_1585440.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffectRadialBlur_1565b40: EXE_RTTI STANDIN; the class ImageSpaceEffectRadialBlur, declared again because the merged declaration has no texture list
// ResizeArray, Functioneac790, Functioneaca30, a_array, a_newSize, a_size, a_block, oldData, i: GUESS(low); the merged NiTArray has no resize
// ImageSpaceEffect, NiTArray, effectTextures: from skyrim/magic/ImageSpaceEffect.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/magic/ImageSpaceEffect.h"

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790, declared only
void  Functioneaca30(void* a_block);       // callee at 0xeaca30, declared only

// Gives the list room for exactly a_newSize items; items past that are dropped and new places are empty.
template <class T>
inline void ResizeArray(NiTArray<T>& a_array, std::uint16_t a_newSize)
{
    if (a_newSize == a_array._capacity) {
        return;
    }
    if (a_newSize < a_array._freeIdx) {
        for (std::uint16_t i = a_newSize; i < a_array._freeIdx; ++i) {
            if (a_array._data[i]) {
                a_array._data[i] = nullptr;
                --a_array._size;
            }
        }
        a_array._freeIdx = a_newSize;
    }
    T* oldData = a_array._data;
    a_array._capacity = a_newSize;
    a_array._data = static_cast<T*>(Functioneac790(sizeof(T) * a_newSize));
    for (std::uint16_t i = 0; i < a_array._freeIdx; ++i) {
        a_array._data[i] = oldData[i];
    }
    for (std::uint16_t i = a_array._freeIdx; i < a_array._capacity; ++i) {
        a_array._data[i] = nullptr;
    }
    Functioneaca30(oldData);
}

class ImageSpaceEffectRadialBlur_1565b40 : public ImageSpaceEffect
{
public:
    ImageSpaceEffectRadialBlur_1565b40();  // compared: 0x1565b40
    ~ImageSpaceEffectRadialBlur_1565b40() override;
};
static_assert(sizeof(ImageSpaceEffectRadialBlur_1565b40) == 0x90, "ImageSpaceEffectRadialBlur size");
