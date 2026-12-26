// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SceneBlock505710, BlockSource505710, BlockSettings505710, SceneNode505710, SceneObject505710, UpdateData505710, Attach, AttachChild, Function505970, Function518fa0, GetLevel, UpdateObject, a_data, context, a_firstFree, a_object, data, flags, g_sceneNode3203540, isAttached, kMemoryContext, kLevelShift, block, level, object, settings, source, time, unk00, unk08, unk10, unk40, unk43, topLevel: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0a, Slot0b, Slot0c, Slot0d, Slot0e, Slot0f, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1a, Slot1b, Slot1c, Slot1d, Slot1e, Slot1f, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2a, Slot2b, Slot2c, Slot2d, Slot2e, Slot2f, Slot30, Slot31, Slot32, Slot33, Slot34: GUESS(low); placeholders for the functions before AttachChild
// AutoMemContext: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>


// What an update of the scene is told.
struct UpdateData505710
{
    // Starts at time zero without flags.
    UpdateData505710() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

class SceneObject505710;

class SceneNode505710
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
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual void Slot0d();
    virtual void Slot0e();
    virtual void Slot0f();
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
    virtual void Slot1a();
    virtual void Slot1b();
    virtual void Slot1c();
    virtual void Slot1d();
    virtual void Slot1e();
    virtual void Slot1f();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2a();
    virtual void Slot2b();
    virtual void Slot2c();
    virtual void Slot2d();
    virtual void Slot2e();
    virtual void Slot2f();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void AttachChild(SceneObject505710* a_object, bool a_firstFree);  // 35

    void UpdateObject(UpdateData505710& a_data);  // callee at 0xee0930
};

extern SceneNode505710* g_sceneNode3203540;  // pointer at 0x3203540

struct BlockSettings505710
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t topLevel;     // 28
};

class BlockSource505710
{
public:
    static constexpr std::uint32_t kLevelShift = 2;

    // The level is kept in units of four.
    std::uint32_t GetLevel() const { return level << kLevelShift; }

    void Function518fa0();  // callee at 0x518fa0

    BlockSettings505710* settings;     // 00
    std::uint8_t         unk08[0x38];  // 08
    std::uint32_t        unk40 : 23;   // 40
    std::uint32_t        level : 8;    // 40
    std::uint32_t        unk43 : 1;    // 40
};

// An object that is attached to the scene once.
class SceneBlock505710
{
public:
    void Function505970();  // callee at 0x505970

    // Puts the object into the scene.
    void Attach();  // compared: 0x505710

    BlockSource505710* source;      // 00
    SceneObject505710* object;      // 08
    bool               unk10;       // 10
    bool               isAttached;  // 11
};
static_assert(offsetof(SceneBlock505710, isAttached) == 0x11, "SceneBlock505710::isAttached offset");
