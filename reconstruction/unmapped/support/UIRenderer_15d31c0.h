// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIDevice, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, EndText, Unk0E, Draw, UIBatch, End, g_batchKind, g_batch, g_device, UIRenderer, EndBatch: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class UIDevice
{
public:
    virtual ~UIDevice();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void EndText();  // 0D
    virtual void Unk0E();
    virtual void Draw(const void* a_item);  // 0F
};
struct UIBatch
{
    void End();  // callee at 0x1181bb0
};
extern std::int32_t g_batchKind;
extern UIBatch*     g_batch;
extern UIDevice*    g_device;
struct UIRenderer
{
    static void Draw(const void* a_item);
};
// Sends what was collected so far.
inline void EndBatch()
{
    switch (g_batchKind) {
    case 0:
        return;
    case 1:
        g_device->EndText();
        break;
    case 2:
        g_batch->End();
        break;
    }
    g_batchKind = 0;
}
