// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSSaveFormBuffer_7dab90, AnimationStream_7dab90, AnimationStreamSaveGame_7dab90, AnimationGraphSaver_7dab90, GraphArray_7dab90, Graph_7dab90, g_unk_31e0b30: GUESS(low) STANDIN; the stream classes are named after the image's run-time type name AnimationStreamSaveGame
// SaveAnimationGraphs, SaveArray_be7f20, SaveGraph_be7dc0, Write, Slot01, Slot02, Slot03, Slot04, Slot05, Slot07, Slot08, buffer, size, unk00, a_buffer, a_value, a_graph, a_graphs, a_stream, a_flag: GUESS(low)
#pragma once

#include <cstdint>

struct BGSSaveFormBuffer_7dab90;

// Base of the animation save and load streams.
class AnimationStream_7dab90
{
public:
    virtual ~AnimationStream_7dab90();  // 00 (callee at 0x7d95c0)
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Write(const bool& a_value) = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08

    AnimationStream_7dab90& operator<<(bool a_value)
    {
        Write(a_value);
        return *this;
    }
};

// Stream that writes animation state into a save buffer.
class AnimationStreamSaveGame_7dab90 : public AnimationStream_7dab90
{
public:
    explicit AnimationStreamSaveGame_7dab90(BGSSaveFormBuffer_7dab90* a_buffer) : buffer(a_buffer) {}

    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Write(const bool& a_value) override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08

    BGSSaveFormBuffer_7dab90* buffer;  // 08
};

struct Graph_7dab90;

// Only the element count is read here.
struct GraphArray_7dab90
{
    std::uint8_t unk00[0x10];
    std::uint32_t size;  // 10
};

// guess: the manager that saves animation graphs through a stream.
struct AnimationGraphSaver_7dab90
{
    void SaveArray_be7f20(GraphArray_7dab90* a_graphs, AnimationStream_7dab90* a_stream, bool a_flag);
    void SaveGraph_be7dc0(Graph_7dab90* a_graph, AnimationStream_7dab90* a_stream);
};

extern AnimationGraphSaver_7dab90* g_unk_31e0b30;

// Partial view of the save buffer.
struct BGSSaveFormBuffer_7dab90
{
    bool SaveAnimationGraphs(Graph_7dab90* a_graph, GraphArray_7dab90* a_graphs, bool a_flag);
};
