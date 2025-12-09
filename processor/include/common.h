#ifndef __COMMON_H__
#define __COMMON_H__

#include <stdint.h>
#include <inttypes.h>
#include <stdbool.h>
#include <string.h>

#include <macro.h>
#include <assert.h>
#include <stdlib.h>

typedef __int128 int128_t;
typedef unsigned __int128 uint128_t;

typedef MUXDEF(CONFIG_ISA64, uint64_t, uint32_t) word_t;
typedef MUXDEF(CONFIG_ISA64, int64_t, int32_t)  sword_t;
typedef MUXDEF(CONFIG_ISA64, uint128_t, uint64_t) dword_t;
typedef MUXDEF(CONFIG_ISA64, int128_t, int64_t)  sdword_t;

#define XLEN MUXDEF(CONFIG_ISA64, 64, 32)
#define INT_XLEN_MIN MUXDEF(CONFIG_ISA64, INT64_MIN, INT32_MIN)
#define INT_XLEN_MAX MUXDEF(CONFIG_ISA64, INT64_MAX, INT32_MAX)

#define FMT_WORD MUXDEF(CONFIG_ISA64, "0x%016" PRIx64, "0x%08" PRIx32)
#define FMT_4BYTE MUXDEF(CONFIG_ISA64, "0x%08" PRIx64, "0x%08" PRIx32)
#define FMT_BYTE MUXDEF(CONFIG_ISA64, "0x%02" PRIx64, "0x%02" PRIx32)

#define FMT_HEX MUXDEF(CONFIG_ISA64, "%" PRIx64, "%" PRIx32)
#define FMT_INT MUXDEF(CONFIG_ISA64, "%" PRId32, "%" PRId32)
#define FMT_UINT MUXDEF(CONFIG_ISA64, "%" PRIu64, "%" PRIu32)

typedef word_t vaddr_t;
typedef MUXDEF(PMEM64, uint64_t, uint32_t) paddr_t;
#define FMT_PADDR MUXDEF(PMEM64, "0x%016" PRIx64, "0x%08" PRIx32)
typedef uint16_t ioaddr_t;

#include <debug.h>

#endif
