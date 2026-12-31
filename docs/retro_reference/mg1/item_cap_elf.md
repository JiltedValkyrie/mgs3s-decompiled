# MG1 pickup cap ELF evidence

Original `orig/disc2/stages/mg1.elf`; PT_LOAD base266C00/file1000.
These are exact scalar instruction windows around source inventory/ammo stores,
not a replacement runtime implementation. Cap formulas in items/weapons must be
reviewed against both these instructions and recovered function2CD2B0.

```text
002CD368: sll $t6, $t7, 1
002CD36C: bnez $t2, 0x2cd39c
002CD370: addu $t3, $t6, $t7
002CD374: addiu $t5, $zero, 1
002CD378: addiu $t6, $s0, 0x3c
002CD37C: addiu $t4, $s0, 4
002CD380: lw $t7, ($t6)
002CD384: beqz $t7, 0x2cd4e8
002CD388: addiu $t6, $t6, 4
002CD38C: addiu $t5, $t5, 1
002CD390: slti $t7, $t5, 0x1e
002CD394: bnez $t7, 0x2cd380
002CD398: addiu $t4, $t4, 4
002CD39C: addiu $t6, $t2, 1
002CD3A0: slt $t7, $t3, $t6
002CD3A4: beql $t7, $zero, 0x2cd3b0
002CD3A8: sw $t6, 0xb8($s0)
002CD3AC: addiu $s5, $zero, 1
002CD3B0: lw $t6, 4($sp)
002CD3B4: addiu $s4, $zero, 1
002CD3B8: lw $t7, ($t6)
002CD4D8: bne $s5, $s6, 0x2cd41c
002CD4DC: lui $t7, 0x4e
002CD4E0: b 0x2cd4a0
002CD4E4: addiu $s0, $t7, -0x14b0
002CD4E8: sw $s1, 0x38($t4)
002CD4EC: b 0x2cd39c
002CD4F0: sw $t5, 0xbc($s0)
002CD4F4: jal 0x2d21d8
002CD4F8: addiu $a0, $zero, 0x16
002CD4FC: beqz $v0, 0x2cd53c
002CD500: nop
002CD504: lw $t6, 0x2c($s0)
002CD508: bnez $t6, 0x2cd648
002CD510: addiu $t7, $zero, 0x32
002CD518: lw $t7, 0x178($s0)
002CD51C: addiu $t6, $t7, 0x14
002CD520: sw $t6, 0x178($s0)
002CD524: xor $t7, $t7, $t3
002CD528: slt $t6, $t3, $t6
002CD52C: beqz $t6, 0x2cd538
002CD530: sltiu $s5, $t7, 1
002CD534: sw $t3, 0x178($s0)
002CD538: addiu $s6, $zero, 1
002CD53C: jal 0x2d21d8
002CD540: addiu $a0, $zero, 0x19
002CD544: beqz $v0, 0x2cd588
002CD548: nop
002CD54C: lw $t6, 0x2c($s0)
002CD550: bnez $t6, 0x2cd63c
002CD558: sll $t7, $s2, 4
002CD55C: subu $t3, $t7, $s2
002CD560: lw $t7, 0x184($s0)
002CD564: addiu $t6, $t7, 6
002CD568: xor $t7, $t7, $t3
002CD56C: sw $t6, 0x184($s0)
002CD570: sltiu $t7, $t7, 1
002CD574: slt $t6, $t3, $t6
002CD578: beqz $t6, 0x2cd584
002CD57C: addu $s5, $s5, $t7
002CD580: sw $t3, 0x184($s0)
002CD584: addiu $s6, $s6, 1
002CD588: jal 0x2d21d8
002CD58C: addiu $a0, $zero, 0x17
002CD590: beqz $v0, 0x2cd5d4
002CD594: nop
002CD598: lw $t6, 0x2c($s0)
002CD59C: bnez $t6, 0x2cd630
002CD5A4: addiu $t7, $zero, 0x32
002CD5AC: lw $t7, 0x17c($s0)
002CD5B0: addiu $t6, $t7, 0x14
002CD5B4: xor $t7, $t7, $t3
002CD5B8: sw $t6, 0x17c($s0)
002CD5BC: sltiu $t7, $t7, 1
002CD5C0: slt $t6, $t3, $t6
002CD5C4: beqz $t6, 0x2cd5d0
002CD5C8: addu $s5, $s5, $t7
002CD5CC: sw $t3, 0x17c($s0)
002CD5D0: addiu $s6, $s6, 1
002CD5D4: jal 0x2d21d8
002CD5D8: addiu $a0, $zero, 0x18
002CD5DC: beqz $v0, 0x2cd3b4
002CD5E0: lw $t6, 4($sp)
002CD5E4: lw $t6, 0x2c($s0)
002CD5E8: bnez $t6, 0x2cd624
002CD5F0: sll $t7, $s2, 2
002CD5F4: addu $t3, $t7, $s2
002CD5F8: lw $t7, 0x180($s0)
002CD5FC: addiu $t6, $t7, 2
002CD600: xor $t7, $t7, $t3
002CD604: sw $t6, 0x180($s0)
002CD608: sltiu $t7, $t7, 1
002CD60C: slt $t6, $t3, $t6
002CD610: beqz $t6, 0x2cd61c
002CD614: addu $s5, $s5, $t7
002CD618: sw $t3, 0x180($s0)
002CD61C: b 0x2cd3b0
002CD620: addiu $s6, $s6, 1
002CD624: addiu $t7, $zero, 0xa
002CD628: b 0x2cd5f8
002CD630: addiu $t7, $zero, 0x64
002CD634: b 0x2cd5ac
002CD63C: addiu $t7, $zero, 0x1e
002CD640: b 0x2cd560
002CD648: addiu $t7, $zero, 0x64
002CD64C: b 0x2cd518
002CD654: lw $t6, 0x2c($s0)
002CD658: addiu $s6, $zero, 1
002CD65C: lw $t4, 0x16c($s0)
002CD660: addiu $t6, $t6, 1
002CD668: addiu $t5, $t4, 5
002CD66C: sw $t5, 0x16c($s0)
002CD670: sll $t7, $t6, 2
002CD674: addu $t3, $t7, $t6
002CD678: xor $t4, $t4, $t3
002CD67C: slt $t5, $t3, $t5
002CD680: beqz $t5, 0x2cd68c
002CD684: sltiu $s5, $t4, 1
002CD688: sw $t3, 0x16c($s0)
002CD68C: b 0x2cd3c4
002CD690: addiu $s4, $zero, 1
002CD694: lw $t6, 0x2c($s0)
002CD698: addiu $s6, $zero, 1
002CD69C: lw $t4, 0x170($s0)
002CD6A0: addiu $t6, $t6, 1
002CD6A8: addiu $t5, $t4, 5
002CD6AC: sw $t5, 0x170($s0)
002CD6B0: sll $t7, $t6, 2
002CD6B4: addu $t3, $t7, $t6
002CD6B8: xor $t4, $t4, $t3
002CD6BC: slt $t5, $t3, $t5
002CD6C0: beqz $t5, 0x2cd68c
002CD6C4: sltiu $s5, $t4, 1
002CD6C8: b 0x2cd68c
002CD6CC: sw $t3, 0x170($s0)
002CD6D0: lw $t6, 0x2c($s0)
002CD6D4: addiu $s6, $zero, 1
002CD6D8: lw $t4, 0x174($s0)
002CD6DC: addiu $t6, $t6, 1
002CD6E4: addiu $t5, $t4, 5
002CD6E8: sw $t5, 0x174($s0)
002CD6EC: sll $t7, $t6, 2
002CD6F0: addu $t3, $t7, $t6
002CD6F4: xor $t4, $t4, $t3
002CD6F8: slt $t5, $t3, $t5
002CD6FC: beqz $t5, 0x2cd68c
002CD700: sltiu $s5, $t4, 1
002CD704: b 0x2cd68c
002CD708: sw $t3, 0x174($s0)
002CD70C: nop
002CD710: addiu $s1, $t4, -0x28
002CD714: addiu $a1, $zero, 0x12
002CD718: move $a0, $s1
```
