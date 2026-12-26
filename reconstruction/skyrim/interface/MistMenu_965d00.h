// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu, MistMenu::ambientColors, MistMenu::mistModel, MistMenu::mistModelDBHandle, MistMenu::loadScreenDBHandle, MistMenu::cameraPath, MistMenu::cameraPathNode, MistMenu::cameraPathSequence, MistMenu::cameraPathController, MistMenu::logoShaderProperty, MistMenu::loadScreenModel, MistMenu::originalImageSpace, MistMenu::cameraFOV, MistMenu::angleZ, MistMenu::cameraRotate, MistMenu::showMist, MistMenu::showLoadScreen, MistMenu::unk0A0, MistMenu::unk0A4, MistMenu::unk0A8, MistMenu::unk108, MistMenu::unk10C, MistMenu::unk136, MistMenu::unk137, MistMenu::unk138, MistMenu::unk139: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointers to types not used here are kept bare
// MistMenu::InitLoadScreen3D: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelHandle, ModelHandle::_entry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a short name for the model database's handle type
// a_x, a_y, a_z, NiColor, NiColor::red, NiColor::green, NiColor::blue, a_child: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uiSceneManager3230a00, g_emptyString: GUESS(low); as the merged units name them
// MistMenu::Function965d00, Functionef9110, a_out, a_model, g_mistModelXSetting20bb428, g_mistModelYSetting20bb440, g_mistModelZSetting20bb458, g_mistModelAngleSetting20bb470: GUESS(low)
// unk13A, unk13C: GUESS(low)
// BSIntrusiveRefCounted, IMenu, MenuEventHandler, ModelEntry, NiAVObject, NiMatrix3, NiNode, NiPointer, NiQuaternion, SettingT, SimpleAnimationGraphManagerHolder: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bsmain/Setting_965d00.h"
#include "../../bssystem/ModelEntry_965d00.h"
#include "../../gamebryo/nianimation/SimpleAnimationGraphManagerHolder_965d00.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "IMenu_965d00.h"

// Fills a rotation from the angles about the three axes, in radians.
void Functionef9110(NiQuaternion* a_out, float a_x, float a_y, float a_z);  // callee at 0xef9110

struct NiColor
{
    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

// Refers to a model in the model database.
struct ModelHandle
{
    ModelEntry* _entry;  // 0
};

// Where the mist model stands and how far it is turned, in degrees.
extern SettingT<INISettingCollection> g_mistModelXSetting20bb428;      // rva: 0x20bb428
extern SettingT<INISettingCollection> g_mistModelYSetting20bb440;      // rva: 0x20bb440
extern SettingT<INISettingCollection> g_mistModelZSetting20bb458;      // rva: 0x20bb458
extern SettingT<INISettingCollection> g_mistModelAngleSetting20bb470;  // rva: 0x20bb470

class UI3DSceneManager
{
public:
    void AttachChild(NiAVObject* a_child);  // callee at 0x98aa30
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // rva: 0x3230a00
extern const char g_emptyString[];                 // rva: 0x1b58020

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    void Function965d00();                        // compared: 0x965d00
    void InitLoadScreen3D(const char* a_model);  // callee at 0x966320

    NiColor ambientColors[6];         // 058
    std::uint32_t unk0A0;             // 0A0
    std::uint32_t unk0A4;             // 0A4
    std::uint64_t unk0A8;             // 0A8
    NiPointer<NiNode> mistModel;      // 0B0
    ModelHandle mistModelDBHandle;    // 0B8
    ModelHandle loadScreenDBHandle;   // 0C0
    void* cameraPath;                 // 0C8
    NiPointer<NiNode> cameraPathNode; // 0D0
    void* cameraPathSequence;         // 0D8
    void* cameraPathController;       // 0E0
    void* logoShaderProperty;         // 0E8
    void* loadScreenModel;            // 0F0
    void* originalImageSpace;         // 0F8
    float cameraFOV;                  // 100
    float angleZ;                     // 104
    float unk108;                     // 108
    float unk10C;                     // 10C
    NiMatrix3 cameraRotate;           // 110
    bool showMist;                    // 134
    bool showLoadScreen;              // 135
    std::uint8_t unk136;              // 136
    std::uint8_t unk137;              // 137
    bool unk138;                      // 138
    std::uint8_t unk139;              // 139
    std::uint16_t unk13A;             // 13A
    std::uint32_t unk13C;             // 13C
};
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "MistMenu::mistModel offset");
static_assert(offsetof(MistMenu, unk138) == 0x138, "MistMenu::unk138 offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");
