// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextureUser4338f0, ApplyTexture, TextureOwner4338f0, Material4338f0, Node4338f0, Texture4338f0, TES4338f0, CreateTextureImage, GetTexture, a_index, a_isChecked, a_node, a_owner, a_path, a_texture, a_useCache, g_tes32303b8, kTextureIndex, material, path, texture, unk00: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24: GUESS(low); placeholders for the functions before GetTexture
// NiPointer, NiRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class Texture4338f0 : public NiRefObject
{
};

// Something that has the paths of textures.
class TextureOwner4338f0
{
public:
    virtual void Slot00();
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual const char* GetTexture(std::uint32_t a_index);  // 25
};

struct Material4338f0
{
    std::uint8_t             unk00[0xA8];  // 00
    NiPointer<Texture4338f0> texture;      // A8
};
static_assert(offsetof(Material4338f0, texture) == 0xA8, "Material4338f0::texture offset");

struct Node4338f0
{
    std::uint8_t    unk00[0x78];  // 00
    Material4338f0* material;     // 78
};
static_assert(offsetof(Node4338f0, material) == 0x78, "Node4338f0::material offset");

class TES4338f0
{
public:
    void CreateTextureImage(const char* a_path, NiPointer<Texture4338f0>& a_texture, bool a_isChecked, bool a_useCache);  // callee at 0x1a44d0
};

extern TES4338f0* g_tes32303b8;  // pointer at 0x32303b8

class TextureUser4338f0
{
public:
    // Loads the fourth texture of an owner and gives it to the material of a node.
    void ApplyTexture(TextureOwner4338f0* a_owner, Node4338f0* a_node);  // compared: 0x4338f0
};
