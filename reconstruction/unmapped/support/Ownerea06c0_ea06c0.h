// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerea06c0, MakeTexture, Bind, a_owner, a_renderer, a_index, Renderer_ea06c0, CreateTexture, Texture_ea06c0, InitDynamic, AddChangeHandler, a_width, a_height, a_format, a_levels, a_usage, a_handler, ChangeHandler_ea06c0, owner, index, OnChange, TexturePage_ea06c0, texture, handler, width, height, count, unk0C, unk20, pages, kIndexMask, kAlphaFormat, kUpdateUsage, Slot00, Slot01, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

class ChangeHandler_ea06c0;
class Ownerea06c0;

class Texture_ea06c0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual bool InitDynamic(std::uint32_t a_width, std::uint32_t a_height, std::uint32_t a_format, std::uint32_t a_levels, std::uint32_t a_usage);  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void AddChangeHandler(ChangeHandler_ea06c0* a_handler);  // 0A
};

class Renderer_ea06c0
{
public:
    virtual void            Slot00();         // 00
    virtual void            Slot01();         // 01
    virtual Texture_ea06c0* CreateTexture();  // 02
};

// Is told when the renderer has lost a texture.
class ChangeHandler_ea06c0
{
public:
    virtual void OnChange();  // 00
    void Bind(Ownerea06c0* a_owner, std::uint32_t a_index) { owner = a_owner; index = a_index; }

    Ownerea06c0*  owner;  // 08
    std::uint32_t index;  // 10
};
static_assert(sizeof(ChangeHandler_ea06c0) == 0x18, "ChangeHandler_ea06c0 size");

// One of the textures that hold the glyphs.
struct TexturePage_ea06c0
{
    Texture_ea06c0*      texture;  // 00
    ChangeHandler_ea06c0 handler;  // 08
    std::uint64_t        unk20;    // 20
};
static_assert(sizeof(TexturePage_ea06c0) == 0x28, "TexturePage_ea06c0 size");

class Ownerea06c0
{
public:
    static constexpr std::uint32_t kIndexMask = ~0x8000u;
    static constexpr std::uint32_t kAlphaFormat = 9;
    static constexpr std::uint32_t kUpdateUsage = 0x10;

    bool MakeTexture(Renderer_ea06c0* a_renderer, std::uint32_t a_index);  // compared: 0xea06c0

    std::uint32_t      width;        // 00
    std::uint32_t      height;       // 04
    std::uint32_t      count;        // 08
    std::uint8_t       unk0C[0x4C];  // 0C
    TexturePage_ea06c0 pages[1];     // 58, the length is not known
};
static_assert(offsetof(Ownerea06c0, pages) == 0x58, "Ownerea06c0::pages offset");
