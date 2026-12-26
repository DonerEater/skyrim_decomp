// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15d3110, Renderer15d3110, BitmapQuad15d3110, Rect15d3110, Color15d3110, Texture15d3110, Matrix15d3110, Picture15d3110, PrepareRenderer15d3460, DrawBitmaps, DrawState15d3110, kDrawState_Pictures, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, g_drawState369acb0, g_renderer369ae18, g_identity20cce50, left, top, right, bottom, blue, green, red, alpha, value, coords, textureCoords, color, texture, unk00, a_bounds, a_picture, a_quads, a_quadCount, a_first, a_count, a_texture, a_matrix, a_cache, a_left, a_top, a_right, a_bottom, a_red, a_green, a_blue, a_alpha, a_other: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Rect15d3110
{
    Rect15d3110() = default;
    Rect15d3110(float a_left, float a_top, float a_right, float a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {
    }

    Rect15d3110& operator=(const Rect15d3110& a_other)
    {
        left = a_other.left;
        top = a_other.top;
        right = a_other.right;
        bottom = a_other.bottom;
        return *this;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

struct Color15d3110
{
    Color15d3110() = default;
    Color15d3110(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha)
    {
        red = a_red;
        green = a_green;
        blue = a_blue;
        alpha = a_alpha;
    }

    // The four parts are copied at once.
    Color15d3110& operator=(const Color15d3110& a_other)
    {
        value = a_other.value;
        return *this;
    }

    union
    {
        std::uint32_t value;  // 00
        struct
        {
            std::uint8_t blue;   // 00
            std::uint8_t green;  // 01
            std::uint8_t red;    // 02
            std::uint8_t alpha;  // 03
        };
    };
};

// One rectangle of the screen and the part of the texture it shows.
struct BitmapQuad15d3110
{
    Rect15d3110  coords;         // 00
    Rect15d3110  textureCoords;  // 10
    Color15d3110 color;          // 20
};
static_assert(offsetof(BitmapQuad15d3110, color) == 0x20, "BitmapQuad15d3110::color offset");

class Texture15d3110;

struct Matrix15d3110
{
    std::uint8_t unk00;  // 00
};

struct Picture15d3110
{
    Texture15d3110* texture;  // 00
};

// Only the slot that is used has a known meaning.
class Renderer15d3110
{
public:
    virtual ~Renderer15d3110();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void DrawBitmaps(BitmapQuad15d3110* a_quads, std::int32_t a_quadCount, std::int32_t a_first,
        std::uint32_t a_count, Texture15d3110* a_texture, const Matrix15d3110& a_matrix, void* a_cache);  // 26
};

// What the renderer is set up for; it has to be ready for pictures before one is drawn.
enum DrawState15d3110 : std::int32_t
{
    kDrawState_Pictures = 1
};

void PrepareRenderer15d3460();  // callee at 0x15d3460

extern DrawState15d3110    g_drawState369acb0;  // data at 0x369acb0
extern Renderer15d3110*    g_renderer369ae18;   // data at 0x369ae18
extern const Matrix15d3110 g_identity20cce50;   // data at 0x20cce50

void Function15d3110(const Rect15d3110& a_bounds, const Picture15d3110& a_picture);  // compared: 0x15d3110
