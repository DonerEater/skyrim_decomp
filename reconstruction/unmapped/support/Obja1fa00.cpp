// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa1fa00 Obja1fa00::Functiona1fa00
// CI hash: 0xa1fa00 ?Functiona1fa00@Obja1fa00@@QEAAXIPEAXPEAUDataCa1fa00@@I@Z
// Adapted bodies: none.
// Labels: Obja1fa00.h.
#include "Obja1fa00.h"

// guess: the script function that writes the text a_arg3 with the severity a_arg4 to the script log. It does nothing
// while the log is off; for a severity of 3 or more it hands a formatted message to Vfunc02 instead.
void Obja1fa00::Functiona1fa00(std::uint32_t a_arg1, void* a_arg2, DataCa1fa00* a_arg3, std::uint32_t a_arg4)
{
    char buffer[0x80];
    if (g_unka1fa00_2 != 0)
    {
        if (a_arg4 >= 3)
        {
            Function118990(buffer, sizeof(buffer), kText_199d9a8, a_arg4);
            Vfunc02(buffer, a_arg1, 2);
            return;
        }
        Callee1499d90(&g_unka1fa00_0->unk288, a_arg3->unk00, a_arg4);
    }
}
