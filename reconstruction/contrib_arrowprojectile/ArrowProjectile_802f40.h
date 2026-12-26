// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ArrowProjectile_802f40, Form_802f40, Ref_802f40, Actor_802f40, Target_802f40: GUESS(low) STANDIN
// NotifyShooter, GetShooterHandle, ChecksShooter, AsActor, AcceptsTarget, Slot227, Helper_6cd2f0, ShooterPtr_802f40: GUESS(low)
// Slot001, Slot002, Slot003, Slot004, Slot005, Slot006, Slot007, Slot008, Slot009, Slot010, Slot011, Slot012, Slot013, Slot014, Slot015, Slot016, Slot017, Slot018, Slot019, Slot020, Slot021, Slot022, Slot023, Slot024, Slot025, Slot026, Slot027, Slot028, Slot029, Slot030, Slot031, Slot032, Slot033, Slot034, Slot035, Slot036, Slot037, Slot038, Slot039, Slot040, Slot041, Slot042, Slot043, Slot044, Slot045, Slot046, Slot047, Slot048, Slot049, Slot050, Slot051, Slot052, Slot053, Slot054, Slot055, Slot056, Slot057, Slot058, Slot059, Slot060, Slot061, Slot062, Slot063, Slot064, Slot065, Slot066, Slot067, Slot068, Slot069, Slot070, Slot071, Slot072, Slot073, Slot074, Slot075, Slot076, Slot077, Slot078, Slot079, Slot080, Slot081, Slot082, Slot083, Slot084, Slot085, Slot086, Slot087, Slot088, Slot089, Slot090, Slot091, Slot092, Slot093, Slot094, Slot095, Slot096, Slot097, Slot098, Slot099, Slot100, Slot101, Slot102, Slot103, Slot104, Slot105, Slot106, Slot107, Slot108, Slot109, Slot110, Slot111, Slot112, Slot113, Slot114, Slot115, Slot116, Slot117, Slot118, Slot119, Slot120, Slot121, Slot122, Slot123, Slot124, Slot125, Slot126, Slot127, Slot128, Slot129, Slot130, Slot131, Slot132, Slot133, Slot134, Slot135, Slot136, Slot137, Slot138, Slot139, Slot140, Slot141, Slot142, Slot143, Slot144, Slot145, Slot146, Slot147, Slot148, Slot149, Slot150, Slot151, Slot152, Slot153, Slot154, Slot155, Slot156, Slot157, Slot158, Slot159, Slot160, Slot161, Slot162, Slot163, Slot164, Slot165, Slot166, Slot167, Slot168, Slot169, Slot170, Slot171, Slot172, Slot173, Slot174, Slot175, Slot176, Slot177, Slot178, Slot179, Slot180, Slot181, Slot182, Slot183, Slot184, Slot185, Slot186, Slot187, Slot188, Slot189, Slot190, Slot191, Slot192, Slot193, Slot194, Slot195, Slot196, Slot197, Slot198, Slot199, Slot200, Slot201, Slot202, Slot203, Slot204, Slot205, Slot206, Slot207, Slot208, Slot209, Slot210, Slot211, Slot212, Slot213, Slot215, Slot216, Slot217, Slot218, Slot219, Slot220, Slot221, Slot222, Slot223, Slot224, Slot225, Slot226: GUESS(low); unknown slots that keep the two called slots in place
// shooterHandle, projectileFlags, formType, kActorFormType, kCheckShooterShift, target, projectile, flag, shooter, actor, unk08, unk1B, unk12C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

class Form_802f40
{
public:
    virtual ~Form_802f40();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(Form_802f40, formType) == 0x1A, "formType offset");
static_assert(sizeof(Form_802f40) == 0x20, "form size");

struct Target_802f40;
class ArrowProjectile_802f40;
class Actor_802f40;

class Ref_802f40 : public Form_802f40, public BSHandleRefObject
{
public:
    static const std::uint8_t kActorFormType = 0x3E;

    // The reference as an actor, or null when it is of another form type.
    Actor_802f40* AsActor();
};

class Actor_802f40 : public Ref_802f40
{
public:
    virtual void Slot001(); virtual void Slot002(); virtual void Slot003(); virtual void Slot004(); virtual void Slot005(); virtual void Slot006();
    virtual void Slot007(); virtual void Slot008(); virtual void Slot009(); virtual void Slot010(); virtual void Slot011(); virtual void Slot012();
    virtual void Slot013(); virtual void Slot014(); virtual void Slot015(); virtual void Slot016(); virtual void Slot017(); virtual void Slot018();
    virtual void Slot019(); virtual void Slot020(); virtual void Slot021(); virtual void Slot022(); virtual void Slot023(); virtual void Slot024();
    virtual void Slot025(); virtual void Slot026(); virtual void Slot027(); virtual void Slot028(); virtual void Slot029(); virtual void Slot030();
    virtual void Slot031(); virtual void Slot032(); virtual void Slot033(); virtual void Slot034(); virtual void Slot035(); virtual void Slot036();
    virtual void Slot037(); virtual void Slot038(); virtual void Slot039(); virtual void Slot040(); virtual void Slot041(); virtual void Slot042();
    virtual void Slot043(); virtual void Slot044(); virtual void Slot045(); virtual void Slot046(); virtual void Slot047(); virtual void Slot048();
    virtual void Slot049(); virtual void Slot050(); virtual void Slot051(); virtual void Slot052(); virtual void Slot053(); virtual void Slot054();
    virtual void Slot055(); virtual void Slot056(); virtual void Slot057(); virtual void Slot058(); virtual void Slot059(); virtual void Slot060();
    virtual void Slot061(); virtual void Slot062(); virtual void Slot063(); virtual void Slot064(); virtual void Slot065(); virtual void Slot066();
    virtual void Slot067(); virtual void Slot068(); virtual void Slot069(); virtual void Slot070(); virtual void Slot071(); virtual void Slot072();
    virtual void Slot073(); virtual void Slot074(); virtual void Slot075(); virtual void Slot076(); virtual void Slot077(); virtual void Slot078();
    virtual void Slot079(); virtual void Slot080(); virtual void Slot081(); virtual void Slot082(); virtual void Slot083(); virtual void Slot084();
    virtual void Slot085(); virtual void Slot086(); virtual void Slot087(); virtual void Slot088(); virtual void Slot089(); virtual void Slot090();
    virtual void Slot091(); virtual void Slot092(); virtual void Slot093(); virtual void Slot094(); virtual void Slot095(); virtual void Slot096();
    virtual void Slot097(); virtual void Slot098(); virtual void Slot099(); virtual void Slot100(); virtual void Slot101(); virtual void Slot102();
    virtual void Slot103(); virtual void Slot104(); virtual void Slot105(); virtual void Slot106(); virtual void Slot107(); virtual void Slot108();
    virtual void Slot109(); virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113(); virtual void Slot114();
    virtual void Slot115(); virtual void Slot116(); virtual void Slot117(); virtual void Slot118(); virtual void Slot119(); virtual void Slot120();
    virtual void Slot121(); virtual void Slot122(); virtual void Slot123(); virtual void Slot124(); virtual void Slot125(); virtual void Slot126();
    virtual void Slot127(); virtual void Slot128(); virtual void Slot129(); virtual void Slot130(); virtual void Slot131(); virtual void Slot132();
    virtual void Slot133(); virtual void Slot134(); virtual void Slot135(); virtual void Slot136(); virtual void Slot137(); virtual void Slot138();
    virtual void Slot139(); virtual void Slot140(); virtual void Slot141(); virtual void Slot142(); virtual void Slot143(); virtual void Slot144();
    virtual void Slot145(); virtual void Slot146(); virtual void Slot147(); virtual void Slot148(); virtual void Slot149(); virtual void Slot150();
    virtual void Slot151(); virtual void Slot152(); virtual void Slot153(); virtual void Slot154(); virtual void Slot155(); virtual void Slot156();
    virtual void Slot157(); virtual void Slot158(); virtual void Slot159(); virtual void Slot160(); virtual void Slot161(); virtual void Slot162();
    virtual void Slot163(); virtual void Slot164(); virtual void Slot165(); virtual void Slot166(); virtual void Slot167(); virtual void Slot168();
    virtual void Slot169(); virtual void Slot170(); virtual void Slot171(); virtual void Slot172(); virtual void Slot173(); virtual void Slot174();
    virtual void Slot175(); virtual void Slot176(); virtual void Slot177(); virtual void Slot178(); virtual void Slot179(); virtual void Slot180();
    virtual void Slot181(); virtual void Slot182(); virtual void Slot183(); virtual void Slot184(); virtual void Slot185(); virtual void Slot186();
    virtual void Slot187(); virtual void Slot188(); virtual void Slot189(); virtual void Slot190(); virtual void Slot191(); virtual void Slot192();
    virtual void Slot193(); virtual void Slot194(); virtual void Slot195(); virtual void Slot196(); virtual void Slot197(); virtual void Slot198();
    virtual void Slot199(); virtual void Slot200(); virtual void Slot201(); virtual void Slot202(); virtual void Slot203(); virtual void Slot204();
    virtual void Slot205(); virtual void Slot206(); virtual void Slot207(); virtual void Slot208(); virtual void Slot209(); virtual void Slot210();
    virtual void Slot211(); virtual void Slot212(); virtual void Slot213();
    virtual bool AcceptsTarget(Target_802f40* target);  // 214
    virtual void Slot215(); virtual void Slot216(); virtual void Slot217(); virtual void Slot218(); virtual void Slot219(); virtual void Slot220();
    virtual void Slot221(); virtual void Slot222(); virtual void Slot223(); virtual void Slot224(); virtual void Slot225(); virtual void Slot226();
    virtual bool Slot227();  // 227

    void Helper_6cd2f0(Target_802f40* target, ArrowProjectile_802f40* projectile, bool flag);
};

inline Actor_802f40* Ref_802f40::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor_802f40*>(this) : nullptr;
}

using ShooterPtr_802f40 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_802f40>>;

class ArrowProjectile_802f40
{
public:
    static const std::uint32_t kCheckShooterShift = 19;

    virtual ~ArrowProjectile_802f40();

    BSPointerHandle<Ref_802f40> GetShooterHandle() const { return shooterHandle; }
    bool ChecksShooter() const { return ((projectileFlags >> kCheckShooterShift) & 1) != 0; }

    // Tells the shooting actor about the target when it accepts it.
    void NotifyShooter(Target_802f40* target);  // compared: 0x802f40

    std::uint8_t unk08[0x120];
    BSPointerHandle<Ref_802f40> shooterHandle;
    std::uint8_t unk12C[0xA8];
    std::uint32_t projectileFlags;
};
static_assert(offsetof(ArrowProjectile_802f40, shooterHandle) == 0x128, "shooterHandle offset");
static_assert(offsetof(ArrowProjectile_802f40, projectileFlags) == 0x1D4, "projectileFlags offset");
