// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd2f210 Functiond2f210
// Adapted bodies: none.
#include "FreeFunction_d2f210.h"

// Handles WaitForFrame / WaitForFrame2 opcodes by resolving the target frame and skipping actions if not yet loaded.
void Functiond2f210(ActionExec_d2f210* self, ActionData_d2f210* data, std::uint32_t opcode)
{
    std::uint32_t frame = 0u;
    ActionEnv_d2f210* env = self->env00;
    TargetSprite_d2f210* target = ((env->flags186 & 2u) == 0u)
        ? env->holderE8->field98.GetTarget_d14810()
        : nullptr;

    bool ok;
    std::uint32_t skipCount;
    if (opcode == 0x8Au) {
        const std::uint8_t* inst = self->buf10 + self->pc28;
        ok = true;
        frame = static_cast<std::uint32_t>(inst[3]) | (static_cast<std::uint32_t>(inst[4]) << 8);
        skipCount = inst[5];
    } else {
        ok = data->ResolveFrame_d2dd20(self->env00, self->env00->stack10.top00, 0u, &frame);
        skipCount = self->buf10[self->pc28 + 3];
        self->env00->stack10.Pop();
    }

    if (target != nullptr && ok) {
        std::uint32_t totalFrames = target->def110->GetFrameCount50();
        if (totalFrames != 0u && frame >= totalFrames) {
            frame = totalFrames - 1u;
        }
        if (frame >= target->GetLoadingFrame_d612b0()) {
            std::uint32_t bufLen = data->bufInfo10->len18;
            std::uint32_t pos = self->nextPc24;
            for (std::uint32_t i = 0u; i < skipCount; ++i) {
                if (pos >= bufLen) {
                    return;
                }
                std::uint8_t action = self->buf10[pos++];
                if ((action & 0x80u) != 0u) {
                    std::uint32_t lo = self->buf10[pos];
                    std::uint32_t hi = self->buf10[pos + 1u];
                    pos += 2u + (lo | (hi << 8));
                }
            }
            if (pos < bufLen) {
                self->nextPc24 = pos;
            }
        }
    }
}
