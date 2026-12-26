// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4f_e28020, EdgeState_e28020, EdgeCursor_e28020, EdgeHolder_e28020, AdvanceEdge_e2a5f0, FinishEdge_e26980, Functione28020: GUESS(low); copies edge state into a stack cursor, advances while in state 3, and calls FinishEdge
#pragma once

#include <cstdint>

struct Vec4f_e28020
{
    float v[4];
};

struct EdgeState_e28020
{
    // Copies all active state fields from src into this instance.
    EdgeState_e28020(const EdgeState_e28020& src)
        : vecA(src.vecA)
        , vecB(src.vecB)
        , field28(src.field28)
        , field2C(src.field2C)
        , field30(src.field30)
        , status(src.status)
        , field38(src.field38)
        , field3C(src.field3C)
        , field40(src.field40)
        , field44(src.field44)
        , field48(src.field48)
        , field4C(src.field4C)
        , field50(src.field50)
        , field54(src.field54)
        , field58(src.field58)
        , field5C(src.field5C)
        , field60(src.field60)
        , field64(src.field64)
        , field68(src.field68)
        , field6C(src.field6C)
        , field70(src.field70)
        , field74(src.field74)
        , field78(src.field78)
        , field7C(src.field7C)
        , field80(src.field80)
        , flag84(src.flag84)
    {
    }

    std::uint64_t unknown00;
    Vec4f_e28020 vecA;
    Vec4f_e28020 vecB;
    std::uint32_t field28;
    std::uint32_t field2C;
    std::uint32_t field30;
    std::int8_t status;
    std::uint8_t unknown35[3];
    std::uint32_t field38;
    std::uint32_t field3C;
    std::uint32_t field40;
    std::uint32_t field44;
    std::uint32_t field48;
    std::uint32_t field4C;
    std::uint32_t field50;
    std::uint32_t field54;
    std::uint32_t field58;
    std::uint32_t field5C;
    std::uint32_t field60;
    std::uint32_t field64;
    std::uint32_t field68;
    std::uint32_t field6C;
    std::uint32_t field70;
    std::uint32_t field74;
    std::uint32_t field78;
    std::uint32_t field7C;
    float field80;
    std::uint8_t flag84;
    std::uint8_t unknown85[11];
};

struct EdgeCursor_e28020
{
    EdgeState_e28020* state;
    std::uint32_t index;
};

void AdvanceEdge_e2a5f0(EdgeState_e28020* state);  // external: 0xe2a5f0
void FinishEdge_e26980(EdgeCursor_e28020* cursor);  // external: 0xe26980

class EdgeHolder_e28020
{
public:
    // Snapshots sourceState onto the stack, steps while status == 3, and invokes FinishEdge_e26980.
    void Functione28020();  // compared: 0xe28020

private:
    EdgeState_e28020* sourceState;
};
