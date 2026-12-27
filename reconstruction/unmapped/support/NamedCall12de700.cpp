// Source exposure: mixed (the pinned image listing; the merged headers bssystem/WebRequest_1353b50.h and ServiceQueue_13485b0.h, which state their own sources).
// Code origin: original reconstruction from the pinned image listing; the operations are declared as in the merged unit unmapped/support/FreeFunction_1310da0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12e0380 NamedCall12de700::Submit<Operation12d6fc0>
// CI hash: 0x12e0380 ??$Submit@VOperation12d6fc0@@UResponse12da290@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da290@@@@@Z
// 0x12e0670 NamedCall12de700::Submit<Operation12d7000>
// CI hash: 0x12e0670 ??$Submit@VOperation12d7000@@UResponse12da290@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da290@@@@@Z
// 0x12e2220 NamedCall12de700::Submit<Operation12d7240>
// CI hash: 0x12e2220 ??$Submit@VOperation12d7240@@UResponse12da810@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da810@@@@@Z
// 0x12e43a0 NamedCall12de700::Submit<Operation12d7600>
// CI hash: 0x12e43a0 ??$Submit@VOperation12d7600@@UResponse12da550@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da550@@@@@Z
// 0x12e4690 NamedCall12de700::Submit<Operation12d7640>
// CI hash: 0x12e4690 ??$Submit@VOperation12d7640@@UResponse12da600@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da600@@@@@Z
// 0x12e7700 NamedCall12de700::Submit<Operation12d7900>
// CI hash: 0x12e7700 ??$Submit@VOperation12d7900@@UResponse12da550@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da550@@@@@Z
// 0x12e79f0 NamedCall12de700::Submit<Operation12d7940>
// CI hash: 0x12e79f0 ??$Submit@VOperation12d7940@@UResponse12da600@@@NamedCall12de700@@SA?AVServiceResult@@_KPEBDAEAV?$ResponseFactory@UResponse12da600@@@@@Z
// Adapted bodies: the order of the checks and the hand-over, from Function1310da0 in unmapped/support/FreeFunction_1310da0.cpp (this project, CC0-1.0)
#include "NamedCall12de700.h"

// The calls that need a name.
template ServiceResult NamedCall12de700::Submit<Operation12d6fc0>(std::uint64_t, const char*, ResponseFactory<Response12da290>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7000>(std::uint64_t, const char*, ResponseFactory<Response12da290>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7240>(std::uint64_t, const char*, ResponseFactory<Response12da810>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7600>(std::uint64_t, const char*, ResponseFactory<Response12da550>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7640>(std::uint64_t, const char*, ResponseFactory<Response12da600>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7900>(std::uint64_t, const char*, ResponseFactory<Response12da550>&);
template ServiceResult NamedCall12de700::Submit<Operation12d7940>(std::uint64_t, const char*, ResponseFactory<Response12da600>&);
