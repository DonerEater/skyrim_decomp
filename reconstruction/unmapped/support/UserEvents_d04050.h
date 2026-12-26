// Source exposure: mixed (binary-analysis of the pinned image listing; bscore/BSFixedString.h, unmapped/support/FreeFunction_549640.h labelled there; community and type names through them, of which no text stands in this file).
// Code origin: adapted from this project's reconstruction of 0x1177a90 (reconstruction/unmapped/support/MenuStringArray_1177a90.cpp).
// SPDX-License-Identifier: CC0-1.0
// UserEvents, UserEventsRegistration, UserEventsRegistration::UserEventsRegistration, UserEventsRegistration::~UserEventsRegistration, UserEventsRegistration::reserved, g_userEvents32048d0, UserEvents::UserEvents, UserEvents::registration, owner: GUESS(low); the table of input event names that other merged units read through this global
// UserEvents::forward, UserEvents::back, UserEvents::strafeLeft, UserEvents::strafeRight, UserEvents::move, UserEvents::look, UserEvents::activate, UserEvents::leftAttackBlock, UserEvents::rightAttackBlock, UserEvents::dualAttack, UserEvents::forceRelease, UserEvents::pause, UserEvents::readyWeapon, UserEvents::togglePOV, UserEvents::jump, UserEvents::journal, UserEvents::sprint: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::sneak, UserEvents::shout, UserEvents::kinectShout, UserEvents::grab, UserEvents::run, UserEvents::toggleAlwaysRun, UserEvents::autoMove, UserEvents::quicksave, UserEvents::quickload, UserEvents::newSave, UserEvents::inventory, UserEvents::stats, UserEvents::map, UserEvents::screenshot, UserEvents::multiScreenshot, UserEvents::console, UserEvents::cameraPath: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::tweenMenu, UserEvents::takeAll, UserEvents::accept, UserEvents::cancel, UserEvents::up, UserEvents::down, UserEvents::left, UserEvents::right, UserEvents::pageUp, UserEvents::pageDown, UserEvents::pick, UserEvents::pickNext, UserEvents::pickPrevious, UserEvents::cursor, UserEvents::kinect, UserEvents::sprintStart, UserEvents::sprintStop: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::sneakStart, UserEvents::sneakStop, UserEvents::blockStart, UserEvents::blockStop, UserEvents::blockBash, UserEvents::attackStart, UserEvents::attackPowerStart, UserEvents::reverseDirection, UserEvents::unequip, UserEvents::zoomIn, UserEvents::zoomOut, UserEvents::rotateItem, UserEvents::leftStick, UserEvents::prevPage, UserEvents::nextPage, UserEvents::prevSubPage, UserEvents::nextSubPage: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::leftEquip, UserEvents::rightEquip, UserEvents::toggleFavorite, UserEvents::favorites, UserEvents::hotkey1, UserEvents::hotkey2, UserEvents::hotkey3, UserEvents::hotkey4, UserEvents::hotkey5, UserEvents::hotkey6, UserEvents::hotkey7, UserEvents::hotkey8, UserEvents::quickInventory, UserEvents::quickMagic, UserEvents::quickStats, UserEvents::quickMap, UserEvents::toggleCursor: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::wait, UserEvents::click, UserEvents::mapLookMode, UserEvents::equip, UserEvents::dropItem, UserEvents::rotate, UserEvents::nextFocus, UserEvents::previousFocus, UserEvents::setActiveQuest, UserEvents::placePlayerMarker, UserEvents::xButton, UserEvents::yButton, UserEvents::chargeItem, UserEvents::unk318, UserEvents::playerPosition, UserEvents::localMap, UserEvents::localMapMoveMode: GUESS(low); each is named after the text it holds or by its offset
// UserEvents::itemZoom: GUESS(low); each is named after the text it holds or by its offset
// kText_1803ad8, kText_1817278, kText_1845408, kText_184cb30, kText_184d268, kText_1856148, kText_1856154, kText_185615c, kText_185a718: GUESS(low)
// kText_1862b8c, kText_18a7a18, kText_18a7aa8, kText_18a9e84, kText_18ab6b0, kText_191e610, kText_191e620, kText_1935188, kText_1970d20: GUESS(low)
// kText_1971b08, kText_19782c8, kText_197cef0, kText_19872c8, kText_1a275e0, kText_1a275f0, kText_1a27600, kText_1a27618, kText_1a27628: GUESS(low)
// kText_1a27638, kText_1a27648, kText_1a27658, kText_1a27660, kText_1a2766c, kText_1a27678, kText_1a27690, kText_1a276a0, kText_1a276a8: GUESS(low)
// kText_1a276b0, kText_1a276c0, kText_1a276d4, kText_1a276e0, kText_1a276ec, kText_1a276f8, kText_1a27708, kText_1a27718, kText_1a27720: GUESS(low)
// kText_1a27728, kText_1a27738, kText_1a27748, kText_1a27758, kText_1a27768, kText_1a27778, kText_1a27788, kText_1a277a0, kText_1a277b8: GUESS(low)
// kText_1a277c0, kText_1a277d0, kText_1a277e0, kText_1a277f0, kText_1a27800, kText_1a27810, kText_1a27820, kText_1a27830, kText_1a27840: GUESS(low)
// kText_1a27850, kText_1a27858, kText_1a27860, kText_1a27868, kText_1a27870, kText_1a27878, kText_1a27880, kText_1a27888, kText_1a27890: GUESS(low)
// kText_1a278a0, kText_1a278b0, kText_1a278c0, kText_1a278d0, kText_1a278e0, kText_1a278f0, kText_1a27900, kText_1a27910, kText_1a27920: GUESS(low)
// kText_1a27938, kText_1a27940, kText_1a27948, kText_1a27958, kText_1a27968, kText_1a27978, kText_1a27990, kText_1b54438, kText_1b54440: GUESS(low)
// kText_1b54478, kText_1b54480, kText_1b54488, kText_1b54490, kText_1b54498, kText_1b544a0, kText_1b544a8, kText_1b544b0, kText_1b544bc: GUESS(low)
// kText_1b544c8, kText_1b54550, kText_1b54570: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_549640.h"

// The event names as the game holds them.
extern const char kText_1803ad8[];  // rva: 0x1803ad8
extern const char kText_1817278[];  // rva: 0x1817278
extern const char kText_1845408[];  // rva: 0x1845408
extern const char kText_184cb30[];  // rva: 0x184cb30
extern const char kText_184d268[];  // rva: 0x184d268
extern const char kText_1856148[];  // rva: 0x1856148
extern const char kText_1856154[];  // rva: 0x1856154
extern const char kText_185615c[];  // rva: 0x185615c
extern const char kText_185a718[];  // rva: 0x185a718
extern const char kText_1862b8c[];  // rva: 0x1862b8c
extern const char kText_18a7a18[];  // rva: 0x18a7a18
extern const char kText_18a7aa8[];  // rva: 0x18a7aa8
extern const char kText_18a9e84[];  // rva: 0x18a9e84
extern const char kText_18ab6b0[];  // rva: 0x18ab6b0
extern const char kText_191e610[];  // rva: 0x191e610
extern const char kText_191e620[];  // rva: 0x191e620
extern const char kText_1935188[];  // rva: 0x1935188
extern const char kText_1970d20[];  // rva: 0x1970d20
extern const char kText_1971b08[];  // rva: 0x1971b08
extern const char kText_19782c8[];  // rva: 0x19782c8
extern const char kText_197cef0[];  // rva: 0x197cef0
extern const char kText_19872c8[];  // rva: 0x19872c8
extern const char kText_1a275e0[];  // rva: 0x1a275e0
extern const char kText_1a275f0[];  // rva: 0x1a275f0
extern const char kText_1a27600[];  // rva: 0x1a27600
extern const char kText_1a27618[];  // rva: 0x1a27618
extern const char kText_1a27628[];  // rva: 0x1a27628
extern const char kText_1a27638[];  // rva: 0x1a27638
extern const char kText_1a27648[];  // rva: 0x1a27648
extern const char kText_1a27658[];  // rva: 0x1a27658
extern const char kText_1a27660[];  // rva: 0x1a27660
extern const char kText_1a2766c[];  // rva: 0x1a2766c
extern const char kText_1a27678[];  // rva: 0x1a27678
extern const char kText_1a27690[];  // rva: 0x1a27690
extern const char kText_1a276a0[];  // rva: 0x1a276a0
extern const char kText_1a276a8[];  // rva: 0x1a276a8
extern const char kText_1a276b0[];  // rva: 0x1a276b0
extern const char kText_1a276c0[];  // rva: 0x1a276c0
extern const char kText_1a276d4[];  // rva: 0x1a276d4
extern const char kText_1a276e0[];  // rva: 0x1a276e0
extern const char kText_1a276ec[];  // rva: 0x1a276ec
extern const char kText_1a276f8[];  // rva: 0x1a276f8
extern const char kText_1a27708[];  // rva: 0x1a27708
extern const char kText_1a27718[];  // rva: 0x1a27718
extern const char kText_1a27720[];  // rva: 0x1a27720
extern const char kText_1a27728[];  // rva: 0x1a27728
extern const char kText_1a27738[];  // rva: 0x1a27738
extern const char kText_1a27748[];  // rva: 0x1a27748
extern const char kText_1a27758[];  // rva: 0x1a27758
extern const char kText_1a27768[];  // rva: 0x1a27768
extern const char kText_1a27778[];  // rva: 0x1a27778
extern const char kText_1a27788[];  // rva: 0x1a27788
extern const char kText_1a277a0[];  // rva: 0x1a277a0
extern const char kText_1a277b8[];  // rva: 0x1a277b8
extern const char kText_1a277c0[];  // rva: 0x1a277c0
extern const char kText_1a277d0[];  // rva: 0x1a277d0
extern const char kText_1a277e0[];  // rva: 0x1a277e0
extern const char kText_1a277f0[];  // rva: 0x1a277f0
extern const char kText_1a27800[];  // rva: 0x1a27800
extern const char kText_1a27810[];  // rva: 0x1a27810
extern const char kText_1a27820[];  // rva: 0x1a27820
extern const char kText_1a27830[];  // rva: 0x1a27830
extern const char kText_1a27840[];  // rva: 0x1a27840
extern const char kText_1a27850[];  // rva: 0x1a27850
extern const char kText_1a27858[];  // rva: 0x1a27858
extern const char kText_1a27860[];  // rva: 0x1a27860
extern const char kText_1a27868[];  // rva: 0x1a27868
extern const char kText_1a27870[];  // rva: 0x1a27870
extern const char kText_1a27878[];  // rva: 0x1a27878
extern const char kText_1a27880[];  // rva: 0x1a27880
extern const char kText_1a27888[];  // rva: 0x1a27888
extern const char kText_1a27890[];  // rva: 0x1a27890
extern const char kText_1a278a0[];  // rva: 0x1a278a0
extern const char kText_1a278b0[];  // rva: 0x1a278b0
extern const char kText_1a278c0[];  // rva: 0x1a278c0
extern const char kText_1a278d0[];  // rva: 0x1a278d0
extern const char kText_1a278e0[];  // rva: 0x1a278e0
extern const char kText_1a278f0[];  // rva: 0x1a278f0
extern const char kText_1a27900[];  // rva: 0x1a27900
extern const char kText_1a27910[];  // rva: 0x1a27910
extern const char kText_1a27920[];  // rva: 0x1a27920
extern const char kText_1a27938[];  // rva: 0x1a27938
extern const char kText_1a27940[];  // rva: 0x1a27940
extern const char kText_1a27948[];  // rva: 0x1a27948
extern const char kText_1a27958[];  // rva: 0x1a27958
extern const char kText_1a27968[];  // rva: 0x1a27968
extern const char kText_1a27978[];  // rva: 0x1a27978
extern const char kText_1a27990[];  // rva: 0x1a27990
extern const char kText_1b54438[];  // rva: 0x1b54438
extern const char kText_1b54440[];  // rva: 0x1b54440
extern const char kText_1b54478[];  // rva: 0x1b54478
extern const char kText_1b54480[];  // rva: 0x1b54480
extern const char kText_1b54488[];  // rva: 0x1b54488
extern const char kText_1b54490[];  // rva: 0x1b54490
extern const char kText_1b54498[];  // rva: 0x1b54498
extern const char kText_1b544a0[];  // rva: 0x1b544a0
extern const char kText_1b544a8[];  // rva: 0x1b544a8
extern const char kText_1b544b0[];  // rva: 0x1b544b0
extern const char kText_1b544bc[];  // rva: 0x1b544bc
extern const char kText_1b544c8[];  // rva: 0x1b544c8
extern const char kText_1b54550[];  // rva: 0x1b54550
extern const char kText_1b54570[];  // rva: 0x1b54570

class UserEvents;
extern UserEvents* g_userEvents32048d0;

// Publishes the table as the single instance for as long as it lives.
struct UserEventsRegistration
{
    // Records the table as the single instance.
    explicit UserEventsRegistration(UserEvents* owner)
    {
        g_userEvents32048d0 = owner;
    }

    ~UserEventsRegistration();

    void* reserved;
};

// The names of the input events the game reacts to.
class UserEvents
{
public:
    UserEvents();

    UserEventsRegistration registration;  // 000
    BSFixedString forward;  // 008
    BSFixedString back;  // 010
    BSFixedString strafeLeft;  // 018
    BSFixedString strafeRight;  // 020
    BSFixedString move;  // 028
    BSFixedString look;  // 030
    BSFixedString activate;  // 038
    BSFixedString leftAttackBlock;  // 040
    BSFixedString rightAttackBlock;  // 048
    BSFixedString dualAttack;  // 050
    BSFixedString forceRelease;  // 058
    BSFixedString pause;  // 060
    BSFixedString readyWeapon;  // 068
    BSFixedString togglePOV;  // 070
    BSFixedString jump;  // 078
    BSFixedString journal;  // 080
    BSFixedString sprint;  // 088
    BSFixedString sneak;  // 090
    BSFixedString shout;  // 098
    BSFixedString kinectShout;  // 0A0
    BSFixedString grab;  // 0A8
    BSFixedString run;  // 0B0
    BSFixedString toggleAlwaysRun;  // 0B8
    BSFixedString autoMove;  // 0C0
    BSFixedString quicksave;  // 0C8
    BSFixedString quickload;  // 0D0
    BSFixedString newSave;  // 0D8
    BSFixedString inventory;  // 0E0
    BSFixedString stats;  // 0E8
    BSFixedString map;  // 0F0
    BSFixedString screenshot;  // 0F8
    BSFixedString multiScreenshot;  // 100
    BSFixedString console;  // 108
    BSFixedString cameraPath;  // 110
    BSFixedString tweenMenu;  // 118
    BSFixedString takeAll;  // 120
    BSFixedString accept;  // 128
    BSFixedString cancel;  // 130
    BSFixedString up;  // 138
    BSFixedString down;  // 140
    BSFixedString left;  // 148
    BSFixedString right;  // 150
    BSFixedString pageUp;  // 158
    BSFixedString pageDown;  // 160
    BSFixedString pick;  // 168
    BSFixedString pickNext;  // 170
    BSFixedString pickPrevious;  // 178
    BSFixedString cursor;  // 180
    BSFixedString kinect;  // 188
    BSFixedStringCI sprintStart;  // 190
    BSFixedStringCI sprintStop;  // 198
    BSFixedStringCI sneakStart;  // 1A0
    BSFixedStringCI sneakStop;  // 1A8
    BSFixedStringCI blockStart;  // 1B0
    BSFixedStringCI blockStop;  // 1B8
    BSFixedStringCI blockBash;  // 1C0
    BSFixedStringCI attackStart;  // 1C8
    BSFixedStringCI attackPowerStart;  // 1D0
    BSFixedStringCI reverseDirection;  // 1D8
    BSFixedStringCI unequip;  // 1E0
    BSFixedString zoomIn;  // 1E8
    BSFixedString zoomOut;  // 1F0
    BSFixedString rotateItem;  // 1F8
    BSFixedString leftStick;  // 200
    BSFixedString prevPage;  // 208
    BSFixedString nextPage;  // 210
    BSFixedString prevSubPage;  // 218
    BSFixedString nextSubPage;  // 220
    BSFixedString leftEquip;  // 228
    BSFixedString rightEquip;  // 230
    BSFixedString toggleFavorite;  // 238
    BSFixedString favorites;  // 240
    BSFixedString hotkey1;  // 248
    BSFixedString hotkey2;  // 250
    BSFixedString hotkey3;  // 258
    BSFixedString hotkey4;  // 260
    BSFixedString hotkey5;  // 268
    BSFixedString hotkey6;  // 270
    BSFixedString hotkey7;  // 278
    BSFixedString hotkey8;  // 280
    BSFixedString quickInventory;  // 288
    BSFixedString quickMagic;  // 290
    BSFixedString quickStats;  // 298
    BSFixedString quickMap;  // 2A0
    BSFixedString toggleCursor;  // 2A8
    BSFixedString wait;  // 2B0
    BSFixedString click;  // 2B8
    BSFixedString mapLookMode;  // 2C0
    BSFixedString equip;  // 2C8
    BSFixedString dropItem;  // 2D0
    BSFixedString rotate;  // 2D8
    BSFixedString nextFocus;  // 2E0
    BSFixedString previousFocus;  // 2E8
    BSFixedString setActiveQuest;  // 2F0
    BSFixedString placePlayerMarker;  // 2F8
    BSFixedString xButton;  // 300
    BSFixedString yButton;  // 308
    BSFixedString chargeItem;  // 310
    BSFixedString unk318;  // 318
    BSFixedString playerPosition;  // 320
    BSFixedString localMap;  // 328
    BSFixedString localMapMoveMode;  // 330
    BSFixedString itemZoom;  // 338
};
static_assert(sizeof(UserEvents) == 0x340, "UserEvents size");

// compared: 0xd04050
