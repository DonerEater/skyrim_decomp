// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PayloadBlock_118bb60, SubState_118bb60, StateUpdater_118bb60, InitDefault_118fbf0, InitWith_118fb60, Function118bb60: GUESS(low); configures a sub-state block from optional parameters
#pragma once

#include <cstdint>

struct PayloadBlock_118bb60
{
    std::uint64_t field00;
    std::uint32_t field08;
    std::uint32_t field0C;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint32_t field1C;
    std::uint32_t field20;
    std::uint32_t field24;
};

struct SubState_118bb60
{
    // Configures the sub-state from optional inputs and sets its mode and kind.
    void Configure(std::uint32_t modeIn, const void* primary, const PayloadBlock_118bb60* payloadIn,
                   const void* secondary, void* context);

    std::uint32_t kind;
    std::uint32_t mode;
    std::uint8_t unknown08[0x28];
    const void* extraPtr;
    std::uint8_t unknown38[0x20];
    PayloadBlock_118bb60 payload;
};

void InitDefault_118fbf0(SubState_118bb60* sub, void* context);  // external: 0x118fbf0
void InitWith_118fb60(SubState_118bb60* sub, const void* source, void* context);  // external: 0x118fb60

// Initializes the sub-state from optional inputs, copies payload if provided, and sets mode and kind.
inline void SubState_118bb60::Configure(std::uint32_t modeIn, const void* primary, const PayloadBlock_118bb60* payloadIn,
                                        const void* secondary, void* context)
{
    if (!primary && !payloadIn && !secondary)
    {
        InitDefault_118fbf0(this, context);
        extraPtr = nullptr;
    }
    else
    {
        InitWith_118fb60(this, primary ? primary : static_cast<const void*>(payloadIn), context);
        if (payloadIn)
        {
            payload.field00 = payloadIn->field00;
            payload.field08 = payloadIn->field08;
            payload.field0C = payloadIn->field0C;
            payload.field10 = payloadIn->field10;
            payload.field14 = payloadIn->field14;
            payload.field18 = payloadIn->field18;
            payload.field1C = payloadIn->field1C;
            payload.field20 = payloadIn->field20;
            payload.field24 = payloadIn->field24;
        }
    }

    mode = modeIn;
    kind = 3u;
}

class StateUpdater_118bb60
{
public:
    // Updates the embedded sub-state from optional inputs and sets its mode and kind.
    void Function118bb60(std::uint32_t mode, const void* primary, const PayloadBlock_118bb60* payload, const void* secondary);  // compared: 0x118bb60

private:
    std::uint8_t unknown00[0x534];
    std::uint32_t contextAnchor;
    std::uint8_t unknown538[0x2A0];
    SubState_118bb60 subState;
};
