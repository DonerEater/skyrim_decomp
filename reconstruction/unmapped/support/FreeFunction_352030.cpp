// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim_shared/audio/BGSSoundCategory_329260.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x352030 FadeSFX
// CI hash: 0x352030 ?FadeSFX@@YA_NPEBXPEAX1111AEANAEAI@Z
// Adapted bodies: none
#include "FreeFunction_352030.h"

// Parses a fade duration in seconds, clamps it to [0, 60], and fades the SFX sound category.
bool FadeSFX(
    const void*    paramInfo,
    void*          scriptData,
    void*          thisObj,
    void*          containingObj,
    void*          scriptObj,
    void*          locals,
    double&,
    std::uint32_t& opcodeOffsetPtr)
{
    float seconds = 1.0f;
    if (ParseParameters352030(paramInfo, scriptData, opcodeOffsetPtr, thisObj, containingObj, scriptObj, locals, &seconds)) {
        BGSSoundCategory* cat = LookupForm352030(0x91);
        if (cat) {
            if (seconds > 60.0f) {
                seconds = 60.0f;
            } else if (!(seconds >= 0.0f)) {
                seconds = 0.0f;
            }
            SoundFader352030 fader(cat);
            fader.FadeMs(static_cast<std::int32_t>(seconds * 1000.0f));
        }
    }
    return true;
}
