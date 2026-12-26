// Source exposure: mixed (local binary analysis; public declarations; CommonLibSSE-NG declarations; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing,
// with the class layout from the header beside this file. Names are from CharmedBaryon/CommonLibSSE-NG b93280e (MIT) unless labelled in the header.
// 0x1de5e0 TESActorBaseData::Unk_07
// 0x1de5f0 TESActorBaseData::GetVoiceType
// 0x1de5c0 TESActorBaseData::GetInvulnerable
// 0x1de5d0 TESActorBaseData::GetIsGhost
// 0x1dc630 TESActorBaseData::ClearDataComponent
// 0x1dc5e0 TESActorBaseData::InitializeDataComponent
// 0x1dd650 TESActorBaseData::Function1dd650
// CI hash: 0x1dd650 ?Function1dd650@TESActorBaseData@@QEBACPEBVTESFaction@@_N@Z
// a_flags, a_bit: GUESS(low); parameter names
#include "TESActorBaseData.h"

// gDefaultBaseDisposition: GUESS(low); a byte global at 0x20780f8 copied into baseDisposition
extern std::uint8_t gDefaultBaseDisposition;

namespace
{
    // TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

bool TESActorBaseData::GetIsGhost() const
{
    return TestBit(actorData.actorBaseFlags, 29);
}

bool TESActorBaseData::GetInvulnerable() const
{
    return TestBit(actorData.actorBaseFlags, 31);
}

bool TESActorBaseData::Unk_07()
{
    return true;
}

BGSVoiceType* TESActorBaseData::GetVoiceType()
{
    return voiceType;
}

void TESActorBaseData::ClearDataComponent()
{
    factions.Clear();
}

void TESActorBaseData::InitializeDataComponent()
{
    actorData.level = 1;
    actorData.calcLevelMin = 0;
    actorData.actorBaseFlags = 0;
    actorData.magickaOffset = 0;
    actorData.staminaOffset = 0;
    actorData.healthOffset = 0;
    actorData.calcLevelMax = 0;
    actorData.speedMult = 100;
    actorData.baseDisposition = gDefaultBaseDisposition;
    voiceType = nullptr;
    deathItem = nullptr;
    baseTemplateForm = nullptr;
    actorData.templateUseFlags = 0;
    actorData.bleedoutOverride = 0;
    unk38 = 0;
}

// TESActorBaseData::CopyFromTemplateForms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void TESActorBaseData::CopyFromTemplateForms()
{
}

// Return the rank held in a_faction, or -2 when it is absent or a_flag excludes it.
std::int8_t TESActorBaseData::Function1dd650(const TESFaction* a_faction, bool a_flag) const
{
    std::int8_t rank = -2;
    bool found = false;
    for (auto it = factions.begin(); !found && it != factions.end(); ++it) {
        found = (a_faction == it->faction && (!a_flag || !TestBit(it->faction->flags, 2)));
        if (found) {
            rank = it->rank;
        }
    }
    return rank;
}
