// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; unmapped/support/FreeFunction_13daa80.h and unmapped/support/FreeFunction_1444790.h, labelled there).
// Code origin: adapted from tomcrypt_hash.h, tomcrypt.h and crypt_register_hash.c of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// ltc_hash_descriptor, name, ID, hashsize, blocksize, OID, OIDlen, init, process, done, test, hmac_block, hash, in, inlen, out, key, keylen, outlen: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// TAB_SIZE, hash_descriptor, register_hash: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// kRegisterHashSourceFile: GUESS(low)
// hash_state, CRYPT_OK, CRYPT_INVALID_ARG: from unmapped/support/FreeFunction_1444790.h, labelled there
// LTC_ARGCHK: from unmapped/support/FreeFunction_13daa80.h, labelled there
#pragma once

#include "FreeFunction_13daa80.h"

/* max size of either a cipher/hash/prng descriptor table */
#define TAB_SIZE      32

/** hash descriptor */
struct ltc_hash_descriptor {
    /** name of hash */
    char *name;
    /** internal ID */
    unsigned char ID;
    /** Size of digest in octets */
    unsigned long hashsize;
    /** Input block size in octets */
    unsigned long blocksize;
    /** ASN.1 OID */
    unsigned long OID[16];
    /** Length of DER encoding */
    unsigned long OIDlen;

    /** Init a hash state */
    int (*init)(hash_state *hash);
    /** Process a block of data */
    int (*process)(hash_state *hash, const unsigned char *in, unsigned long inlen);
    /** Produce the digest and store it */
    int (*done)(hash_state *hash, unsigned char *out);
    /** Self-test */
    int (*test)(void);

    /* accelerated hmac callback: if you need to-do multiple packets just use the generic hmac_memory and provide a hash callback */
    int  (*hmac_block)(const unsigned char *key, unsigned long  keylen,
                       const unsigned char *in,  unsigned long  inlen,
                             unsigned char *out, unsigned long *outlen);
};
static_assert(sizeof(ltc_hash_descriptor) == 0x80, "size of ltc_hash_descriptor");

extern struct ltc_hash_descriptor hash_descriptor[TAB_SIZE];  // rva: 0x335a5c0
extern const char kRegisterHashSourceFile[];                  // rva: 0x1b10fa0, the path of crypt_register_hash.c that the assertion names

int register_hash(const struct ltc_hash_descriptor *hash);  // compared: 0x14133c0
