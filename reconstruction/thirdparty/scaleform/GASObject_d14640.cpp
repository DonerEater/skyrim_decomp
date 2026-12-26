// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd14640 GASObject_d14640::SetUserData
// Adapted bodies: none.
#include "GASObject_d14640.h"

// Replace the user data holder and tell the user data which object (or character handle) it now belongs to.
void GASObject_d14640::SetUserData(MovieView_d14640* a_movie, UserData_d14640* a_userData, bool a_isDisplayObject)
{
    if (userDataHolder) {
        delete userDataHolder;
    }
    userDataHolder = new (this) UserDataHolder_d14640(a_movie, a_userData);
    if (a_userData) {
        if (a_isDisplayObject) {
            a_userData->SetLastObjectValue(a_movie->objectInterface, ToCharacter()->GetCharacterHandle(), a_isDisplayObject);
        } else {
            a_userData->SetLastObjectValue(a_movie->objectInterface, this, a_isDisplayObject);
        }
    }
}
