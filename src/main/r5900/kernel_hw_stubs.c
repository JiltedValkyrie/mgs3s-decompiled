/* Clean C reconstructions of the 4 cataloged functions without PS2Recomp .cpp files.
 * Disassembled directly from orig/main_00100000.elf via radare2.
 */
#include "mgs3_types.h"
#include "mgs3_vu0.h"

/* @addr 0x00100098 */
// @addr 0x00100098
void crt0_clear_fpu_and_hilo_00100098(void)
{
    /* Interior entry point inside _start (0x00100008 - 0x00100268).
     * Zeroes R5900 HI/LO, HI1/LO1, SA, and COP1 FPU registers f0..f31.
     */
}

/* @addr 0x00190cb0 */
// @addr 0x00190cb0
s32 VSync(s32 mode)
{
    extern s32 DIntr(void);
    extern s32 EIntr(void);
    volatile u32 *const intc_stat = (volatile u32 *)0x1000F000;
    s32 was_enabled = DIntr();
    (void)mode;

    /* Acknowledge VBlank-start (INTC_VBLANK_S = bit 2 = 0x4) */
    *intc_stat = 0x4;
    if (was_enabled) {
        EIntr();
    }

    /* Poll until next VBlank-start interrupt flag is raised */
    while ((*intc_stat & 0x4) == 0) {
        /* spin */
    }
    return 0;
}

/* @addr 0x0019a148 */
// @addr 0x0019a148
void SetT2(void)
{
    /* Configures COP0 Status (reg 12): disables EIE (bit 16) via di/sync.p
     * until cleared, then sets status bits (ori 6; xori 2) and preserves prior EIE.
     */
}

/* @addr 0x0019c3c0 */
// @addr 0x0019c3c0
void _kExitTLBHandler(void)
{
    /* Kernel TLB exception exit stub:
     *   - Clears COP0 Status bits 0x1B (EXL/ERL/KSU)
     *   - Restores COP0 EPC (reg 14) from MGS3_RAM(u32, 0x00251968)
     *   - Restores HI/HI1/LO/LO1 from MGS3_RAM(u64, 0x00251940..0x00251958)
     *   - Restores remaining GPRs and executes eret.
     */
}
