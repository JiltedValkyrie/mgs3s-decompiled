#ifndef MGS3_TYPES_H
#define MGS3_TYPES_H

#include <stdbool.h>
#include <stdint.h>

typedef int8_t    s8;
typedef uint8_t   u8;
typedef int16_t   s16;
typedef uint16_t  u16;
typedef int32_t   s32;
typedef uint32_t  u32;
typedef int64_t   s64;
typedef uint64_t  u64;
typedef float     f32;
typedef double    f64;
typedef uintptr_t uptr;

/* Documented resident memory-mapped global access helper (PS2 EE 32-bit VA). */
#define MGS3_RAM(type, addr) (*((volatile type *)(uptr)(addr)))

#endif /* MGS3_TYPES_H */
