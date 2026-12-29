# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 15: `func_8010A750`, `func_8010AF14`, `func_8010CF60`, `func_8010D550`, `func_8010D6B0`, … |
| uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | 14: `func_8010D5C0`, `func_8010DBC8`, `func_80139600`, `func_80139670`, `func_8013981C`, … |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 2: `func_8010ACC4`, `func_803013B4` |
| uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | 2: `func_8010D66C`, `func_8010D688` |
| uses sub (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 2: `func_801398D0`, `func_803007C4` |
| uses add (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addu/subu instead | 2: `func_80139904`, `func_803007F8` |
| writes s5 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8010C664` |
| reads k0 before setting it: compiled code gets its arguments in a0-a3 | 1: `func_8010DC34` |
| you set it aside as library code: agent proposal (codex-gpt-6.1-terra-13), applied by codex-gpt-6.1-terra-13: find_similar reports 100% instruction similarity to libultra 2.0H LIBGULTRA.A fcos/cosf/__cosf (sha256 a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413); function implements cosine range reduction and polynomial. | 1: [func\_80117500](../progress/src/func_80117500.c "[[func_80117500]]") |
| writes s4 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8013A088` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8010A750` | `func_8010A750` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010ACC4` | `func_8010ACC4` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x8010AF14` | `func_8010AF14` | 392 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010C664` | `func_8010C664` | 36 bytes | writes s5 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x8010CF60` | `func_8010CF60` | 160 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D550` | `func_8010D550` | 112 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D5C0` | `func_8010D5C0` | 172 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8010D66C` | `func_8010D66C` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x8010D688` | `func_8010D688` | 28 bytes | uses the cache instruction (cache): a cache-maintenance routine, written in assembly; C has no way to emit it | Its instructions or the project's files |
| `0x8010D6B0` | `func_8010D6B0` | 12 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D6BC` | `func_8010D6BC` | 132 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010D740` | `func_8010D740` | 1,160 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DBC8` | `func_8010DBC8` | 108 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
| `0x8010DC34` | `func_8010DC34` | 12 bytes | reads k0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x8010DC40` | `func_8010DC40` | 28 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DC70` | `func_8010DC70` | 28 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8010DC8C` | `func_8010DC8C` | 776 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x80117500` | [func\_80117500](../progress/src/func_80117500.c "[[func_80117500]]") | 336 bytes | you set it aside as library code: agent proposal (codex-gpt-6.1-terra-13), applied by codex-gpt-6.1-terra-13: find_similar reports 100% instruction similarity to libultra 2.0H LIBGULTRA.A fcos/cosf/__cosf (sha256 a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413); function implements cosine range reduction and polynomial. | Agents agreed |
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
| `0x8013A088` | `func_8013A088` | 32 bytes | writes s4 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80300470` | `func_80300470` | 208 bytes | uses addi (integer arithmetic that traps on overflow): C's + and - don't trap, and its compilers emit addiu/addu instead | Its instructions or the project's files |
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

None.
