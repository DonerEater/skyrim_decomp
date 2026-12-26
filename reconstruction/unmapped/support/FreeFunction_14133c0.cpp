// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release).
// Code origin: adapted from crypt_register_hash.c of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: register_hash, from libtom/libtomcrypt@bbc52b9e src/misc/crypt/crypt_register_hash.c (public domain); changed: conditional blocks resolved, file and line of the assertion given as arguments, the mutex calls left out.
// 0x14133c0 register_hash
// CI hash: 0x14133c0 ?register_hash@@YAHPEBUltc_hash_descriptor@@@Z
// x: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
#include "FreeFunction_14133c0.h"

/**
   Register a hash with the descriptor table
   @param hash   The hash you wish to register
   @return value >= 0 if successfully added (or already present), -1 if unsuccessful
*/
// crypt_register_hash.c:23
int register_hash(const struct ltc_hash_descriptor *hash)
{
   int x;

   LTC_ARGCHK(hash != NULL, kRegisterHashSourceFile, 25);

   /* is it already registered? */
   for (x = 0; x < TAB_SIZE; x++) {
       if (memcmp(&hash_descriptor[x], hash, sizeof(struct ltc_hash_descriptor)) == 0) {
          return x;
       }
   }

   /* find a blank spot */
   for (x = 0; x < TAB_SIZE; x++) {
       if (hash_descriptor[x].name == NULL) {
          memcpy(&hash_descriptor[x], hash, sizeof(struct ltc_hash_descriptor));
          return x;
       }
   }

   /* no spot */
   return -1;
}
