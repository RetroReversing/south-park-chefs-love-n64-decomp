# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 14: `func_8010A750`, `func_8010AF14`, `func_8010D550`, `__osSetSR`, `tlbDumpEntries`, … |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 14: `func_8010D5C0`, `func_8010DBC8`, `func_80139600`, `func_80139670`, `func_8013981C`, … |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 2: `func_8010ACC4`, `func_803013B4` |
| uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | 2: `func_8010D66C`, `func_8010D688` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 2: `func_801398D0`, `func_803007C4` |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 2: `func_80139904`, `func_803007F8` |
| reads k0 before setting it: compiled code gets its arguments in a0-a3 | 1: `func_8010DC34` |
| you set it aside: agent proposal (manual-621201c3ff124993), applied by manual-621201c3ff124993: Exception-handler glue: lui v0 / addiu v0,0x1097AC; j func_8010DC70; nop. It tail-jumps with no frame into the shared eret epilogue func_8010DC70 (mfc0 EPC, mtc0 EPC, ld at,0x328(k0), eret), which only runs inside the handler func_8010D740 with k0 set. Neighbours func_8010DC34, func_8010DC40, func_8010DC70, func_8010DC8C and func_8010D740 are all filed as hand-written assembly. SDK identity not recognised: the handler saves into the game own D_800CBD58 block. Compilers used here emit no sibling calls. | 1: `func_8010DC5C` |
| you set it aside as library code: agent proposal (manual-6fa756f4b04c4e8c), applied by manual-6fa756f4b04c4e8c: One instruction, ld $v0, 0x330($k0), at 0x8010DC6C: the shared return label inside the exception handler of the SN Systems debugger stub, not a function. func_8010D740 saves $v0 there (sd $v0, 0x330($k0), 0x8010D74C) and $at at 0x328($k0); it is reached only by branches from the same handler (0x8010DB38 bnez, 0x8010DB74 beqz, 0x8010DBC0 bgez $zero, and j from 0x8010DC38) and falls through to func_8010DC70, which adds 4 to EPC, restores $at from 0x328($k0) and does eret. The handler polls the debugger link through PI status 0xA4600010 and 0xB1FFFFD8/0xB1FFFFF0 and dispatches break codes 0x400-0x408 (SN's host calls) through the table at 0x8010DB0C. $k0 is read without being set and there is no return, so no C makes it. All its neighbours in the handler (func_8010D740, func_8010DC34, func_8010DC5C, func_8010DC70, func_8010DC8C) are already set aside. Not ruled out: the exact library file name; identity is from behaviour, not from a digest. | 1: `.L8010DC6C` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8010A750` | `func_8010A750` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010ACC4` | `func_8010ACC4` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x8010AF14` | `func_8010AF14` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D550` | `func_8010D550` | 112 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D5C0` | `func_8010D5C0` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8010D66C` | `func_8010D66C` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x8010D688` | `func_8010D688` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x8010D6B0` | `__osSetSR` | 12 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D6BC` | `tlbDumpEntries` | 132 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D740` | `func_8010D740` | 1,160 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DBC8` | `func_8010DBC8` | 108 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8010DC34` | `func_8010DC34` | 12 bytes | reads k0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x8010DC40` | `func_8010DC40` | 28 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DC5C` | `func_8010DC5C` | 16 bytes | you set it aside: agent proposal (manual-621201c3ff124993), applied by manual-621201c3ff124993: Exception-handler glue: lui v0 / addiu v0,0x1097AC; j func_8010DC70; nop. It tail-jumps with no frame into the shared eret epilogue func_8010DC70 (mfc0 EPC, mtc0 EPC, ld at,0x328(k0), eret), which only runs inside the handler func_8010D740 with k0 set. Neighbours func_8010DC34, func_8010DC40, func_8010DC70, func_8010DC8C and func_8010D740 are all filed as hand-written assembly. SDK identity not recognised: the handler saves into the game own D_800CBD58 block. Compilers used here emit no sibling calls. | Agents agreed |
| `0x8010DC6C` | `.L8010DC6C` | 4 bytes | you set it aside as library code: agent proposal (manual-6fa756f4b04c4e8c), applied by manual-6fa756f4b04c4e8c: One instruction, ld $v0, 0x330($k0), at 0x8010DC6C: the shared return label inside the exception handler of the SN Systems debugger stub, not a function. func_8010D740 saves $v0 there (sd $v0, 0x330($k0), 0x8010D74C) and $at at 0x328($k0); it is reached only by branches from the same handler (0x8010DB38 bnez, 0x8010DB74 beqz, 0x8010DBC0 bgez $zero, and j from 0x8010DC38) and falls through to func_8010DC70, which adds 4 to EPC, restores $at from 0x328($k0) and does eret. The handler polls the debugger link through PI status 0xA4600010 and 0xB1FFFFD8/0xB1FFFFF0 and dispatches break codes 0x400-0x408 (SN's host calls) through the table at 0x8010DB0C. $k0 is read without being set and there is no return, so no C makes it. All its neighbours in the handler (func_8010D740, func_8010DC34, func_8010DC5C, func_8010DC70, func_8010DC8C) are already set aside. Not ruled out: the exact library file name; identity is from behaviour, not from a digest. | Agents agreed |
| `0x8010DC70` | `func_8010DC70` | 28 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DC8C` | `func_8010DC8C` | 776 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x801394B8` | `func_801394B8` | 128 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80139574` | `func_80139574` | 136 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80139600` | `func_80139600` | 112 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80139670` | `func_80139670` | 428 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8013981C` | `func_8013981C` | 180 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x801398D0` | `func_801398D0` | 52 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80139904` | `func_80139904` | 60 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80139940` | `func_80139940` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80139964` | `func_80139964` | 360 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80139ACC` | `func_80139ACC` | 32 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80139AEC` | `func_80139AEC` | 68 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80300470` | `rncUnpack` | 208 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80300540` | `func_80300540` | 428 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x803006EC` | `func_803006EC` | 216 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x803007C4` | `func_803007C4` | 52 bytes | uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x803007F8` | `func_803007F8` | 60 bytes | uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | Its instructions or the project's files |
| `0x80300834` | `func_80300834` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80300858` | `func_80300858` | 384 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x803009D8` | `func_803009D8` | 36 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x80300E40` | `func_80300E40` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x803013B4` | `func_803013B4` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80301604` | `func_80301604` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

| Address | Function | Size | Assembly instructions |
| --- | --- | --- | --- |
| `0x80139B30` | [bootCopyImageAndJump](../src/loader/rom/bootCopyImageAndJump.c "[[bootCopyImageAndJump]]") | 160 bytes | 3 |
