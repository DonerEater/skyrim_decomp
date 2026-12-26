// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared headers bscore/BSFixedString.h and bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSFixedString: declared and labelled in the included bscore/BSFixedString.h
// BSTSmartPointer, CountedObject: declared and labelled in the included bscore/BSTSmartPointer.h
// InputEvent, IDEvent, ThumbstickEvent: EXE_RTTI
// GetAnimationGraphManagerImpl, GetGraphVariableImplFloat, SetGraphVariableFloat: CRASHLOGGER_PDB(59818@2026.10.24)
// device, eventType, next, userEvent, idCode, xValue, yValue: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenu_96b930, Function96b930, GraphHolder_96b930, Player_96b930, StickHandler_96b930, ProcessStick, VisitGraphs_9723f0, EnableGraph_972110, g_player_96b930, g_graphVariable_32584f8, g_unk_20bb860, graph, flagsCC, handler30, value190, unk00, unk24, unk40, unk38, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"

// The player's animation graph interface.
struct GraphHolder_96b930
{
    virtual ~GraphHolder_96b930();                                                    // 00
    virtual void Slot01();                                                            // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<CountedObject>& out);   // 02
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F();
    virtual bool GetGraphVariableImplFloat(const BSFixedString& name, float& value);  // 10

    bool SetGraphVariableFloat(const BSFixedString& name, float value);
};

struct Player_96b930
{
    std::uint8_t unk00[0x38];
    GraphHolder_96b930 graph;  // 38
    std::uint8_t unk40[0x8C];
    std::uint32_t flagsCC;     // CC
};
static_assert(offsetof(Player_96b930, graph) == 0x38, "graph interface offset");
static_assert(offsetof(Player_96b930, flagsCC) == 0xCC, "flag word offset");

extern Player_96b930* g_player_96b930;
extern BSFixedString g_graphVariable_32584f8;
extern float g_unk_20bb860;

// Calls the visitor for each graph the manager holds.
using GraphVisitor_96b930 = std::uint32_t (*)(BSTSmartPointer<CountedObject>& graph);
void VisitGraphs_9723f0(CountedObject* manager, GraphVisitor_96b930 visitor);
std::uint32_t EnableGraph_972110(BSTSmartPointer<CountedObject>& graph);

class InputEvent
{
public:
    InputEvent() : next(nullptr) {}
    virtual ~InputEvent() {}
    virtual void Slot01();
    virtual void Slot02();

    std::int32_t device;     // 08
    std::int32_t eventType;  // 0C
    InputEvent* next;        // 10
};

class IDEvent : public InputEvent
{
public:
    IDEvent() : idCode(-1) {}

    BSFixedString userEvent;  // 18
    std::int32_t idCode;      // 20
    std::uint32_t unk24;      // 24
};

// A stick reading; the default one is centred and bound to no control.
class ThumbstickEvent : public IDEvent
{
public:
    ThumbstickEvent() : xValue(0.0f), yValue(0.0f)
    {
        device = 2;
        eventType = 3;
    }
    void Slot01() override;
    void Slot02() override;

    float xValue;  // 28
    float yValue;  // 2C
};
static_assert(offsetof(ThumbstickEvent, xValue) == 0x28, "stick value offset");

struct StickHandler_96b930
{
    virtual ~StickHandler_96b930();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual bool ProcessStick(ThumbstickEvent* event);  // 05
};

struct RaceSexMenu_96b930
{
    void Function96b930();

    std::uint8_t unk00[0x30];
    StickHandler_96b930 handler30;  // 30
    std::uint8_t unk38[0x158];
    float value190;                 // 190
};
static_assert(offsetof(RaceSexMenu_96b930, handler30) == 0x30, "input handler offset");
static_assert(offsetof(RaceSexMenu_96b930, value190) == 0x190, "saved graph value offset");
