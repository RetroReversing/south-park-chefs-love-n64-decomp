<!-- Written by decompdecomp: delete this line to keep your own edits. -->
# Matching notes for this game

The guides decompdecomp's agents read for its console and compilers. Names such as `try_compiler` or `search_flags` are decompdecomp's own tools; the facts about the compilers hold with any tool.

# MIPS for N64 and PlayStation 2 decompilation

The N64 (R4300i) uses the o32 calling convention. The PlayStation 2 (Emotion Engine, R5900) uses the EABI.
They differ in the arguments and in `$gp`; the rest of this guide is the same for both. guide("ps2") has
the PS2's own instructions.

Registers
- N64 (o32): `$a0-$a3` are the first four integer/pointer arguments. More arguments go on the stack at
  0x10($sp)+. `$f12`, `$f14`: first two float arguments (doubles use register pairs).
- PS2 (EABI): eight integer/pointer arguments in registers, `$a0-$a3` then `$t0-$t3`. A function that
  reads `$t0` before setting it takes five or more arguments. Float arguments go in `$f12` and up.
- `$v0` (`$v1` for the high half of 64-bit on N64): return value. `$f0`: float return.
- `$s0-$s7`, `$fp`, `$f20-$f30` (even): callee-saved. Seeing `sw $s0, ...($sp)` in the prologue means
  the function keeps a value alive across calls in `$s0`.
- `$t0-$t9`, `$at`, `$v0/1`, `$a0-3`: scratch (caller-saved).
- `$ra`: return address. `$sp`: stack. `$zero`: always 0.
- `$gp`: unused when built with -G0 (most N64 games). PS2 games are usually built with -G8: globals of up
  to 8 bytes are read through `$gp` (`lw $v0, %gp_rel(sym)($gp)`), so declare them with their real size.

Delay slots
- The instruction after any branch or jump runs before the branch takes effect. Assembly shows it
  indented by one space.
- `beql`/`bnel`/... ("likely"): the delay slot runs only if the branch is taken. Compilers emit them for
  loops and simple if/else. GCC 2.7.2 at -O2 uses them a lot.

Addresses
- `lui $at, %hi(sym)` + `lw $v0, %lo(sym)($at)` loads a global. `%hi`/`%lo` split one address over two
  instructions. `addiu` with `%lo` takes the address itself (`&sym`).
- `jal func`: a call. `jalr $reg`: a call through a pointer. `jr $ra`: return. `jr $reg` with a `jtbl_`
  load before it: a `switch` compiled to a jump table.

Types from instructions
- Loads: `lb` s8, `lbu` u8, `lh` s16, `lhu` u16, `lw` s32/u32/pointer, `lwc1` f32, `ldc1` f64.
- Stores: `sb`, `sh`, `sw`, `swc1`, `sdc1` (stores don't tell signedness).
- Compares: `slt`/`slti` signed, `sltu`/`sltiu` unsigned. `sra` signed shift, `srl` unsigned.
- `mult`/`div` + `mflo`/`mfhi`: multiply, divide, modulo. Division by constants often becomes a multiply
  by a magic number (`lui`+`ori`, `mult`, `mfhi`, shifts): write the plain `/` in C.
- `andi x, 0xFF` / `0xFFFF` after arithmetic: truncation to u8/u16. `sll` 24 + `sra` 24: cast to s8.
- `cvt.s.w`, `cvt.d.s`, `trunc.w.s`: int/float conversions. A `double` constant in float code means the
  original wrote `0.5` instead of `0.5f`.

Stack frame
- `addiu $sp, $sp, -N` / `addiu $sp, $sp, N`: frame size. On N64, GCC and IDO both reserve 0x10 bytes
  for the argument area of calls. Locals whose address is taken live on the stack (`addiu $a1, $sp, 0x10` = `&local`).


### Cheap scheduling experiments

Before rewriting a near match by hand, `compile_family` can test `typed_temporary`,
`branch_orientation`, or `narrowing` with just the function and candidate revision. The first
materializes narrow stores or dereferenced call arguments into typed locals; the second exchanges
braced branches and negates a simple comparison; the third explores mask-to-cast narrowing.
These are bounded hypotheses, always checked by the exact judge. Under known `-g`/`-g3` flags,
`source_lines` tests text-only statement placement that an AST formatter cannot preserve.
Keep the successful source layout when debug labels affect scheduling. Compiler flags must remain
those verified for the function; formatting variants do not justify changing the judge or guessing ABI arguments.

For large formatting-library routines, inspect local SDK/library leads before broad permutation.
Keep character and output-length variables distinct, signed output arguments, macros, fallthrough
case groups and flag-loop labels. Try `condition_assignment`, `conditional_output`, `switch_flag_loop`,
`shared_tail_copy`, `target_switch_order` and `formatter_bundle` through local repairs. These are
bounded hypotheses, not match claims. Recheck a historical best against the current header/compiler;
only the destination's exact linked verdict accepts C. See docs/COMPILER_MATCHING_LEARNINGS.md.

### Count-loop and frame-only repairs

For a count loop whose final misses are a NOP/shift or register scheduling, try
`count_phase_lifetime`, `count_load_qualification` and `count_lifetime_bundle`.
They preserve the existing read locations, prove an unsigned16 count and restore
its value for later phases. Qualification alone can worsen allocation, so use the
bounded combined candidates rather than assuming each intermediate must improve.
`normalization_scope` tests an equivalent one-iteration block around an existing
signed16 normalization. No load or cast is moved across the loop test.

If only stack offsets differ, `modular_guard_width` is prioritized. It recognizes
an existing bounded identity guard, not arbitrary locals, and checks the selected
compiler's integer/narrowing contract. The demonstrated KMC result is a controlled
replay of one known match. Never add observable calls, reads, stale captures or
undefined arithmetic to manufacture a frame. Mismatch categories and rendered
position counts guide investigation; the ordinary exact judge still accepts C.

`proven_local_width` tries narrower signed storage only after proving bounds across all
assignments in a straight-line function. Branches and unknown expressions are skipped.
`learned_expression` reuses small templates from exact results under the same compiler
profile. Local repair batches and deep search spend their normal compile allowance on these
hypotheses; no model call is needed to generate them. They still require an exact judge.


Before tuning a candidate, check any **Boundary review** warning. A target ending in a
prologue or load sequence can be truncated by a segment boundary; it does not establish
handwritten assembly. Inspect adjacent original bytes and known mappings, then use a
copied reimport or proven piece join. Do not spend the candidate budget on an incomplete
extent or vote it assembly just because no return was imported. Gap audit results are
review leads, including when direct control flow closes; they never establish a match.

Old GCC narrow-store experiments need a declaration at the beginning of a compound
statement: use `{ u8 tmp = value; *destination = tmp; }` so an unbraced `if/else`
remains valid C89. For signed scalar normalization, the local repair recognizes
both `-value - bias` and `0 - value - bias` under its existing unused-local guards.
A successful frozen-output replay still needs the ordinary exact game judge before
it counts as a match.

For branching void drafts, an observed `v0`-preserving signed exit is a partial-return hypothesis,
not a defined result on every path. Deep search can test a final guard plus a separate scalar
lifetime diagnostically even when the single edit regresses. Read caller consumption and negative
experiments in the function brief. Mapped middle quotient scopes and depth estimates are search
priorities only; the original compiler and linked byte/data judge still decide each trial.

Generated exact void-to-word hypotheses can now apply through ordinary autopilot/deep search
after discarded-direct-caller checks, private declaration reconciliation, affected-function
judging and a complete byte-identical image rebuild with all existing matched C retained.
Consuming/unknown results, address-taken references and stale inputs remain diagnostic. An
unrelated store between a call and a later `v0` overwrite does not consume the result; a store
of `v0` does. This distinction must be made before inferring a discarded direct-call result.

# N64 facts that help

Memory
- 0x80000000-0x807FFFFF: RAM (KSEG0, cached). 0xA0000000+: the same RAM uncached (KSEG1).
- 0xA4000000-0xA4FFFFFF: hardware registers (video VI 0xA4400000, audio AI 0xA4500000, peripheral PI
  0xA4600000, serial SI 0xA4800000). Code that pokes these is driver/OS code.
- The game's code is loaded from the ROM to RAM at boot (the "main" segment). Big games load more code
  later, to an address of its own (Super Mario 64's engine, Rare's and Nintendo's compressed code). The
  app finds that code too and splits it with the rest; each function has its own address.

The OS library
- Games link Nintendo's OS library (libultra): threads, message queues, DMA, controller input, the
  scheduler. Its functions use recognizable patterns (disabling interrupts with `mfc0`/`mtc0`, TLB and
  cache instructions). Try locally indexed library signatures and source before spending model calls
  reconstructing known SDK routines. A signature suggests an identity; only a compile/link byte match
  verifies the C.
- The ROM header's library revision is a hint. Individual components can come from different revisions
  or local patches. Count distinct functions, not matching archives: the same routine often appears in
  several releases and in both standard and retail libraries.
- For GCC libultra comparisons, preserve the version's character signedness. The local reconstruction
  Makefile uses `-funsigned-char` through 2.0J and omits it for 2.0K. Test the target bytes rather than
  assuming a later release's flags apply to older components. Change a function's compiler range only
  after an exact verdict, and keep existing-match regression checks enabled.
- Reconstructed source can contain game-specific edits. Compare rebuilt objects with an original local
  archive when available; record every original object retained as a fallback. Do not present that
  member as rebuilt from the source tree. See `docs/local-sdk-comparisons.md` for the comparison workflow.

Graphics and audio
- Display lists are arrays of 64-bit commands built in memory: long runs of stores of constants with
  0xE7000000, 0xFD..., 0x06000000-like high words are display list building, usually through macros.
- Audio and graphics microcode (RSP code) is data, not MIPS code you decompile.

Compilers
- First-party games mostly use IDO (5.3 for early titles, 7.1 later). Many third-party games use GCC
  2.7.2 from KMC. A few use SN Systems' GCC variants.

### USO overlays

Use the `uso_<bank>_sym_<index>` names shown in the assembly for calls and
data references. Declare them as external functions or data with the type
the C needs. Each name identifies a symbol in this bank's loader table.
The judge checks the emitted text, exact relocation kinds and symbol
bindings. Preserve any addend shown on a reference. For example, an
encoded low half of 4 can come from accessing the second element of an
external array of words. Existing ROM projects can reimport to read their
USO relocation records. Export recompiles matched text and retains the
original loader tables and data sections.

# SN Systems N64 GCC

SN64 GCC 2.8.1 and 2.7.2 builds 0001, 0004 and 0006 are distinct
compiler/assembler profiles.
They are alternatives to KMC, not interchangeable GCC version labels.

The app preprocesses with that release's cppn64, runs its original cc1n64 and
asn64 through wibo, then converts the PsyQ object to big-endian ELF using a
pinned PCSX-Redux converter. The ordinary linker and byte comparison decide
the match. A familiar-looking disassembly or a low score is not proof.

Builds 0001 and 0006 also include their own C++ frontends. The app tries C first, then C++ for code that needs it; build 0001 paired with the 0004 assembler has the same C++ frontend as 0001. The preserved 0004 pack does not include its C++ frontend. These are comparison options, not evidence of a game’s original compiler.

Use try_compiler on existing C before proposing a compiler range. Try several
nontrivial functions in that part of the game, including calls, data accesses
and floating point. Library code may use a different compiler from game code.
Do not replace a whole game's compiler because one small function matches.

SN64 2.8.1 defaults to -O2 -G0 -mips3 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64.
Build 0001 does not accept -mcpu=VR4300; its default profile omits that option
and -mfp64. search_flags can test optimisation and small-data settings.

SN64 2.8.1 needs ASN64 2.78: an older assembler rejects its %hi/%lo operands.
If an older installation contains only cc1n64.exe, reinstall it in Compilers
& tools to obtain its pinned preprocessor and assembler too. Installation
still requires explicit acceptance of proprietary tools.

The converter needs a C++20 host compiler and zlib headers at first install
(Xcode Command Line Tools on macOS; g++ and zlib1g-dev on Linux/WSL). It is
built once; matching does not rebuild it for every function.

The reconstructed `sn-n64-272-970404` profile is separate from those original
packs. It runs native cpp/cc1, the pinned modern-asn64 compatibility wrapper,
and GNU binutils, producing ELF directly. Its default `-fno-exceptions`
avoids the reconstruction's exception-enabled default for C. On macOS the
installer builds the pinned source with Xcode Command Line Tools; Linux uses
a pinned prebuilt release. It is not proof of equivalence to an original SN build.
Its passes (`sched.c`, `reorg.c`, `config/mips/`) are installed beside it as `sn64-gcc-2.7.2-source`
(`toolchains.source_for`); the original packs have no source.

Builds 0004 and 0006 retain their own assemblers. Build 0004 uses the pinned
2.8.1 preprocessor, as does 0001. Installation of original packs still requires
license acceptance. All profiles use the ordinary linker and byte judge.

## Divisions without the divide-by-zero check

asn64 expands every C division with a `bnez rt; nop; break 7` divide-by-zero check and, when signed, the `-1` /
`0x80000000` / `break 6` overflow check. When the target has a bare `div $zero, rs, rt` (or `divu`) followed by its
`mflo`/`mfhi` with no `break` after it, no C and no cc1 flag makes that: add `-mno-check-zero-division` to the
function's flags. It is the SN driver's own option (cc1n64 never sees it; it works with every original SN pack, not the
reconstructed `sn-n64-272-970404` or the GCC/SN pairing): the driver writes each division as the two-operand machine
instruction and its `mflo`/`mfhi`, which asn64 leaves without either check. Judge it with `compiler_experiments`
(`flags` = the function's flags plus `-mno-check-zero-division`, together with `-mfp32` when its float rows ask for that
too), then `suggest(compiler=..., flags=..., function=..., source=...)` applies it to that function only. One SN 2.8.1
game's own code divides bare everywhere while its library keeps the checks: never ask for it as a compiler range.

## A bare `break C, L`

A `break` with no division before it (`break 1, 1`, `break 1, 7`) is a trap the game wrote, not a divide check: write the
fixed intrinsic `__builtin_mips_debug_break_1_1();` (the two fields in its name). `i = 1 / 0;` is deleted when `i` is dead,
and `__builtin_trap()` does not link.

## Reading the compiler's passes

The SN profiles' cc1 writes the usual GCC pass dumps with `-da`, and decompdecomp runs it for you: the
`compiler_passes` tool gives the allocation table, preferences, scheduler orders and the loop optimizer's notes (which
insns it hoisted and "moved to", the bivs and givs it found, what it combined or refused) for any SN profile, as for the
KMC GCC ones. To read the raw dumps, run the compiler proper on the preprocessed C yourself (`cc1n64.exe -quiet <flags> -da
FILE.i -o FILE.s` under wibo; the dumps are `FILE.i.lreg`, `.greg`, `.loop`, `.sched`, `.sched2`, ...).

## Rounding a float to an integer (`round.w.s`)

cc1n64 only emits `trunc.w.s` (`trunc.w.d`) for a cast. When the target has `round.w.s`, write
`__builtin_sn_round_w_s(x)` (SN GCC 2.8.1, original SN64 driver) where the cast would be: the driver rewrites the
next truncation to a round. The source stays plain C (no inline asm). It leaves a scheduling barrier at that point,
so try it last, after the rest of the function matches. See docs/learnings/finding/sn281-round-w-s-intrinsic.md.

When the target rounds in place and moves the integer straight into the register its store uses
(`round.w.s $f0,$f0; mfc1 $s4,$f0; sh $s4,0x8($v0)`, often reload's spill register), write
`__builtin_sn_round_w_s_to(v->x, p->x);` instead of `v->x = __builtin_sn_round_w_s(p->x);`: the cast form rounds into
a second FPU register and its integer is left to the allocator, so the shape never comes back. It is a plain (not
volatile) asm, so it is no scheduling barrier. See docs/learnings/finding/sn281-round-store-intrinsic.md.

## Source shapes

guide(topic="sn64-matching") lists measured rules for which C gives which code: types and symbols, folding, locals,
the scheduler, register choice, loops, and telling C from C++.

# SN64 source shapes (GCC 2.8.1, -O2)

Rules measured on one SN64 game by the Resident Evil 2 decompilation (PandaPandel/Resident-Evil-2-N64-Decomp,
`canon-decompilation-tools/SN64_NOTES.md`, CC0), condensed. Not re-measured with the app's packs: treat each as
something to try, and judge it. Most hold for any GCC 2.8.1.

Order that works: fix types, symbols and prototypes around the function, measure again, and only then look for a trick.

## Types and symbols
- A symbol inside a struct or array is not an object of its own: a store to an array element counts as "in a struct"
  for the scheduler, a lone global's does not, which changes which loads may move past it.
- `G.field` differs from `g->field`: past the first 32 KB, `G.field` makes a long address (`lui`, `addu`, `%lo`); a
  cast pointer gives one `%lo(G + offset)`.
- Write repeated records as arrays and loop over them, not as fifty flat fields.
- A wrong callee parameter count, width or return type looks like a register problem: check prototypes first.
- One wide parameter ahead of narrow ones lets the scheduler move the whole entry block.
- An argument written `(u16) (x | 0x200)` means the parameter is `u16`.

## What the front end folds
- Tests of neighbouring members in one aligned word become one wide read (`a->x == 4 && a->y == 9`). A wide read with
  a mask in a draft is often two plain tests.
- `x-- == 0` folds to `--x == -1`. A C++ file that tests first and then counts down had `u32 n; while (n-- > 0)`.
- `-(a - b)` folds to `b - a`; `(a + 37) + b` is regrouped as `a + (b + 37)`; on narrow types `x * 2` may read with
  `lh` where `x << 1` and `x + x` use `lhu`.
- `&p[n] + n`, `&p[n * 2]`, `s->arr[i][j]` and `arr[i + k]` all differ.
- One field copied to three places is one load and two `addu vX, vY, zero`.
- A .rodata string no code uses is a call behind a test found never true (an unsigned value below 0).

## Locals
- Invent no local: read the field again. A reread at a `case` label is the source's own.
- A default written first and then written again replaces most dead tests.
- Two loops with a walker of the same name each declared their own.
- A `char[]` local is rounded up to 8 bytes; frame space nothing uses is a declared, unused local.
- A table address in a statement of its own is made before the index is shifted; inside the indexing it comes after.
- A pointer that seems to live in two registers is an array read by its name each time.

## Scheduling
- A load into a value set once gets top priority and is placed as late as possible; a local set twice is exempt.
- Two loads in an order neither scheduling pass can give had a block boundary between them: usually a test whose two
  arms compiled to the same code.
- `do { } while (0)` stands for a macro or a repeated statement. A real macro has to fit every use of the name.
- A statement repeated in an else arm stops CSE and vanishes in the delay-slot pass. A tail several cases share was
  written in each; the compiler merges them.
- `case 2: return;` keeps its own arm; `case 2: break;` merges with the default. Case bodies out of numeric order are
  two cases with the same body.

## Register choice
- Across blocks: `floor(log2(uses)) * uses * 10000 / life`, loop uses counting double; ties go to the first declared.
- Inside a block: `floor(log2(uses)) * uses / life`; ties go to the first born. With exactly three candidates the
  comparison is wrong in the compiler itself, so a third one born in the block can change the winner.
- A constant or symbol address set once, and an unconverted parameter, count their life twice across blocks: copying a
  `void *` parameter into a typed local raises the local's priority.
- The loop optimizer's hoisting flips on one instruction more or less in the loop.
- `p++`, or `a = b = c = base; b += 8;`, adds uses that are later folded away and can reorder two pointers.
- Method: compile the plain form and the contrived one that matches, compare the allocation tables (compiler_passes),
  name the one decision that differs, then find ordinary code that turns it.

## Loops
- Label-and-goto loops in drafts are usually plain `do while` or `for` loops, and walkers are usually `array[j]`.
- In C++, a `for`/`while` whose body holds a block of its own keeps its test at the top. C rotates the same loop.

## Small forms
- A lone load with no use is a value stored back onto itself.
- `x = c ? 1 : -1`, `x += c ? r : -r` and `flags |= c ? 0x4A : 0` replace two-armed ifs.
- `volatile` in a draft is a guess until a repeated read or store proves it.

## C or C++
- Signs of C++: a function nobody calls that walks an array and does nothing (a global constructor); a destructor
  passed `2` that tests `flags & 1` before freeing; `new` of an empty class asking for 1 byte; uninitialised globals
  packed into .data in declaration order.
- Signs of C: uninitialised globals as `.comm`, each in a word slot of .bss.
- In C++, `if (A && B)` with side effects on both sides uses a hidden variable, `abs` needs `__builtin_abs`, and an
  unused `const` array is dropped.

## File boundaries
- An object starts on 16 bytes; a function that starts elsewhere was compiled in the same file as the one before it.
- A static from a header appearing twice in one object proves two original files.

# Matching IDO 5.3 / 7.1 (most first-party N64 games)

Usual flags: `-O2 -mips2` (some files `-O1`, `-g`, or `-mips1`). If almost nothing matches, the project
may need a different version (5.3 vs 7.1) or flags: tell the user, they can switch it in the app.

**Only the order differs in the prologue, the epilogue or a call's constants** (the target has `sw $ra` right after
`addiu $sp` and before the `sw $a0` home, or ends `lw $ra; addiu $sp; jr $ra; nop`): judge the same C with `-g3` added
before any respelling (`compiler_experiments`, then `suggest`), and `-O1 -g3` in place of a `-g` profile. `-g3` keeps the
optimiser on, unlike `-g`, and changes only the assembler's scheduling (docs/learnings/finding/ido-g3-keeps-codegen-order.md).

**A `nop` right after a load that is not in a branch's slot** (`lw $t0; nop; addu ..., $t0`, `lhu $v0; nop; lw $ra`): the function is `-mips1`; `-mips2` never writes that `nop`. A value used right after its load, `beql`/`bnel`,
`ldc1` or `trunc.w` means `-mips2`. Judge the C with that flag swapped, `-g3` too, before any respelling. A `nop` after
`mtc1`/`mfc1` says nothing (docs/learnings/finding/ido-load-delay-nop-tells-mips1-from-mips2.md).

**A halfword built through `$at`** (`lb $at, 0(p); lbu $v0, 1(p); sll $at, $at, 8; or $v0, $v0, $at`) is the assembler's
unaligned load: write `*(__unaligned s16 *) p` (`u16` for `lbu $at`), not two byte reads, which never use `$at`
(docs/learnings/function/ido53-unaligned-halfword-read-is-ulh.md).

**A float stored by `mfc1 $t; swl $t, K(p); swr $t, K+3(p)`** goes through an unaligned float pointer: write
`*(__unaligned f32 *) (p + K) = x;`. `__unaligned` on a struct member does nothing, and a char-record copy has no `mfc1`
(docs/learnings/function/ido-o2-unaligned-float-stores.md).

**A four-entry jump table** (`sltiu $at, $t6, 4` then `jr` through a table): no released IDO tables fewer than five
cases, so no C spelling makes it. Write the plain four-case `switch` (no extra labels) and ask for the per-function
profile `ido-6.0-tables4`, an IDO 6.0 whose `cfe` tables four (docs/learnings/finding/ido-four-case-switch-never-a-jump-table.md).
When the rest of the function is IDO 5.3's (a block copy through `$at`, the `$t6/$t7` ordering of 5.3), ask for `ido-5.3-tables4` instead: the same
two bytes changed in 5.3's own `cfe` (docs/learnings/finding/ido53-four-case-switch-needs-ido53-tables4.md). On macOS it runs natively, with no Linux VM.

**A jump-table function with `lui $at, 0x4F00` hoisted above its branch (`beql; mfc1`), or a default arm's `lui $a0` left in its
arm, where ours has `beqz; lui` and the `lui $a0` in the dispatch:** the function's own address is taken in its file (a C++
virtual table). Look for the address in the ROM's data and add the table's entry to the source: `static void *t[] = { (void *) f };`
(docs/learnings/finding/ido-as1-switch-own-address-makes-body-a-loop.md).

**A value stored to a global and masked again for a `beq` run, with no load of the global** (`addiu $v1, $v1, %lo(G); andi
$v0, $a0, 0xFFFF; ...; sh $a0, 0($v1)`, `-O2`): `G = arg0; switch (G) {`, with G narrow and not `volatile`
(docs/learnings/function/ido-o2-switch-reads-the-global-just-stored.md).

## Near-match checklist

1. **Confirm context:** check ABI, prototypes, original types and same-unit helpers before broad
   body permutations. Keep compiler, flags, declarations and symbol addresses fixed for comparisons.
2. **Too few instructions:** inspect missing logic and shared branch tails. Counts alone do not
   identify the cause; do not copy KMC GCC lifetime recipes without a separately judged experiment.
3. **Right structure, wrong registers:** try a focused declaration, first-assignment or temporary
   lifetime change. Save separate candidates so its effect is distinguishable from a flag change.
   `compiler_passes(passes=["ugen"])` shows ugen's assembly before as1 schedules it, each instruction
   with its C line: a register already wrong there was chosen by uopt/ugen (variables, types,
   expressions); an instruction right there but elsewhere in the object was moved by as1's scheduler
   (statement order, dependencies).
   How uopt picks (`search_learnings("uopt register priority")` has the evidence): values that live
   across blocks get `$v0 $v1 $a0-$a3 $t0-$t5`, or the lowest unused `$s` when live across a call,
   each the cheapest free one, the first on a tie; in-block temporaries are ugen's `$t6-$t9`. In a
   **leaf** function values are coloured in the order the C first assigns or uses them (not the
   declaration order): swap two first assignments to swap their registers. In a **non-leaf** function
   the highest priority goes first: (loads + stores, x10 per loop level) / blocks the value lives in.
   One more use inside a loop moves a value ahead; a shorter live range helps; a value with too few
   uses for its reloads stays in memory.
   With the "IDO allocation listing" tool installed, `compiler_passes` prints uopt's own table for
   your C: each value's priority and register in the order it coloured them. Compare it with the
   target's registers to see which value has to move up or down.
4. **A plateau:** compare frame/spill and call/branch structure, retaining a small useful alternative
   alongside the lowest-score candidate. Check current-input failed history before repeating work.
5. **Preserve layout:** retain the original line layout; test formatting separately under the
   controlled procedure below. The observed layout-sensitive example does not prove that newlines
   alone changed scheduling, or that KMC GCC shares the behavior.

Keep per-function linked-byte/data acceptance and the complete-image check separate.

Traits
- Unconditional jumps inside functions are `b label` (`beq $zero, $zero`).
- Expression structure can change output: `a = b; c = a;` and `c = a = b;` are
  different expressions. Test this separately from changes to line breaks alone.
- It reuses registers in a predictable order; extra temporaries often *don't* help, while reordering
  statements or changing where a variable is first assigned does.
- Common idioms: `if (x) { } else { }` with empty blocks, `do { ... } while (0);` around a sequence,
  re-reading a global instead of keeping it in a local, `*(&x)`.

Floats
- A target that subtracts and then compares the difference with zero (`sub.s $f10, ..; c.lt.s $f18, $f10`) is
  `(a + -b) > 0.0f`: `(a - b) > 0.0f` folds to `c.lt.s b, a` at -O2, through a local too. When only float registers
  differ, read the floats as record members (`p->x`) rather than through `*(f32 *) (p + K)`
  (docs/learnings/function/ido53-terrain-tile-queue.md).
- IDO keeps float constants in .rodata (`lwc1 $f4, %lo(D_...)`) unless they're simple: writing `1.0f`
  vs `1.0` (double) matters.

Argument home slots
- IDO stores `$a0-$a3` to the caller's frame (`sw $a0, 0x18($sp)`) when their address is taken or at
  -O0/-g. Spills like that tell you a parameter is used after a call.

Static functions
- `static` functions may be called with a different convention only in the same file; for matching a
  single function it rarely matters, but keep the name the ROM uses.

Source line layout (observed; mechanism unconfirmed)
- Preserve a candidate's line breaks before trying automatic formatting or one-line storage.
  A private IDO 5.3 same-source comparison matched with preserved whitespace (score 0),
  while replacing every whitespace run with one space scored 120 and changed a call/load
  ordering. This establishes layout sensitivity in that example, not a newline-only cause.
  The broader pass added 22 matches, but header/global-declaration fixes also changed between
  passes, so those 22 cannot all be attributed to formatting. Full-image acceptance is separate.
- Source locations may influence compiler decisions, but instruction scheduling has not been
  established as the cause here. Extraction, preprocessing and macro effects must be ruled out.
- For a controlled check, keep the compiler executable, flags, headers, macros, symbol addresses
  and linker setup fixed. Save both inputs; change only newlines between ordinary C tokens.
  Do not move preprocessor directives, continue `//` comments, or change `__LINE__` uses.
  Compare preprocessed token sequences and linked instruction bytes, not whole object files
  whose debug records can differ. Repeat both builds to check determinism.
- Keep formatting variants as separate attempts and rejudge after formatting matched C.
  A per-function match must still pass the complete image/cartridge rebuild. Never change the
  target bytes or judge to accommodate a formatting variant.

## C++ profiles from the IDO 7.1 install

`ido-7.1-ncc` is IDO 7.1's own C++ driver and front end (`NCC`, `edgcpfe`): try it per function on C++-looking code
whose float operand order or member offsets no C spelling gives. `ido-5.3-ncc` is the same front end over IDO 5.3's
`uopt`, `ugen` and `as1`, put together from the two installed compilers (both must be installed; nothing is
downloaded): try it when C++-looking code (virtual calls through `{s16 d; s16 i; fn}` tables, a `switch` written as
a `beq` chain in source order) also copies blocks through `$at` (`lw $at`/`sw $at`), which IDO 7.1's back end never
writes (docs/learnings/finding/ido53-back-end-under-ncc-front-end-large-member-offsets.md). Both take C++ source and
are per-function profiles, left out of routine searches: name them in `compiler_experiments` or `suggest`.

A next vector read through an address of its own (`lwc1 $ft0, 0x4($v0); addiu $a0, $v0, 0xC; lwc1 $ft2, 0x4($a0)`)
is a C++ sign too: a vector record whose inline `operator[]` returns `f32 &`, indexed `rows[i + 1][1]`
(docs/learnings/finding/ncc-index-operator-reference-next-element-address.md).

`mipspro-7.2.1-ncc` is MIPSpro 7.2.1's C++ front end in front of IDO 7.1's back end: try it on C++-looking code
whose `switch` of four dense cases is a jump table (use an `int` or `s32` selector: a 32-bit unsigned one never
tables), or that keeps a base register of its own for each member array of one global. Per-function, Apple Silicon
only, and only where the front end's native companion is already built.
`mipspro-7.2.1-ido5.3-ncc` is that front end over IDO 5.3's back end: when the block copies beside such a table go
through `$at`, or `ido-5.3-ncc` gives everything but the table.

## Additional SGI comparison profiles

`ido-5.3-cxx` uses the separate old C++ frontend. `ido-4.1`, `ido-5.2`,
`ido-6.0` and `mipspro-7.4.4` are experimental comparisons, not evidence of
which compiler a retail game used. Their pinned packs run through their bundled
IRIX emulator on Linux x86_64 and Windows/WSL. On macOS they all run natively
(`ido-5.3-cxx` without `-use_cfront`). IDO 4.1 has no `//` comments. Natively it refuses source with an error; the
emulated one prints the error and still leaves an object.
IDO 4.1's ECOFF output is converted to big-endian ELF before the same byte judge.

These experimental profiles are omitted from routine installed-profile searches.
Use `try_compiler` explicitly with existing C and context. A configured compiler
or range remains in comparisons. Check nontrivial functions before suggesting a
range. Do not infer compiler identity from a trivial arithmetic match.


## A matrix table's row passed to a call

`addu $a0, base, index` before a `jal`, where ours has index first and other `$tN` after it: the argument is a row that decays,
`T[i].m` or `((f32 (*)[16]) T)[i]`. `&T[i]`, `T + i` and `(s32) T + (i << 6)` all add index first (IDO 5.3 -O2, 155 -> 0,
docs/learnings/function/ido53-entity-model-drawer-matrix-row-and-clamped-length.md). A callee called twice with one argument round a
comparison with a constant is a MAX or MIN macro: write the ternary with the call twice, not an `if`.

## Check ABI and context before long permutations

For an existing record returned by value, prefer a real C structure return over a guessed explicit
result pointer. IDO chooses the hidden-pointer ABI and copy schedule. Preserve SDK record types,
command macros and typed pointer locals inside inline helpers when available. These are hypotheses,
not automatic equivalence proofs: judge each candidate with its exact compiler and flags.

The app preflights up to four installed flag profiles before a long ROM search, caching actual inputs.
Exact-winning changes respect the project's automatic compiler setting; similarity-only improvements
remain suggestions. Missing global addresses need relocation evidence before random rewriting. A
function match can still have a non-contiguous constant-pool export blocker; verify the whole image.
See `docs/COMPILER_MATCHING_LEARNINGS.md` for the controlled IDO 5.3 regression and neutral reader experiments.

After a source repair
- Recheck relevant optimization profiles before further mutations: corrected SDK bodies can still need `-O1` or `-O3` instead of `-O2`. Deep search repeats its bounded cached flag preflight after saved local/random improvements; only exact results can apply automatically, respecting automatic-compiler settings.
- With authorized local source, configure its function mapping and declarations. Deep search tries that typed template before permutations and preserves original line layout. Verify cleanup branches against retail; reference revisions can differ.
- Equality operand order and unsigned integer product order can affect instruction scheduling. The local repair families try bounded simple-read variants; volatile accesses, calls and floating-point reassociation are excluded.

Runtime and static-call evidence
- Small signed 64-bit modulo and double-to-unsigned-64 targets can need `-O1 -mips3 -32`, even while surrounding files use MIPS II. Check real 64-bit argument/return widths. Instruction-based preflight hypotheses remain bounded and require the normal exact judge.
- Recorded SDK-signature identity prioritizes `-O1` before wider optimization probes; a name alone is insufficient evidence.
- When target HI/LO relocations prove an interior code address, reference that entry directly instead of retaining a byte-pointer base-plus-offset expression that emits extra arithmetic. Candidate-local declarations do not establish a new function boundary.
- Caller-saved temporaries live across a call can indicate compiler-specialized static-helper clobbers. Inspect the original translation unit and argument registers; adding helper bodies to an isolated candidate is not a proven remedy.

Original object definitions
- If a diff has repeated extra LUI address loads around global-field stores, compare the original translation unit's definitions with the candidate's extern declarations. Source-local definition/layout knowledge can affect code generation; the mechanism is not uniquely established.
- Select only authorized original objects in Local source preparation, using `reference_symbol @ relative/file.c`. The app tries the preserved definitions before the version without them. Do not invent initializers, alignment or addresses to force a match; normal data-placement/export and complete-image checks remain necessary.
- One `lui $at` for two stores to adjacent globals (`lui $at, %hi(G1); li; li; sb %lo(G1)($at); sb %lo(G)($at)`), where
  yours has a `lui $at` each: at `-O1` they are members of one record defined in the unit, not `extern`, stored directly:
  `typedef struct { u8 a; u8 b; } S; S G;`, then `G.b = 0xFE; G.a = 0xFF;`, the `lui`'s own symbol first. Do both
  edits: the order alone scores worse, and `extern` records, arrays, pointers and locals for the constants don't share it.
- Numeric branch selection preserves source line numbers before function extraction. For unsupported preprocessing or unknown compiler-specific macros, supply explicit numeric overrides or a prepared subset.

If only unresolved runtime-helper call operands differ, confirm the helper ABI at the target call sites before
permuting. An explicit correctly typed helper call can resolve a relocation while retaining the exact instruction
sequence. Preserve original SDK unions, record types, macros and locals. Nearby verified `-O1` profiles are useful
trial priorities for SDK routines, but only the current function's byte judge can confirm a candidate.

A target-supported math alias must also have its correct float/double prototype; implicit-int returns change the
calling convention. If only an allocation immediate differs, compare the ROM's requested extent with reference
sizeof before changing any types. A different allocation extent does not prove a missing field. Prepared-source
improvements merit bounded compiler-profile probes with that source's private header before further permutation.

SDK I/O near-matches may need `-O1` with original `register` locals and byte-aligned response records. Keep the
original volatile MMIO access shape: replacing a proven numeric register address with an address-of-symbol or
scalar-symbol expression can change IDO 5.3's address setup/register selection. Only use addresses proven by the
target; rejudge linked bytes rather than symbolic diff spelling. Inspect retail polling masks, error constants
and recovery paths when an SDK revision differs. Changing optimization alone does not establish compatibility.

## Original helper context before more permutations

An incoming `f12` together with a live integer/pointer in `a0` can indicate an original static-helper
calling convention that an exposed ordinary-C signature does not reproduce. Inspect the caller's argument
setup and local helper context first; `mtc1` defining `f12` is not incoming-float evidence. Register and
stack slots do not directly count C parameters, especially with wide or aggregate arguments.

Use prepared-source investigation evidence to compare compiled calls, field offsets and branch/exit
shapes. Similarity supports a source lead; it does not prove its name or justify automatic retail edits.
After repeated register-only misses under unchanged source/context/profile inputs, prefer a targeted
prototype/type or declaration-lifetime experiment. Exact judging still decides every candidate.


For an internal helper, compare read-before-write temporary registers with the caller’s setup.
Two incoming temporaries set at a direct call can indicate whole-unit register specialization.
Inspect the original same-unit helper and its callers before broad body permutation. This evidence
does not authorize assigned-register C or a guessed calling-convention patch.

Reuse a nearby exact function’s private type context as a bounded hypothesis when types and calls
overlap. Keep the original source line layout and judge each function separately, including its data.

Preserve original object identity as well as type: a typed view of a large application
object can retain IDO's address construction where byte-array arithmetic folds into a
new base symbol. Check the actual SDK macro before declaring a helper function: an
indexed-block macro may forward an extra data pointer, and a matrix macro may take an
object's address. Compare loop expansion versus helper inlining only as separately
judged hypotheses. Retail switch tables can differ from archived source revisions.

A small source helper may return a predicate around another function's result. Preserve its real
body and range checks rather than declaring the underlying callee Boolean. Mask-word signedness
can change loop lowering even with the same field width. With only two load-order differences,
try focused scheduling/declaration hypotheses; with only an extra restore/return suffix, inspect
adjacent original padding for an unreachable epilogue. Neither finding relaxes byte/data checks.


### Let CPU source trials handle evidenced context differences

Mapped-source preparation can compare actual helper prototypes, preserve calls seen in the target,
and privately reuse exact neighbours' named records anchored by shared calls or object addresses.
For aligned MIPS operands with unambiguous compiler line associations, it tries a small consistent
positive record gap (at least two field mappings), comparison macros/literals and explicit array bounds.
Stores map to the assignment's destination, not a similarly named saved-state field on its right.
Retail jump-table labels and structurally identical arm clones are bounded hypotheses, never a source
of arbitrary missing code. Missing line/table/type evidence means the corresponding trial is skipped.

CPU replay of known `-O2` pre-match inputs recovered an exact record-gap trial from score 40 and an
exact 16-to-18 limit trial from score 50. These are replay validation, not additional matched coverage.
Enable automatic exact-bundle rechecks in Local source preparation to save freshly verified private
source/header/profile bundles unattended. Normal claim, stale-input, linked-data and export checks
still apply; approximate scores do not change compiler settings. Existing register/stack/declaration
families remain useful for near misses that these structural repairs do not solve.

## Preserve real context before changing C

An actual private getter can allocate differently from an equivalent macro.
Source preparation can try its supplied function body and a bounded layout with
helper prototypes before the caller and definitions after it. Every result still
needs the byte/data judge and an exportable entry.

Internal `.align` directives can depend on the entry's position in its original
translation unit. The verified predecessor-context path accepts at most two real,
contiguous, already-matched predecessors at their original relative positions;
it rejudges every body and exports only the selected compiler entry. Preserve
source line breaks too. Never invent dummy functions, padding or assembly to
simulate placement. A full original-image rebuild remains necessary.

For complete runtime functions containing 64-bit arithmetic/conversion instructions,
try the pinned IDO 5.3 `-O1 -mips3 -32` profile with the normal O32 flags and judge.
Nine retail runtime entries (576 bytes) recovered this way; MIPS III instructions
alone do not establish handwritten assembly. One quotient/remainder helper also
required its legacy K&R unsigned-short parameter declaration: modernizing it changed
argument conversion instructions. Keep hardware control/cache instructions and
incomplete function fragments separate. Record function-specific evidence and
retain the normal standalone ABI and original-image validation gates.

If source is correct but private helper registers differ, preserve the actual
caller/callee bodies and try O3 before rewriting their algorithms. IDO can assign
private arguments to registers outside the public ABI and narrow its clobber set.
The app reads those private procedure names/extents from compiler `.mdebug` metadata.
A bounded unit is accepted only after every known body independently matches its
fixed ROM entry. Only the chosen entry is published/exported; auxiliary context
is not counted as another match. Ordinary isolated helpers are insufficient to
reproduce these interprocedural choices.


For private ABI or alignment misses with authorized local source, use **Local source preparation →
Run a resumable CPU source queue** before paid agents. Mapped actual callers/callees and up to three
predecessors can supply compiler context; every body must independently match, and only the chosen
entry is published. Preserve actual SDK macros, types, helper bodies and physical lines. Select
coherent source/header revisions rather than mixing declarations. Assembly reconsideration is an
explicit option and publishes only freshly exact C; a miss stays set aside. Queue completion is
not a cartridge rebuild: repository sync must verify the complete original image.

If an isolated entry still schedules differently, check its original address-taking
caller as compiler context. IDO 5.3 can produce the exact entry when the real,
already-matched constructor stores its callback address earlier in the same unit.
Keep the actual caller body: unused static/inline versions may not have the same
effect. The app independently rejudges each included body at its known ROM slot
before allowing matching-only extraction. A zero diff alone does not verify data
or authorize invented padding or helper bodies.

A small helper can be required as real compiler context even when manually expanding its return
expression gives the right instruction count. Try the actual helper and caller together with the
relevant optimization profiles; `-O3` can reproduce inlining and stack allocation that an expression
rewrite at `-O2` does not. Local source preparation can identify a small relocation-free helper only
through a unique already-matched body and an independent linked check. Every included body must
still verify, and a profile change remains function-only and subject to the usual approval policy.
Check differing branches against the retail game before broad permutation: source from another
revision can add or omit conditions that no layout permutation will fix.

## Which stage decided a difference

guide(topic="ido-stages") maps a symptom to the compiler stage that caused it (front end, uopt, ugen, as1) and lists
statements that emit no code but change register choice.

# IDO: which stage decided it (-O2)

Condensed from the IDO 5.3 matching handbook of the Top Gear Rally decompilation (jeff-strutb/brally,
`docs/tgrally/decomp/IDO-HANDBOOK.md`, CC0), measured there with `-O2 -mips2 -G 0 -Wab,-r4300_mul`. Not re-measured
with the app's packs.

Order: frame first (size, saved registers, local and spill slots), then structure ignoring register names, then
allocation, and only then the residue.

| Only difference | Stage |
|---|---|
| Frame size or home offsets | declarations, front-end temps, uopt spill slots |
| Operand order of `+`, `*`, compares | front end |
| A value in another uopt register (v0, v1, a0-a3, t0-t5, s0-s8) | uopt colouring |
| Reloaded from its home in one, kept in a register in the other | uopt splitting |
| t6-t9 or f4-f10 shifted by one | ugen's temp ring |
| Two adjacent instructions swapped, or one moved across a branch | as1 |

## Frame and front end
- Every declared local gets a slot, top-down in declaration order, used or not; block-scope locals sit below.
- One frame word too many with every slot matching: a call nested in a call's arguments, or a ternary inside a
  comparison. Hoist it into a local.
- `x += e`, `x = x + e` and `x = e + x` differ (`+=` loads x last). `a < b` and `b > a` load in different orders.
- Literals are distinct by spelling (`0.0f`, `0.f`, `.0f`), each with its own register priority.
- A callee declared `int` that returns nothing keeps v0 live and forbids it to others; one argument too many claims a3.

## uopt
- A variable is one live range: reusing it drags the value onto its register. Disjoint arms that need different
  registers declared their own block locals.
- Priority grows with uses and shrinks with live range; ties go to what appears first in the code. Naming a value early
  (then propagated away) reorders colouring at no cost.
- Saved registers cost more the more basic blocks a function has.
- `r << 2` keeps `r` as the loop counter; `r * 4` is strength-reduced. An `unsigned` index sum stops reduction.
- Pointer stores alias globals; indexed-global stores do not, so `T[n].f` and an element pointer differ in CSE.

## ugen and as1
- One extra temporary anywhere shifts every later t-register. `if (a - b)` uses one where `if (a != b)` does not, and
  a redundant `& 0xffff` uses one.
- The then-arm is laid out first: branch polarity shows the source.
- as1 breaks ties by source line, lowest first: statements on one line can issue in reverse.
- A function whose forever loop needs `.align 5` must sit at the same offset mod 32 as in the ROM.

## Statements that emit no code
| Statement | Effect |
|---|---|
| `t = expr;` never used, before expr's first use | numbers expr earlier for register ties |
| `(v \| 0)` | keeps a compare operand from being a plain variable |
| `if (x) {}` | keeps x live to that point, splits the block |

Write them as plausible compiled-out debug lines, mark them `/* FAKE: why */`, and try real code first.

## Very large functions
Over `-Olimit`, IDO skips uopt: no strength reduction or CSE, locals in the frame, `register` locals in s0, s1 in
declaration order. Compile without `-w` to see the warning.

# Matching KMC GCC 2.7.2 (many third-party N64 games)

Flags are usually `-O2 -mips3 -G0` (some games `-O1` or `-O3`; ask the user to change the project's
compiler settings if nothing matches at all).

When instruction order differs around calls or returns, use `search_flags`: it also checks `-g` and `-g3`
while keeping `-O2`. Debug line labels can prevent the old assembler moving an instruction into a delay slot.
A matching result proves the flags for that function; keep the override scoped to the verified address range.
The automatic compiler survey also checks these debug variants on saved attempts.

## Last rows: which pass, by symptom

`guide("near-match")` has the GCC 2.x pass rules with their evidence levels, grouped by symptom: register-only rows
(allocation priority, `do { } while (0)` reference weight, birth-order ties, argument-register copy preferences,
REG_EQUIV), a store or load in the wrong order (sched1's single-set boost, struct member versus raw cast in
`true_dependence`, loop-note fences, `move_movables` and `combine_movables`) and frame-size rows (spill slots, dead
pseudos). Before using them on this compiler:

- Check the function's own profile: `lui $at; addu $at,$at,$sN` table access with stepped saved registers is
  `-fno-strength-reduce`, and its source indexes by byte offset; profile and source change together.
- A target `andi rd,rs,0xffff` (or `0xff`) before a compare that the candidate lacks, whatever the cast, is
  `-fno-expensive-optimizations` (the app's `search_flags` tries it): at `-O2` combine.c folds the `(u16)` of a
  halfword-loaded local (one record scan, 100 -> 0; docs/learnings/function/record-scan-one-pointer-expensive-optimizations.md).
- Remove earlier agents' `volatile`, padding arrays and frame unions first, then compare.
- `compiler_passes(passes=["greg"])` gives the allocation table and preferences; `["sched", "sched2"]` the
  schedulers' orders; `compiler_source("gcc-2.7.2-kmc", "birthing_insn_p")` the rule's own code.

## Recheck the same C before changing a close candidate

- If the target fills jump, call, or return delay slots and the current build leaves
  `nop`s, try omitting `-g` or `-g3` with the other flags fixed. One N64 candidate went
  from score 600 to exact without a source edit. A second recovered three switch-arm
  loads in their jump delay slots and still had other differences.
- With `-O1`, an interleaved prologue or a store displaced from a branch is a reason
  to try `-fschedule-insns -fschedule-insns2` together. One candidate scored 410 with
  plain `-O1`, 450 and 270 with the passes enabled individually, and 0 with both.
  A replay on a second candidate improved from 1165 to 235. Keep the plain
  `-O1` result as a control: on another routine it was exact and enabling both
  passes raised the score to 840.
- If a loop walks fixed-size records by incrementing a pointer, compare ordinary
  typed indexing with strength reduction enabled. In a 12-byte record search, removing
  `-fno-strength-reduce` improved the byte-offset version from 760 to 60. The typed
  record version reached exact under the same revised profile.

For grouped copies, three consecutive `lw`s followed by three `sw`s from the same
respective bases can come from assigning a three-word struct. Verify width, alignment,
and field offsets. With `lwc1` and `swc1`, check the float field types before trying an
integer copy. An unused local aggregate can account for a frame gap without adding
memory traffic. Use that as a diagnostic while checking conversion expansions,
callee output extents, and the original local layout.

## Near-match checklist

For loop-related plateaus, audit intermediate controls before increasing the budget. Integer-one
staging is separate from float initialization. A backedge may add two instructions before counter
staging is tried; the bounded loop lane permits small frame-stable detours. A controlled earlier
checkpoint still did not improve in 64 trials, despite fewer unchanged-output trials (24 → 16).
Do not mistake reaching the repair sequence for rediscovering the whole solution.

For mutually exclusive scalar phases, try reusing existing integer storage while preserving
the original narrowing at assignment. Keep the unused old declaration as a separate debug-shape
control. The app's `scalar_storage_reuse` family requires disjoint CFG lifetimes and dominating
initialization; it does not force registers. Optional `explicit_loop_backedge` and
`row_number_staging` alternatives can compose with it, without replacing the original draft.
Keep a candidate with few differing instruction positions beside the lowest-score candidate.
An exact linked-byte judge is still required; see the compiler learnings for measured replay limits.
Fresh compiled-line mappings now rank the affected counter loop before unrelated loop repairs.
One controlled replay saved one candidate compile; the earlier checkpoint still failed to improve
within 64 trials. Check complete before/after output and independent reversions before attributing
a match to the final edit. Partially undoing a coupled rename can fail without proving it necessary.

Keep the compiler, flags, header and symbol addresses fixed while comparing source repairs.

For an exhaustive literal selector followed by a lookup/store, the local family
`effectful_dispatch_specialization` can move that real operation into an inline
dispatcher with independent mapping parameters. The selector must be dead afterwards;
callbacks and table reloads stay in place. The helper must fully disappear from the
object. Returning only the selector is a different experiment and need not schedule alike.

Keep older line layouts even when their scalar score is worse. After structural
progress, deep search and iterative repairs try a few saved-layout combinations.
Only whitespace is borrowed from related saved C; its code is not transferred.
Mapped debug/NOP residuals can receive a small line-boundary follow-up. Missing
source mappings do not justify guessing where an assembly instruction came from.
Verified phase dumps now record constants removed before allocation; this can defer
tiny constant-only edits in favour of structural dispatch, without declaring any
family exhausted. Unsupported or stale evidence leaves proposal order unchanged.

1. **Too few instructions:** inspect shared tails in repeated branch bodies, then check for missing
   logic. Instruction count alone does not distinguish them or establish equivalent behavior.
2. **Repeated branch bodies:** compare shared, branch-local and mixed pointer lifetimes. Keep a
   result pointer shared while localizing another pointer as a separate hypothesis; localizing
   everything can make allocation much worse.
3. **Right structure, wrong registers:** try plain same-type local declaration order before widening
   the flag search. Avoid adding `register` or changing initializers in the same experiment.
4. **A score plateau:** compare frame size, spills, calls and branch shape. Retain a small alternative
   that fixes one of these even if its total score is worse; keep the saved best candidate intact.
5. **Before repeating trials:** check failed history for the current source, header and compiler
   inputs. A changed context needs rejudging; an unchanged failed trial needs a new hypothesis.

For register-only residuals, compare the linked operand differences and inspect the allocator's
actual pseudo-registers. A source variable and its sign-extension temporary may have different
lifetimes and priorities. One verified 662-instruction case required preserving a raw coordinate
past narrowing and changing the relative allocation order of two saved-register lifetimes; pure
identities disappeared late but affected earlier bookkeeping. This is a case-specific workaround,
not a default recipe. Broad register qualifiers and retyping did not help; some attempts added an
eight-byte stack-frame difference. Keep the target and flags fixed, retain failed input keys, and
require exact linked bytes. Details: `docs/COMPILER_MATCHING_LEARNINGS.md`, “register allocation
after late cancellation”.

These lifetime/declaration observations come from KMC GCC experiments. They do not establish an
IDO rule. IDO's separate observed source-layout sensitivity is described in `guide("ido")`.
Every proposal still needs the normal linked-byte and data checks.

Traits
- Unconditional jumps inside a function are `j label`; IDO would use `b`. (That's how the app guessed.)
- `move` is written as `addu rd, rs, $zero`.
- Branch-likely (`beql`, `bnel`) is common in loops and simple ifs.
- The function's local variable declaration order affects register allocation and stack slots.
  Reorder declarations before rewriting logic.
- Expressions are evaluated mostly left to right; swapping operands of `+`, `==`, `&&` can change
  register use or instruction order.

Things to try when registers differ (`r`)
- Introduce or remove a temporary variable; reuse one variable for two values.
- Change `int` to `s16`/`u8` (or back) for locals and parameters; signedness changes comparisons and
  extension instructions.
- `for` vs `while` vs `do { } while` loops produce different block layouts. `do-while` has no
  initial check.
- Pre/post increment, `x += 1` vs `x++`, pointer walking (`*p++`) vs indexing (`p[i]`).
- Early `return` vs `if/else` with one return at the end.
  A null guard laid out as `beqz` to a `v0 = 0` block after the body, reached past `j` with an empty delay
  slot (-O2), is `if (p == NULL) return 0; return f(..);` or one return through a local; m2c's
  `if (p) return f(..); return 0;` gives `bnez` instead.
- `if (a) { if (b) ... }` vs `if (a && b)`.

Calls and prototypes
- Without a prototype, GCC assumes `int f()` and promotes arguments: floats become doubles,
  `s16`/`u8` arguments are not truncated. Missing extensions or `cvt.d.s` before calls point at
  prototype problems: add the prototype (edit_context).

switch
- Dense cases become a jump table (`jtbl_` in .rodata, `jr $reg`); sparse ones become compare chains.
  Your jump table must equal the ROM's, so case values and order matter. The linked diff can show the target
  and candidate destination for each differing case even when the instructions match.
  Deep search can turn a closed permutation into a single relabeling of explicit cases
  when one source switch accounts for all the differences.

Measured large-function findings (`-O2 -g3`, 32-bit MIPS)
- Try a bounded small `__builtin_memcpy` when explicit loads/stores copy a short string. Preserve the
  source array's actual size/alignment and use a real destination buffer; never infer contiguous locals.
- Recover real records and packet/command fields before broad declaration shuffling. Typed memory
  accesses can change alias analysis, scheduling and registers.
- Try removing synthetic one-shot wrappers, splitting a command pointer into a small block, and sharing
  an array field address with a negative offset back to its base. Lifetime changes can need paired edits.
- Keep a bounded alternative even when total score gets worse: it may fix one region and allow the next
  edit to finish the match. Never replace saved best C with an unverified regression.
- These were observed on one 883-instruction function, not established for every GCC version. The
  repository's `docs/COMPILER_MATCHING_LEARNINGS.md` records evidence, failed ideas and update rules.

Register-only finishes
- A masked or narrowed value may need an existing local, rather than a new temporary or an in-place
  assignment to its input. Try `scratch = (u16)width; centre = (limit - scratch) / 2;` only when the old
  `scratch` value is dead on every path. Preserve resets before later uses, including loop back edges.
- `run_local_repairs` offers `masked_value_reuse` and `cfg_integer_lifetimes`; autopilot's repair phase
  and deep search use the same rules. Draft lifetime hints keep m2c's original names and suggest possible
  groupings. They are advice, not proof of the original declarations or a match.
- Check actual register/opcode differences before searching constants. A numeric load offset and
  `%lo(symbol)` can render differently while encoding the same operand. Search guidance normalizes
  resolvable operands; the displayed diff, score and compiler/link judge stay unchanged.
- Keep an instruction-order alternative alongside a register-only alternative. Numeric similarity
  alone can discard a source shape which a later small edit can finish.

Expression and frame shape
- Address association can change allocation/order: compare `(base + displacement) + index` with
  `base + (displacement + index)` while preserving pointer bounds, types and evaluation side effects.
- An optimized-away conditional or comma-expression placement can still change this old compiler's
  intermediate lifetimes and final scheduling. Treat this as a measured source-shape experiment,
  not a reason to invent arbitrary predicates or read uninitialized values.
- An inline helper's aggregate/bitfield local affected stack-frame reservation in one verified case.
  This is an observation, not a general padding rule. Inspect all stack offsets and verify the bytes.
- Keep the successful source, header and compiler profile together. Do not switch compiler hosts or
  repeat wide flag sweeps once controlled comparisons show identical output for the relevant input.

See `docs/COMPILER_MATCHING_LEARNINGS.md` for controlled evidence and failed experiments.

### Computed operands near calls and stores

When two computed float arguments change registers or order, try swapping the
evaluation order of independent expressions while keeping their call positions.
For a division followed by squaring, a dead numerator local can carry both
results when the target uses a single FPR. Give a final indexed store group its
own offset local if the register changes are confined to that group.

If a volatile byte counter reloads after its increment in the target, try
postfix increment when compound assignment omits the reload. For an index
wrapping around a search, try a separate global load and decrement if the
target performs both in the existing index register.

### Address association and call initialization

Compare the first actual use of a scalar selector with its initialization. When
the target materializes it after a call and the candidate holds it in an extra
saved register across the call, move only the initializer. For a loop whose
backedge uses a differently scheduled invariant bound, check whether its C
assignment belongs just before the tail test. KMC can still hoist the bound
but schedule its register copy differently.

With equal total frames and stable save slots, compare the accesses to the stack
buffer before adding padding. An adjacent unused local can donate space without
increasing the total. For a missing field reload after a store, compare the
reload's position to intervening writes. Capturing the read at the later copy
can leave the schedule wrong.

Equivalent byte-pointer expressions can schedule differently in KMC GCC. The bounded
`address_association` family tries constant displacement grouping, including candidate-owned
inline helpers. Calls and incrementing expressions are excluded from these transformations.
The `call_initialization` family can move a constant local reset into a call's first argument
when scalar CFG analysis proves every relevant path reaches that call before a read or
redefinition. Unknown syntax, escapes and unresolved loops are rejected.

Stack diagnostics distinguish frame size, register-save offsets and other stack operands.
Do not infer an object's size or add padding from the frame delta alone. The
`experimental_bitfield_frame` local family is available only by explicit selection; it is
excluded from automatic repair defaults. Its compiler-specific signed-halfword helper storage
is an experiment, and every candidate still requires the ordinary exact judge.

#### Inline boundaries and repeated bounds tests

With KMC GCC 2.7.2 `-O2 -g3`, an inline scalar helper can change front-end expression
shape, register allocation and scheduling even when it emits no call. Repeated axis tests may
need the same helper form together: one controlled six-comparison regression recovered an exact
linked match with the grouped form, while single-site changes did not. Use the local
`inline_scalar_shape` family before rewriting each site manually. `combined_scheduling` offers
bounded bridges with temporary, stack-address or loop shapes; the normal judge must verify them.
This is compiler-specific evidence, not a promise that helpers improve every function.

### Near matches with calls and pointer fields

Use `target_call_argument` when a candidate-owned no-argument prototype conflicts with an
explicit target delay-slot argument load. `known_address_alias` tries auto-address aliases
through one byte-pointer base. Single-field records, their raw-access alternatives and direct
boolean masks can change scheduling. Try both splitting a call-result temporary and reusing
a compatible dead result slot; neither is consistently best. The bounded local families also
combine these changes and can stage field loads in target-observed offset order. Every trial
uses the ordinary judge; do not change shared prototypes or accept a lower score as a match.

### A few remaining register operands

When only floating-point register operands differ, try reordering independent field loads
into float locals, including comma-separated initializers. Keep arithmetic and stores in
place. In a linked `-O2` replay, one of eight load orderings closed a score of 75 to an exact
match.

With `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, a verified large routine needed separate
lexical blocks for two draw-pair paths, block-local coordinates, and staged second-call arguments.
The compiler merged their common tail and recovered the last eight register operands. An inline
helper instead enlarged the frame and reordered instructions. Try the combined local-block shape
when a shared tail keeps a converted coordinate in the wrong saved register; preserve every call,
argument value and side effect. Braces alone are not a general fix. See the matching learning log
for the measured case and failed alternatives; every candidate still needs the ordinary exact judge.

The local families `branch_tail_lifetimes`, `staged_call_arguments` and
`combined_call_lifetimes` automate a bounded subset of this experiment. Use them when offered
for register-only misses; unsupported shapes still need a manual edit. Compare frame size and
instruction count before pursuing helper-based detours, and consult current-input local search
evidence before repeating failed variants. A linked exact verdict overrides symbolic annotations.

### Normalization across calls and partial frame gaps

When a saved normalized integer is used after a setter call, try `call_return_normalization`:
an inline helper narrows the argument, calls the unchanged setter and returns the narrowed value.
This recovered a measured two-register near miss by keeping the value live across the call.
`split_narrow_lifetime` can separate an earlier full-width stride from a later halfword-only saved
value. Its mirrored earlier writes preserve the fallback when the later phase is skipped.

If earlier stack slots already agree but later spill slots and the frame differ, whole-frame padding
is the wrong hypothesis. `spill_normalization` tries bounded bundles of late signed-halfword helpers
before low-bit masks. KMC can retain unused spill reservations for eliminated pseudos; six such slots
recovered one measured 48-byte gap. The helper must preserve all observed mask bits. Treat this as a
compiler-specific search hypothesis and verify every offset and the linked bytes. Equal numeric
scores do not rule out progress toward the right offsets; never accept the tie-breaker as a match.

For constant packet stores, `constant_index_temporary` can expose a different allocation by assigning
zero and actually using it as the array index. An unused zero assignment is a different experiment.
`balanced_call_references` tries small identical-arm combinations around related calls; matching one
call site's source shape independently can change allocation elsewhere. Both families are bounded.
For persistent cases, repair replay's optional GCC phase summaries compare normal and diagnostic output;
use its edit ablation to reduce accumulated changes under frozen settings before attributing a cause.

For register-only misses, prefer `pointer_call_staging` and `pointer_load_inline` when offered;
then try the bounded `paired_pointer_declarations` fallback. Replays showed declaration order
can be incidental to a successful pointer rewrite. `word_zero_test_reuse` can preserve unused
local declarations and reuse one same-width signed/unsigned local for a zero-only definition
range, keeping later loop phases intact. Field-store swaps require alias/volatility evidence;
an indirect RHS load is not automatically safe to move. Historical judge revisions need a
fresh fixed-context replay, rather than comparing old scores directly.

For a register-only near miss, `record_value_forwarding` can compute a scalar directly
into an existing, same-type unescaped record member and forward its value to later uses.
One fixed-profile replay recovered a final score 15 → exact; no padding or layout was invented.
`structured_backedge` now supports nested switches and internal/outgoing gotos while rejecting
outside entries and changed break/continue destinations. A replay improved 5950 → 4770.
Natural loops can change allocation and caller-save choices even when their CFG matches goto C.

`narrow_definition_lifetime` keeps an explicit halfword cast in a separate short-lived local,
without narrowing a later wide index that reused the old variable. `sink_zero_initialization`
tries the zero in an else arm only when the other arm definitely assigns first. Both are bounded
hypotheses, not advice to change every declaration or initialization. Random candidates remain
exploratory; quality evidence retains pre-search checkpoints separately from the lowest score.


### Allocation before final instruction order

A 737-instruction private function matched with KMC GCC 2.7.2 and unchanged
`-G0 -mips3 -mgp32 -mfp32 -O2 -g3`. The long search took about 4 h 50 min. Useful
steps included a true scalar spill instead of an explicit stack field, pointer declaration order,
phase-specific counter/table split and reuse, a narrow constant for a byte-fill loop, and a live
vector pointer used by calls while retaining a direct aggregate destination.
The last adjacent initialization swap was replayed through the new automatic family: score 60
became exact linked bytes. This is recovery of an existing match, not a new function.

Do not tune setup order before allocation is plausible: 896 legal setup orderings failed at an
earlier checkpoint. A lower score also hid an enlarged frame. Compare register substitutions,
frame size and spill offsets alongside score, and preserve structurally different alternatives.
Use `allocation_initialization_order`, `pointer_argument_alias`, `spill_declaration_order`,
`byte_fill_constant` and the bounded `allocation_schedule_bridge` when offered. In a large switch with a
register-only difference, also `case_temporary_split` / `case_temporary_merge` (one local per case, or locals that
never meet merged) and `phantom_wide_local` (an unused `long long` at a block start, which breaks an allocation
tie by moving one insn). A spilled halfword eight bytes off the target (every other slot right) is a declaration-order
fact: `declaration_scope_sink` moves a function-level local into the one block that uses it. Also `arm_label_share`,
`element_update_shape`, `narrow_test_share` and `phase_storage_split` (an effect spawner, 1397 to 0). A word parameter read only through byte masks is a `u8` parameter (its copy is placed after the body's first statements), a `((u16) x) >> 16` is the constant 0, an id kept from `x >> 16` is a `u16` local, and a clamp whose range test is computed in the block before its sign test keeps the compare out of the hoisted copy's way (`narrow_clamp_chain`, a key/velocity dispatch, 500 to 0). They automate
subsets of these observations, not the complete historical search. Exact results do not prove
original variable names, types or source spelling. See `docs/COMPILER_MATCHING_LEARNINGS.md`.

For stubborn misses, Repair examples' GCC diagnostics now compare frozen before/after allocator and
scheduler phases (`compiler_passes(function, revision, passes=[...])` dumps them for your candidate, and names where
the compiler's source is: `gcc-2.7.2-kmc-source` in the toolchains folder, decompals' reconstruction with `sched.c`,
`local-alloc.c`, `global.c`, `reorg.c` at its top). Compare `lreg`/`greg` assignments and lifetimes with `sched`/`sched2`/`dbr`, only when
both diagnostic builds preserve ordinary output. Pseudo numbering changes are not causal proof. New
captures can run bounded ablation automatically; use the retained edit set as a hypothesis for a local
family, keeping the original exact source until a separate ordinary judge accepts any replacement.

When repeated branch bodies compile too short, inspect unwanted tail merging or missing logic. Try
`branch_pointer_lifetimes`: keeping a result pointer shared while splitting name pointers can outperform
both all-shared and all-local forms. `branch_pointer_declarations` follows these bounded combinations with
plain declaration swaps; one private replay recovered the existing exact output on proposal 17. The shared
frontier and failed-trial cache retain alternate shapes and avoid repeating unchanged proposals. Candidates
still require the ordinary judge; matching one compiler output does not prove original source spelling.

For a register-only miss with already-correct instruction structure, inspect allocation
priority as well as interference. In one verified case, small nested single-execution
`do { ... } while (0)` scopes changed loop-depth-weighted reference counts and recovered
register choices. Placement also changed scheduling and introduced a copy, so scopes
alone were insufficient. Restoring a coordinate from an existing equal saved value kept
that value live after a conditional call and removed the final copy. Prove the equality
on every path; preserve evaluation/call count, wrapping and object lifetimes. Never add
such scopes around control transfers whose targets would change. This is a bounded
KMC-specific hypothesis, not evidence that the original game used those wrappers.
See the 2 November one-shot-scope case in `docs/COMPILER_MATCHING_LEARNINGS.md`.

### Separate global priority from hard-register preference

For the registered KMC-compatible GCC 2.7.2 macOS x86_64 build, the actual
`allocno_compare` binary sorts allocation units by this integer priority:

`trunc(((double)(floor_log2(refs) * refs) / live_length) * 10000.0 * size)`

Higher priorities sort first; equal truncated priorities use the lower allocation
number first. An allocation number is not necessarily a raw pseudo number. The
allocator sums reference counts and takes the maximum live length for pseudos in
one unit; `size` is the number of target register words. Use compiler RTL counts,
not the number of identifier spellings in C. For one-word units, 10 references
over live length 18 yields 16,666; 9 over 17 yields 15,882; 5 over 5 yields 20,000.

The comparator does **not** read hard-register preferences. Sorting precedes
preference pruning; a return preference can influence the later register choice,
without adding a sorting bonus. Local allocations and interference still constrain
that choice. A new result temporary can change reference density as well as return
preference, so a changed order does not establish which effect caused the output.
Inspect both stages before proposing a lifetime repair. Do not add dummy references,
padding, fake parameters or canceled work to increase priority.

This rule was verified from the installed `cc1` (SHA-256 `3160c6f0fb4697cdc6bd3412333a5a8e64b23e9e4dd6d01951422a63bee2c60a`),
not inferred only from nearby GCC sources. It explains two retained allocation
orders but did not recover a new match. Recheck other compiler builds rather than
assuming the same comparator. Details: `docs/COMPILER_MATCHING_LEARNINGS.md`,
“Installed KMC global allocation priority”.

For allocator-only near misses, `balanced_pointer_calls` tries initialized pointer guards with
identical call leaves, including bounded nesting. `paired_integer_lifetimes` combines a CFG-proven
value-phase split with disjoint reuse. `initialization_cluster` groups independent pointer/scalar
resets and safely extracts comma initializers. Try these local families with the recorded profile
before spending more model turns. A frozen initializer case recovered exact linked output in 17
compiles; a preceding pointer shape needed 108 compiles and three families. The broader earlier
checkpoint was not automatically recovered in the measured budget. Regional frontiers can retain
useful intermediate shapes with a temporarily worse total score; the ordinary exact judge still
decides acceptance. Use the read-only linked-ROM benchmark to measure a private checkpoint.

For register-only near misses, request `equal_value_increment` and `loop_weight_scope`
through local repairs before broad random trials. Both use the existing budget and judge.
Scope proposals change only plain scalar updates; equal-value proposals currently require
an adjacent copy and increment of identically typed locals. Cross-branch lifetime changes
still need investigation. Preserve a distinct allocation candidate even if its numeric
score is worse. Optional GCC diagnostics expose loop notes and legacy reference weights;
use them as leads only when diagnostic flags leave output unchanged.
Compare canonical linked function bytes, not whole ELF hashes: diagnostic options
can change ELF metadata without changing generated code. In a controlled
`-G0 -mips3 -mgp32 -mfp32 -O2 -g3` decoder, `-da` exposed a structured-loop
hoist of a channel shift. A real goto backedge prevented it and restored the
target frame (0x58 → 0x50), but worsened the score (2454 → 2650). A correct frame
is a localization clue, not an acceptance criterion. Preserve the actual
iteration, memory effects and input contracts when testing loop shapes.

For missing halfword masks, check early RTL before searching register allocation.
A controlled 305-score near miss contains both zero extensions initially; first
CSE removes them by reusing already narrowed inline-getter values. Real
switch/fallback forms and value transports did not recover them. This is a
localized negative result, not a successful repair family. Do not preserve an
incorrect predicate merely because it scores lower.

For mixed allocator/scheduling misses, inspect the compact first-differing-block
report before requesting another full diff. Local search now interleaves block and
whole-function repair priorities and bounds combinations of regional improvements.
This does not prove a lifetime conflict: the frozen score-520 regression remained
unresolved after 128 candidate compiles. Captured single/pair edit subsets can help
separate sufficient changes from accumulated experiments under the same compiler.

For repeated halfword subtractions with correct instruction structure but swapped operand registers,
try `paired_operand_reuse`: stage both operands through the same pair of existing dead word locals.
Use CFG liveness across branches/backedges, not textual last-use guesses. Unsigned halfword staging
is only a modular-store hypothesis; keep signed operands for a full-width difference.

A remaining initialization-order miss can originate in induction-variable creation. Try deriving an
independent positive-stride counter from a zero-based unit-step index before its reads. The bounded
`affine_counter_guard` family also removes one identical-arm scalar guard at a time; another guard
may still be necessary for allocation. It rejects incoming jumps, escaped/mutated/live-out counters,
and unsupported loop shapes. Pure scheduling and mixed register/order clues prioritize these families.
A private 48-trial replay recovered the historical exact result from score 160 in 43 trials (~33 s),
and from score 60 in one trial (~3.2 s), while main recovered neither. These are rediscoveries;
ordinary linked-byte/data verification is still required. See the 2 November paired-operand case
in `docs/COMPILER_MATCHING_LEARNINGS.md` for the compiler profile, failed alternatives and limits.

When a paired-operand or affine-counter edit helps, iterative search now gives its complementary
family a bounded early window while keeping other families and ordinary queued work. Explicit changed
memory offsets can rank operand sites; C names do not establish register identities. Parent/pool cursors
retain generated candidates beyond the old shortlist across runs, under the existing separate budget.
In a five-checkpoint private comparison against main `f399309`, score 160 recovered exact on trial 35
(~33 s), while main remained at 100 after 96 trials; three fresh near misses were unchanged. This is
historical rediscovery, not new game coverage. See the matching learnings and repair-replay docs for
bounds, cache scope, unsuccessful cases and the unchanged exact-code/data requirement.

For tiny register-only misses, try a small lifetime/evaluation change before another whole-function
shuffle: stage a positive store constant in a local, separate same-type local assignment chains,
or reverse a pure pointer/index addition. These are hypotheses, not known fixes: three frozen misses
remained unresolved, and one chain split made allocation much worse. Keep the ordinary linked-byte
judge. After two unchanged code/relocation outputs, iterative search now defers that family's siblings
on the same parent while retaining exploration; changed output or a different parent gets fresh evidence.
A promising improved candidate may receive one budgeted installed-GCC phase comparison. Phase dumps
must preserve normal allocated output with `-da`; scheduling/lifetime leads do not prove register identity.


`cfg_equal_value_increment` now tries earlier equal locals across proven CFG joins and
calls when neither address escapes. It handles modular unsigned increment/decrement
restoration and literal-zero do latches. Unknown writes and uncertain paths discard
facts. Try it with `loop_weight_scope`: the bounded iterative search reserves complementary
follow-ups without increasing the phase budget. Saved-case output replays recovered a
previous long-running near miss in 17 or 29 candidate compiles; this is regression
evidence, not a guarantee for other functions.

Use Finish near matches for a budgeted GCC value trace when a register-only plateau has no promising
first edit. GCC's instruction IDs, line notes, def/use/death records and explicit register dispositions
can narrow candidate lifetimes; a reused register can still correspond to several values. The trace
must preserve normal allocated output. It costs up to two compiler runs from the same CPU budget,
not an AI request, and cached traces reject changed source/header/settings. Small traced two-edit
bundles and actual verified same-unit private helper/static-constant definitions are ordinary judged
hypotheses. The latter recovered a homemade inline-helper test, not an additional game function.
Do not infer private calling conventions or object definitions from an extern. Experimental priority
boosts need exact-throughput wins on disjoint-target held-out replay; plausible source shapes alone
are insufficient. See `docs/repair-replay.md` for limits and the reviewed promotion workflow.

If the original materializes the same address twice while the candidate derives it from
a nearby pointer, try `independent_address_materialization`. It uses a fresh automatic
symbol resolving to the same address to keep the compiler expressions independent.
The target must support the repeated address pairs, and the normal linked judge still
settles the result. A frozen case improved from 155 to 25; its remaining register miss
was not solved by the tested local variants or scheduler toggles.


When comparing failed/successful GCC dumps, never join pseudo numbers across builds. Use unique
unchanged C statement anchors under the same header/profile and omit multi-value ambiguities.
A bounded minimized repair is only sufficient under its frozen control; require disjoint-target
exact validation before importing an expression recipe. If an old exact source survives a rename,
use Recover saved matches to rejudge it with recorded/current headers instead of trusting its old score.

For a register-only table-index store, try `pointer_index_scope` when the source already
has a block-local slot pointer. Splitting its pointer and index into typed locals inside
a one-shot scope recovered one 52-instruction KMC `-O2 -g3` case exactly. The split alone
made that case worse: test the combined shape before discarding this lifetime hypothesis.
The rule is bounded and retains the normal exact judge; it is not a general register fix.


For a tiny register-only residual with identical instruction forms and frame, try existing
`allocation_schedule_bridge` then `pointer_index_scope` before broad type/flag sweeps. This sequence
recovers one frozen control in four trials on current main; it is not a universal recipe. Retain
measured equal-score outputs, since different allocation shapes may enable the next repair. Small
independent lifetime edits can also be paired within the iterative budget; the linked judge remains
mandatory. If a register is reused across the function, a global rename map cannot identify a C value.
Do not generalize the successful pointer/index scope to every register-only miss. Four
other frozen KMC cases stayed unchanged after pointer/constant staging, dead-local reuse,
shift-chain rewrites, command-accumulator/tail combinations and one-shot scope alternatives.
Consult the negative-results table in `docs/COMPILER_MATCHING_LEARNINGS.md` before repeating
these families. Multiple pseudos can share `v0`; use GCC instruction IDs/source notes,
not a physical register name alone, to select a lifetime hypothesis.


Macro-safe pairing can now work outside unchanged simple defines, with source and header macro
dependencies protected. It will not move edits across opaque macro effects. In a tiny register-only
constant-store residual, a small local expression is not always enough: the remaining CFG and value
lifetimes can determine allocation. A reduced compiler reproducer is diagnostic evidence, not a
semantics-preserving game repair. Neither this investigation nor the broader five-profile replay
established another automatic match, so no new priority recipe was learned.

### Check global identity before chasing the last scheduling NOP

For a near-exact KMC function, inspect whether repeated reads of the same proven
global cell mix a byte-array-base-plus-offset expression with a bare integer
pointer. A consistent typed external declaration can change CSE, lifetimes and
scheduling even when the old expressions resolve to the right address. Keep
other globals distinct and preserve volatility; verify any candidate-local change
with the normal byte judge rather than editing shared types on resemblance alone.

In one measured 1,023-instruction renderer at GCC 2.7.2 / GNU as 2.6,
`-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, scoped integer accumulators reduced 550 to 440,
and consistent typed global access then matched exactly. Moving a colour load
manually only reached 80; packing rewrites and a ten-minute deep pass did not solve
it. An inserted NOP had shifted many later branch offsets. Diagnose the first
actual byte mismatch before interpreting those downstream rows as separate faults.

The `typed_global_identity` local family now proposes this specific case: repeated
pointer-cell reads through an absolute cast and/or a simple byte-array-offset macro,
with the cell address corroborated by raw target instructions. It introduces a
candidate-local typed extern and unifies those reads. Volatile/qualified cells,
non-byte bases and conflicting declarations are excluded. It does not infer a
pointer cell from a similar-looking pointee address or change shared headers.
A private replay generated the known 440-to-0 exact result automatically.

`block_accumulator_lifetime` tries independent integer accumulators in existing
blocks when the outgoing value is dead. A private replay reproduced 480-to-440;
it is a bounded hypothesis, not a guarantee that every local should move inward.
Keep structurally different near misses: the lowest numeric score can be a poor
starting point for a declaration/context repair. Deep search now reserves half
its remaining time and compile allowance for random rewriting after the initial
local phase (one in-flight compile can cross the time boundary).

### Call scopes, phase storage and grouped initializers

For a moved argument instruction near a call, try `call_one_shot_scope`: a single
`do { call(...); } while (0)` can constrain KMC scheduling without duplicating the
call or changing its arguments. The generator excludes control-bearing macros
and already wrapped calls. This is a compiler-shape experiment, not a loop the
original game must have contained.

`pointer_integer_phase_union` proposes separate union members for a pointer phase
and a later integer phase only when CFG liveness proves non-overlap and every read
has a dominating initialization. It never reads a pointer's representation as an
integer. Narrow integer values keep their original casts at reads and writes.
Escaped storage, captured macro locals, overlapping lifetimes and unknown ABI
widths are excluded. Do not hand-edit assembly registers to resolve a closed swap.

With known debug flags, `debug_initialization_group` joins existing initializer
statements; `debug_constant_initialization` can stage an already repeated float
literal and group the run. A leading initializer may move after independent
private address calculations, preserving their dependencies. Physical line groups
can change scheduling with `-g3`; avoid reformatting a verified source wholesale.
`__LINE__`, line directives and opaque macro effects are not safe grouping targets.

Controlled replay: a previously matched 519-instruction sound update, KMC GCC 2.7.2 /
GNU as 2.6, `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`. From a saved score-495 alternate,
the generated union, constant-initialization and call-scope steps yielded
495 → 200 → 60 → 0, with exact linked bytes at the end. Separately, initialization
staging reduced a score-180 seed to 40; its remaining eight rows formed a closed
`s0`/`s1` swap. Numeric proximity alone did not select the successful path. These
replay results establish coverage of this known match, not recovery rates for
other functions or evidence of the original source spelling.

## An exact operation can still need a different temporary lifetime

A measured 567-instruction function under KMC GCC 2.7.2,
`-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, had just one remaining addition with reversed
source operands. Commutativity did not make its bytes an exact match. A fresh
subtotal preserved operand order, but the local allocator merged the dying
subtotal with the result. Reusing an earlier handle prevented that merge but
changed the early instruction schedule. Reusing a compatible scalar with a
separate **later** lifetime reproduced the complete function exactly.

The `later_local_reuse` family now tries this bounded repair before broad mutation
for register-only cycle misses. It checks CFG liveness: the donor's old value must
be dead, its declaration must be in scope, and its later value must be assigned
before use on every path. It rejects escaped storage, incompatible/unknown widths,
qualified locals and unknown macro effects. It can pair a compound sum's separate
subtotal with the reused destination. No padding operations or fixed registers
are introduced. All candidates still require the normal exact judge.

Retain alternatives that repair the original target locations even if a new
scheduling difference raises their score; neither score nor source equivalence is
an acceptance verdict. The search reserves one such alternative within its
existing beam and budget. Recognize integer typedefs through the target ABI, not
the host: a verified 32-bit `long` alias can be compatible with `int`, while a
64-bit/qualified/ambiguous alias is not.

A private frozen pre-match replay recovered this case in three candidate compiles
plus one baseline compile (about 1.7 seconds locally). This is a regression result
for one saved source/context/profile, not a general runtime guarantee or a new
match. The real accepted source also passed the complete cartridge rebuild.

### Follow the new residual, and keep reuse type-safe

When a measured alternative fixes the original operation but exposes a new schedule or
allocation miss, try a small follow-up on that alternative before broad mutation. The
search reserves up to two probes in each of three bursts within its existing budget;
a worse intermediate is retained only as a hypothesis, never adopted as a match.

Later-local reuse also supports ordered subtraction, bitwise operations, unsigned
32-bit literal shifts and explicit same-width call results. A dominated acyclic branch
can be safe; a live loop or bypass join is not. Keep operand order, conversions and
single call evaluations. Unknown macros, escaped locals, uncertain widths and ambiguous
prototypes disable these hypotheses. Same-input, uniquely mapped GCC allocation lines
can rank donor lifetimes by call crossings; stale or ambiguous mappings give no advice.
See the matching-learnings ledger for frozen multi-case replay commands and limitations.

A four-case equal-budget replay retained the existing candidate-3 exact recovery, with
no additional recoveries or score gains on the other three. Keep the short direct donor
lane ahead of residual detours. A remaining acyclic register chain needs different
allocation targeting; a jump/delay-slot residual should not be treated as a literal
constant change. The wider hypotheses are supported/tested, not evidence of a general
speedup or extra matches.

### Register-only does not require a closed global cycle

A pointer-load chain can use different registers locally even when reused physical registers
prevent a single global substitution map. Search now gives proven local acyclic chains up
to eight existing source-lifetime/declaration proposals, within the normal budget and
without extra diagnostic captures. This is allocation advice, not permission to substitute
register names or infer original variable names. Ambiguous runs and changed frames/counts
do not get this lane.

A differing jump destination or delay-slot instruction is a control-flow residual, even
when the displayed marker is `i`. Try structured backedges, guard/goto/branch orientation or
loop-update placement before treating a label as a literal constant. Calls and true literal
changes keep their own priorities; all acceptance still requires exact normal judging.

Four frozen cases retained the same exact recovery and best scores under equal budgets;
these additions have not yet demonstrated an extra match. A moved instruction multiset
keeps scheduling priority, and a literal-only edit inside an existing delay slot remains a
constant residual. The compiler-matching ledger records failed trials as well as recoveries.

### Separate branch-local coordinates before forcing a cast register

For a wide coordinate used by one call and then narrowed for another, separate
branch-specific locals can matter even when a single function-wide scalar has the
same C value. In a newly matched 253-instruction case (`-G0 -mips3 -mgp32 -mfp32
-O2 -g3`), the separate lifetime made the cast's intermediate shift reuse the
dying coordinate register. An explicit in-place shift alone was optimized back
into a differently allocated temporary.

An actually inlined ordinary-C helper for the real decrement/call/returned-count
sequence fixed a different argument-setup ordering issue. Finally assigning the
coordinate inside its call argument, and retaining it for the next call, recovered
the remaining schedule. Keep alternatives that fix a particular instruction even
when another allocation changes; their useful transformations may combine.

Check object ownership and aliases first: moving a store onto the wrong constructed
object is not a valid repair. A fresh snapshot of a global pointer before byte
stores may expose the target load order, but only where those accesses and aliases
permit it. Preserve real widths, call effects and nonoverlapping lifetimes. These
hypotheses still require the ordinary exact linked-byte/data judge. This case
passed that judge and standalone layout checks, not a complete ROM rebuild; see
`docs/COMPILER_MATCHING_LEARNINGS.md` for the measured steps and failed trials.

The automatic families for these shapes are `branch_scalar_lifetime`,
`inline_call_count`, `embedded_call_assignment`, `extracted_call_assignment` and
`typed_pointer_snapshot`. Autopilot/deep local search share them. Complementary
repairs use the existing budget and measured frontier; they do not spend AI tokens.
The helpers require an explicit compatible prototype and must actually inline.
Snapshot ordering currently needs MIPS target evidence and known byte fields.
Unsafe aliases, cross-argument dependencies, escaped locals and opaque macros are
left for manual investigation. An available family is not a guarantee of recovery.

Controlled private replay recovered three saved precursors of this **same known
253-instruction function** at trials 14, 17 and 1, versus none on main under an
equal 64-candidate allowance. The earliest precursor improved but stayed unresolved.
This demonstrates coverage of these source shapes, not three new matches or a
recovery rate for other games. Keep the failed precursor in future comparisons.

### Stage a narrow call argument through a dead word local

When the target already has the correct signed/unsigned short conversion but its
intermediate register differs, try `narrow_call_destination`. It uses the existing
callee prototype and a CFG-proven dead scalar; it can stage the same phase in
separate branches. Even a numerically redundant conversion can expose a useful
new lifetime. Do not discard it solely because its C value is unchanged.

Autopilot and deep search can earn a small continuation beyond the normal four
steps after repeated, measured complementary progress. The allowance is at most
two extra levels and four proposals, inside the existing budget. Unchanged output
families are deferred across equivalent source parents, retaining a third direct
probe and occasional exploration. None of this supplies an exact verdict; the
ordinary compiler/link/data checks remain mandatory.

### Local repairs and measured sequence history

Use line associations from the current compiled object to narrow a standalone
call/operand repair. Do not treat an assembly window as a C-line map, or split
connected declaration/lifetime/control-flow edits. The app interleaves bounded local
hypotheses with the original whole-function candidates; missing debug information
keeps ordinary search. Changed-output and score-improvement history can suggest
continuations under the same compiler/flags, but only the exact judge proves a match.
Imported ELF trials now retain their function-output fingerprint before restoration;
COFF section-level evidence is useful for rotation, not an earned deeper function path.

Before permuting a register-only tail, check the function's return contract against
its callers. A caller consuming `$v0` can expose a draft incorrectly declared `void`;
returning the already computed index may restore the missing copy and reserve the
right registers. Once the ABI agrees, compare a byte-narrowed packing temporary with
its equivalent repeated inline expression, keeping the conversion at each use. A
173-instruction live case recovered exactly through that sequence. Plain float-array
storage also restored its call-delay-slot store; adding `volatile` had blocked it.


For the KMC-compatible GCC 2.7.2 pack, `__builtin_mips_debug_break()` is an app-provided
fixed BREAK 9 compatibility intrinsic for debugger/assertion paths. It is not native
ISO C/GCC 2.7 syntax, takes no arguments, and can resume afterward. A noreturn annotation
or an unresolved `__builtin_trap` call does not substitute for that hardware operation.
Keep submitted assembly forbidden and verify the complete linked bytes as usual.

With `-O2 -g3` (DWARF), a branch-tail float-to-int conversion can need a block-local
integer temporary on separate declaration, conversion and copy lines. In one verified
reference, this placed the assembler's hazard NOP before the common branch label;
the one-line equivalent branched to the NOP instead. Both execute equivalently, but
two branch encodings differed (score 20 versus linked score 0). Preserve tested line
breaks and verify raw bytes; do not relax the judge to accept equivalent NOP targets.

### Return contracts and narrow expression lifetimes

Before register permutations, inspect an explicit target return-register copy and
actual callers consuming it. A void draft can hide the intended returned scalar.
`return_contract` tests this without changing shared prototypes.
`narrow_expression_inline` repeats a pure expression with its byte/short conversion
preserved at every use. `plain_float_slots` tests ordinary local array storage only
with target call-delay-slot stack-store evidence; never strip MMIO or pointer volatility.
These families compose under ordinary budgets. Every hypothesis still needs the normal
exact judge; missing target evidence is no reason to guess a contract.

### Ordered instructions agree but copied registers differ

With GCC 2.7.2 `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, a copied-from scalar can
remain the allocator's preferred operand even after an explicit copy. Use the
`dead_copy_source` local family when the original local is dead on every outgoing
control-flow edge, unescaped and nonvolatile. A dead reset can disappear while
changing copy propagation. Never clear a value still read on another branch or
loop iteration. `divisor_normalization_copy`, `divisor_value_scope` and
`divisor_flag_split` separate saved arithmetic values from scratch flags without
inventing a different division or rounding rule.

For hazard NOP/scheduling differences with debug flags, try
`debug_statement_boundary`: physical line boundaries can change this legacy
compiler/assembler output even when C tokens are unchanged. Keep successful line
layout. This is measured behavior of a specific toolchain, not a rule for all GCC.
Prefer these bounded local variants and source-mapped allocation diagnostics to
repeated full assembly/context requests or random declaration shuffles. The normal
judge remains the only match verdict.

### Conversion joins and shared shift intermediates

With the original `-g3` profile, try `debug_conversion_tail` for branch-target
near misses around `mfc1`: a same-type conversion temporary on distinct physical
lines can place the shared label after the assembler's hazard NOP. Keep successful
line layout intact in saved C, exports and polishing; rejudge any formatting edit.
`delayed_narrow_capture` can let a known narrow call parameter perform the ABI
conversion before capturing that value after the call. `shared_shift_mask` tests
redundant masks justified by an intermediate's known-zero low bits to preserve CSE.
These bounded local families are hypotheses and still require exact linked bytes.

If m2c emits `M2C_BREAK(9)` and the target has BREAK 9, use the fixed
`__builtin_mips_debug_break()` supported by this compiler pack. It may resume;
`noreturn` and an unknown trap builtin are not substitutes. Find missing non-NOP
operations before interpreting downstream branch displacements or extra padding
as progress. Other compiler packs need their own tested intrinsic registration.

### Branch destinations around a hazard NOP

A two-branch miss can come from a physical source boundary: the NOP may land before
or after a shared label. Check identical branch tests and one-word destination shifts
before more register permutations. `hazard_statement_lines` tests bounded boundaries
and same-type assignment-conversion temporaries. Preserve the exact working lines.
For a shared doubled value, `known_zero_mask` can preserve a useful intermediate through
a range-proven redundant mask. `post_call_narrow_capture` retains the explicit argument
conversion and captures the local afterwards, only with no intervening mutation/escape.
These supplement existing conversion families; every candidate still needs exact checking.

### Current live return address versus the entry caller

When target code stores `$ra` to a global after an optional callback, distinguish
that hardware snapshot from `__builtin_return_address(0)`: the latter returns the
function-entry caller even after another call changes the live register. The fixed
no-argument `__builtin_mips_live_return_address()` in this compiler pack captures
the current register with an ordered compiler-visible read. It is not portable C
or a request to synthesize instructions; submitted assembly remains prohibited.

Try `live_return_address` when a draft's uninitialized placeholder corresponds to
a raw target-proven absolute `$ra` store. Do not run broad flag sweeps for a missing
hardware operation, guess a caller constant, or reinterpret stack frame saves as
this pattern. All resulting candidates still require ordinary exact verification.

For a live-register store followed by a persistent register-allocation mismatch,
try `live_return_address_initializers`: preserve one-shot scopes, inline an
unchanged typed integer literal, or stage adjacent literal declarations while
keeping initializer evaluation order. A hardware-only intermediate can score
worse, so test the bounded combined proposal directly. Unrelated volatile locals
are retained; volatile placeholders are not inferred. Verify the function's own
compiler profile rather than copying a neighbour's flags.

A source repair and compiler profile can both need changing at once. One saved
`-O2 -g3` draft scored 5; the live-register repair scored 65 there but exact with
an independently verified neighbouring `-O2 -ffast-math -fno-schedule-insns`
profile. Neither source-only nor profile-only improvement would find this pair.
Check that specific pair before a broad sweep. Match popularity can rank the
correct local profile well below the default; multi-profile deep search visits
only the explicitly selected number. Keep single-profile searches default-only.

When the remaining miss is the register holding an early pointer, try sharing its
storage with a later word scalar through `pointer_integer_phase_union`. A final
call such as `code = inspect(pointer, pointer->kind)` reads the pointer before
writing the scalar. An initialized union can preserve this allocation identity
without reading a member as another type. Keep the initializer in its original
position. Require a defined scalar phase, no subsequent pointer read on any CFG
path or loop back edge, unescaped storage and explicit 32-bit pointer metadata.
The normal linked byte/data judge must verify every proposal; later word compound
updates keep their original type, while narrow compound updates stay excluded.


A final `addu` operand-order miss can be hidden inside a byte-load macro.
For a proven `LOAD(p,o) (*(char**)((char*)(p)+(o)))` shape,
`LOAD(LOAD(base,offset),index)` may need the outer address written as
`*(char**)(index + (int)(LOAD(base,offset)))`. The bounded
`macro_byte_address_order` repair preserves both reads and leaves directives
unchanged, requiring a literal field offset, word index and explicit 32-bit ABI.
Isolate each edit: an accompanying signedness change need not contribute.
Do not expand unknown macros or reorder side effects; verify linked bytes/data.

If a draft already uses `__builtin_return_address(0)` for a raw global `$ra` store
following a callback, the same family tests the fixed live intrinsic and an atomic
`do { global = (s32)__builtin_mips_live_return_address(); } while (0);` boundary.
The direct swap can worsen the score by allowing mask arithmetic to move before
the store; judge the bounded companion even then. This requires encoded target
call/store evidence and a declared 32-bit scalar or pointer destination. Genuine
entry snapshots without that evidence stay unchanged. Keep physical source lines
when testing with `-g3`.

Check again can retire legacy agent-only tooling verdicts about this hardware read
when the active compiler supports the fixed intrinsic and the existing source has
a target-backed shared repair. It preserves the old votes in audit metadata and
runs a bounded ordinary autopilot judge. A nonmatch stays available for further C
work; explicit user and valid assembly verdicts are preserved.

If a saved global pointer's address pair appears before an aggregate argument
copy but the target forms it afterward, inspect assignment-valued pointer field
arguments. For a source-owned helper proven to return one nonvolatile global
array on every path, try the direct `array[0].field` argument and capture the
pointer immediately after the call. Preserve the earlier capture and scopes
until the ordinary linked judge verifies simplification. The shared
`constant_pointer_capture_timing` repair proposes this bounded change; it does
not infer or rewrite the callee ABI. Verify aggregate arguments against the
actual callee, since old matched callers can carry misleading prototypes.

Repeated aligned scalar loads through a local byte pointer can schedule differently
when expressed through a candidate-local record view. With `-O2 -g3`, one private
function's halfword load moved before a global pointer store and matched exactly.
The shared inferred-record repair also recognizes implicit byte offsets for unique,
unescaped initialized local byte pointers, retaining its two-field/three-access
minimum. Explicit early scalar captures changed register allocation instead.
Treat the inferred record as a local hypothesis and keep ordinary linked verification.

For byte-counter guards whose promoted index survives into the body, inspect local/global allocation
in `.lreg` and `.greg` dumps (`compiler_passes` returns the table). A named 32-bit scratch can capture the byte bound, then receive the
comparison result in a separate statement. This can change which local temporaries reserve return
registers before the counter is allocated. Keep both stores sequenced; a nested double assignment
can accidentally match while violating C90 sequence rules. Redirect an equality scratch only if the
following branch overwrites its old destination before any read. Ordinary linking remains decisive.

If an advisory diff shows a symbolic address disagreement around a masked `%lo` addend,
compare the raw linked words before changing C. Older splits can omit the low annotation;
the display now completes an adjacent pair only when its raw address and register flow
agree with the annotated high. This changes diagnostic scores, never the linked-byte gate.
An exact opcode sequence with different spill offsets still requires a genuine C solution.

When an integer index dies before a local-array address is repeatedly passed to
calls, a union can give those disjoint phases one carrier. Assign the integer member
and later the pointer member before reading each; do not reinterpret the old value.
One measured 257-instruction `-O2 -g3` case improved from a persisted score 70 to 10
with this phase reuse, then matched by capturing a pure unescaped local immediately
before the preceding call. Keep separate C90 statements and debug line boundaries.
Never move the capture across an argument-side write, address escape or read of its
old destination. The shared bounded repair proves local dominance, preserves unrelated
volatile operations, and still requires exact linking. Its first-page replay is a
regression of that same match, not an additional matched function.


For library initializers, consult related local SDK sources before copying assembly
store order into C. A related version is a source lead; verify its record layout,
globals and behavior separately. Typed record field stores can schedule differently
from raw pointer casts. When only the final operands of a chained assignment differ,
try reversing two distinct same-typed ordinary fields: both conversions and the RHS
must remain identical. The bounded `equal_type_field_chain_order` repair preserves
line breaks and requires the ordinary exact judge. In one measured initializer,
manual source/context recovery reached 20 and this first-page proposal reached zero;
constant reuse and broad declaration changes had not recovered it.

For a signed `value<0?-value-width:value` normalization whose arithmetic matches
but copy/negation registers differ, try the bounded `scalar_normalization_scope`
repair. A saved scalar, a branch-local dead reset of the original, and a one-shot
scope can prevent old GCC CSE from replacing the saved value with its source.
The original is restored before the next statement. Split negation, unscoped
copies and simple if/else arms are not equivalent allocation evidence. Only the
ordinary linked-byte judge can accept the candidate; advisory symbol/literal
renderings can remain different after the linked bytes are exact.

A consumed scalar can carry a later constant store inside a one-shot scope:
`do { scratch=48; out->field=scratch; } while(0);`. In one measured initializer,
plain lifetime splitting selected the right register but reordered the store;
unscoped reuse retained the wrong register. The scoped reuse matched both. The
bounded `constant_store_scope` repair requires a visible, same-type ordinary
scratch whose old value is dead on every CFG path, and a replaced local dead after
its store. It preserves one execution and rejects observable/escaped locals and
macro aliases. Review operand/conversion errors separately before treating a small
score as only allocation; the ordinary exact judge still decides.

When a literal indirect store is scheduled after later independent stores or mask
work, try putting that single store in `do { ...; }while(0);`. One controlled KMC
`-O2 -g3` replay recovered exact linked bytes this way; a plain block and a scalar
global declaration alone did not. Preserve the original lvalue and declarations.
The shared `constant_memory_store_scope` repair offers a bounded version.

Do not repair allocation by inserting cancellation pairs such as `x++; x--;`.
They can overflow signed values or leave valid pointer bounds before returning to
an apparently unchanged value. A lower score does not make them valid. The native
wrapper excludes its self-assignment insertion family; review old saved drafts
separately, and use corrective candidate adoption when a cleaner draft scores worse.

Also inspect statement motion that moves an initialization into only one branch.
A packet-decoder candidate improved 1200 to 1195 this way but read an uninitialized
mask on the other path; compiler warning preflight missed it. The native wrapper
now rejects supported initialization regressions in existing locals as well as
new temporaries. Unknown flow still needs manual review; lower scores are not proof.
An assignment inside a store address, such as `*((temp=base)+offset)=value`,
initializes the pointer only on paths that execute that store. A later read after
a skipped branch or zero-trip loop is still unsafe, even if Clang warns about nothing.
The wrapper checks this bounded plain-copy form; complex embedded expressions stay opaque.


### Discarded byte increments

A cached signed-byte `value+1` store before a call can lower differently from a standalone
unsigned-byte increment. In one controlled KMC2.7.2/O2/g3 case, both discarded prefix/postfix
unsigned spellings recovered exact linked bytes from score70; a destination cast alone did not.
Keep the cached signed value unchanged if it is used later. Require the same byte address and no
intervening call, write, pointer mutation or volatile access; never introduce signed-byte increment
overflow or change a used expression result. The shared `unsigned_byte_increment` repair proves
its supported narrow CFG/read shape and otherwise skips. The normal judge remains authoritative;
one case does not justify a broad increment rewrite.

### Bounds-loop branch destinations

A low-score goto can skip the outer bounds test. Check the backedge destination
and its comparison in the delay slot before retaining that C. For a pure named
comparison, an explicit outer return guard paired with function-only
`-fno-thread-jumps` recovered one exact KMC 2.7.2/O2 case; either source or profile
alone missed. Shared normal/deep permuter preflight tries a tiny supported paired
set even when the source alone scores worse. Preserve source layout. A `beq` versus
`beql` mismatch changes delay-slot execution, so only linked bytes establish a
match. See `docs/COMPILER_MATCHING_LEARNINGS.md` for controlled scores and failed
experiments; this is not a recommendation to change the project's global flags.

### Isolated spill slots and register chains

Equal frames with one differing spill store/load pair need a local storage/lifetime
hypothesis before global frame padding. `mapped_spill_storage` uses the actual object's
C-line association to select the assignment's local; `mapped_register_lifetime` uses
a small consistent register chain to try same-type conversion lifetime changes.
A source association is not a register prescription. Stale/missing line information
provides no proposal. Preserve compiler flags and exact checking; the first held-out
sweep did not improve the two motivating residuals, so do not repeat exhausted shapes
without a new source/context/evidence hypothesis.

### Pure address helpers can interact with branch scope and debug lines

With `-O2 -g3`, a real byte-offset pointer accessor may change delay-slot scheduling
without changing an access. One measured scheduler needed three source choices together:
a private inline signed-halfword address helper, braces around existing if/else assignment
arms, and two adjacent calls on one physical line (370 →200 →exact472 linked bytes).
The minimal helper alone did not help. The shared `inline_byte_address` bundle tries a
bounded, typed version of these shapes; it never adds volatile, changes the ABI or
moves an effect. Keep qualifiers backed by actual behavior, preserve verified source
line breaks, and check actual callback signatures before accepting a low-score draft.


### Dead typed pointer captures can need a pair

With KMC2.7.2 `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, reusing an existing dead typed pointer
for two later independent array-cell captures recovered a 488-instruction exact linked function.
One such change worsened25->40; the pair recovered0. Preserve the existing load/conversion
boundaries and real intervening initialization. Try `pointer_capture_reuse` through local repairs
before spending model turns on register renaming. Its bounded CFG/type checks reject live storage,
escapes, qualifiers, calls and unknown/duplicating macros. This is one measured case, not a general
allocation rule, and a linked match still needs a complete image rebuild before publication.

When signatures disagree, inspect the selected definitions at both ends of the call. A stale
parameter forwarded only to another unused parameter is not evidence of a real argument. Use
the actual formal type (`void *` and a byte pointer are not compatible function parameter
types), with an explicit conversion where needed. Reverify any corrected existing caller or
callee and the entire image; a corrected declaration is not an additional function match.

### Byte compound-update lifetime

For register-only misses in an ordinary unsigned-byte array update, try loading
one same-type byte local, compound-updating that local, then storing it back:
`value=bytes[i]; value += value >> 1; bytes[i]=value;`. A direct binary-expression
assignment can allocate differently. Keep the original conversion, load/store
order and evaluation boundaries; never cache volatile/atomic reads or move calls.
Two independent sites may need this shape together even when either single
change misses. The shared `loaded_byte_compound` repair tests a small guarded
subset automatically; exact linked bytes remain the acceptance gate.

### Review wrappers and representation copies before allocation searches

A byte-exact `void wrapper(void) { helper(); }` with an unspecified `helper()`
prototype can hide forwarded arguments or a return value. Inspect real callers
and the downstream definition before trusting that signature. Explicit
three-vector forwarding and pointer return preserved three measured 28-byte
wrappers; correcting existing sources does not increase the match count.

For genuine record padding, distinguish representation transport from typed
scalar evaluation. With proven layout/alignment and nonoverlapping objects,
three aligned four-byte `__builtin_memcpy` transfers reproduced an existing
helper exactly; one twelve-byte copy did not. Use byte offsets within the
containing object, not arithmetic through an invented integer array. This
requires audited padding and caller preconditions; do not apply it to arbitrary
uninitialized values. Rebuild the full image after joint edits.

### GP-relative literal diagnostics

`R_MIPS_LITERAL (8)` can come from a compiler-created `.lit4`/`.lit8` pool under
small-data flags such as `-G8`. The object's GP value is not the game's GP.
If the target has no known GP or no corresponding pool-address instruction,
keep the attempt nonmatching. `-G0` is a compiler-profile hypothesis to test
explicitly, not an automatic fix or permission to guess a literal address.
A lower advisory score with an unresolved pool still cannot be accepted.

When a matched empty or constant-zero helper is declared with `(void)` but callers pass
arguments, its exact bytes do not prove that original signature. Unused formals can disappear
entirely from the callee's instructions. Inspect all callers and validate explicit unused
parameters and caller declarations jointly; do not delete argument setup to fit the stub.
Likewise reconcile resource pointer returns before treating integer-shaped drafts as sound.

Compare explicit caller prototypes with selected callee definitions before narrow-argument
searches. A draft's `void(u8,u16)` declaration can disagree with a matched `void(s32,s32)`
definition; neither alone proves the original contract. Check actual argument setup, return
uses and all callers, and validate compatible edits jointly. Do not infer original widths
solely from a lower advisory score or an explicit-looking machine-generated declaration.

### Distinguish incoming width from body narrowing

A callee's signed-halfword shift pair can narrow a full-width incoming parameter
inside its body. A new `s16` prototype may add unwanted truncation at every caller.
In a controlled KMC case, four fully prototyped narrow-formal caller controls
scored 1000/830/440/290; an `s32` incoming formal with the real body narrowing
made all four callers and the callee exact. Audit all declarations and argument
conversions together; do not fall back to unspecified `()` to hide a conflict.
The joint correction preserved the full cartridge, but did not resolve unrelated
legacy indirect-call defects. See `docs/COMPILER_MATCHING_LEARNINGS.md` for scope.

Prototype advice may show `?` for an unresolved typedef while flagging another,
known scalar position. Investigate the known discrepancy without assuming what
`?` means: an unfamiliar object type or return typedef is not resolved by equal
machine widths. Validate the complete caller/callee correction jointly.


For a real unsigned `while (count--)` mismatch, try local family
`unsigned_countdown_guard`. A consumed snapshot (`old=count; count--; if(old)`)
can preserve KMC's original predecrement-value test when the ordinary loop becomes
an end-value comparison. Keep the zero-test decrement and pointer-link types correct;
do not change signedness or invent dead variables to force allocation. One existing
32-byte walker recovered exact bytes this way; it is not a universal loop rule.


Selected empty callees and incoming parameter copies
- Argument-register setup in a conditional delay slot can belong to a later call
  on another path. Do not infer the immediately following callee's arity from it.
  Inspect selected matched C and actual callers first.
- `matched_zero_argument_call` only proposes a caller-owned `void(void)` contract
  when selected matched C explicitly defines an empty `void helper(void)` body.
  It drops only ordinary scalar values or literals, never side-effecting argument
  expressions. Shared declarations, macros and uncertain definitions block it.
- `incoming_parameter_alias` removes a same-type scalar copy only when the incoming
  parameter remains unchanged and its assignment dominates every alias use. The
  composed `zero_argument_parameter_alias` proposal tests both changes together,
  before unrelated lifetime rewrites. Both physical-line-preserving and compact
  forms are bounded hypotheses. The ordinary judge still decides acceptance.
- In a measured KMC case the corrected call alone recovered scheduling, while the
  parameter copies still reversed saved-register allocation. Their composition
  matched without changing compiler flags or removing a required loop reset.
  A relocation-rendering score may remain nonzero in diagnostics: inspect actual
  linked bytes and the ordinary exact verdict; do not weaken the judge.
- This is not permission to rewrite every unused-looking argument. Nonempty
  callees, mixed-arity interfaces and hidden side effects need separate review.

### Promoted input versus a byte local

With KMC GCC 2.7.2, `-G8 -mips3 -mgp32 -mfp32 -O2 -ffast-math
-fno-strength-reduce -g3`, a grounded decoder control improved from score 1100
to 705 when a signed-int input narrowed at entry became a genuinely consumed
`u8` local initialized from that input. A declaration followed by assignment
reproduced 705 too. This is a near-miss improvement, not an exact match.

Keep the public signed-int parameter and caller contract. Replacing the parameter
itself with `u8` can make callers incompatible and is a different experiment.
The bounded `promoted_entry_local` family tries both local forms only for proven
C/32-bit-int builds, a dominating entry conversion and an otherwise stable input.
It skips escapes, hidden includes/conditional types, type inspection, variadics,
C++ and unknown compiler commands. No dummy local or signature widening is needed.

### Terminal branches in real inline helpers

A KMC 2.7.2 `-G0 -mips3 -mgp32 -mfp32 -O2 -g3` control reached
1,272 byte-exact linked bytes by making a real static inline void helper's
state-update branch terminal (`return;`) and placing its other original arm
afterward. Both conditions and all stores remained intact. The bounded
`terminal_guard_layout` repair tries these layouts locally, including directly
called helpers owned by the candidate. It also tries positive-body layout for
simple value-return guards. Keep missing-argument/interface checks separate;
an exact object does not prove a caller contract or whole-game C soundness.

### Dead constants after allocation

A KMC 2.7.2 O2/g3 control kept a loop-hoisted constant through `greg`; `jump2`
subsequently merged identical call/store arms and removed its only comparison.
The dead initializer and saved-register traffic remained. This was observed in a
rejected artificial-branch draft, not proven original game source. Inspect the
allocation and late jump dumps before treating a dead constant as a loop bound.
Do not add duplicate arms, padding or dummy operations to reproduce it. Correct
object views and actual callee contracts before trusting a lower matching score.

### Order of real preheader setup

A genuine backward-edge control improved from score 795 to 580 when its resource
identifier calculation moved after independent callback-address and mode setup.
The shared `pure_preheader_order` family tries bounded permutations of these
pure local assignments before loops or labels. Calls and memory operations stay
in place; no dummy local or operation is added. This control is not exact and
is not better than the differently shaped saved 565 draft. The remaining callback
dispatch contract must be audited separately; pointer casts alone do not prove it.

For unsigned color/bit packing, try staging `(color << shift) + tag` as
`high = color << shift; high += tag;` while preserving the surrounding statement
order. KMC's local/global allocator can treat the expression temporary differently
from the destination pseudo. One controlled case removed 30 register differences
(score 322 to 172), independently reproduced, but was not exact. The bounded
`unsigned_shift_staging` repair tries this for proven ordinary unsigned-int locals;
do not apply it to signed shifts, volatile/escaped objects or guessed-width types.
Do not add padding to compensate for a remaining stack-frame difference.

A real named component index can change combine/allocation even when its value
is the literal1 or2. `component_index_capture` tries bounded macro-load/array-read
pairs with initialization dominance; it does not add dummy uses. A controlled
coordinate interpolator improves357 to277 automatically, then177 using the existing
statement-boundary proposal. It remains nonexact. Initializing the local earlier
at entry regressed1202, so do not treat all equivalent constant captures as the
same optimizer input. Preserve signed negative-even coordinate semantics and
actual array/whole-object bounds; do not silently substitute unsigned arithmetic.


### Coordinate API qualification can change load reuse

A copied `func_8003035C` contract correction illustrates why inferred pointer
qualification needs evidence. With KMC GCC 2.7.2, `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`,
the common byte-addressed entry `s32(void *, s32, void *)` reproduces all 844 target
bytes. Adding `const` to the position formal **and** its halfword/byte read casts
instead gives score 790 and 824 bytes, with load reuse and register differences.
Removing those added qualifications restores the exact output. This combined
control does not isolate which qualifier caused each optimizer decision.

Read-only behavior alone does not establish the original declaration. Keep
callee and caller prototypes compatible, preserve actual narrowing explicitly
(for these callers, `(s16)` on the s32 result), and check whole-object pointer
bounds and actual scalar field types. Here complete record/array pointers and
byte-based component accesses avoid pretending scalar struct members form an
array. An exact object still does not prove every runtime allocation or arithmetic
bound in the game.

Do not turn this into a universal remove-const repair or infer a change to an
external API. First compare a grounded compatible declaration against the current
one using the same header, profile, target and linked-byte judge. In particular,
`const T *` and `T *` are different parameter contracts when declarations are
shared between translation units; synchronize any justified correction with all
known callers. Keep unknown indirect callers and unproven storage assumptions
visible in the investigation notes.


### Independent zero initialization versus an assignment chain

In the current-contract `func_8006BA44` draft, `a = (b = 0);` emits the store to b
before a. The target initializes a before b. Splitting this into `a = 0; b = 0;`
improves score705 to695, with identical1028-byte ordinary and diagnostic linked
outputs. Both stores are real initializations; neither new state nor an unused
operation is added. The remaining register/control/conversion differences are
not solved by this ten-point improvement.

The shared `split_local_zero_chain` family makes this bounded proposal only for
distinct unescaped ordinary locals with matching visible32-bit integer types,
plain zero literals, standalone statements and verified C32 invocation evidence.
It excludes pointer/volatile/ambiguous bindings, hidden preprocessing and observed
locals. Reversing arbitrary assignment chains is not valid: side effects, aliasing,
conversions and expression values can make their evaluation order observable.
The unchanged destination judge decides whether an eligible proposal helps.


When both braced branches end with the same real scalar product, try computing
it once at their common successor. A measured unmatched case improved2238 to2043
with `-O2 -g3`; this is not a universal GCC rule or an exact-match result. Remove
both old copies. Do not retain overwritten assignments to steer scheduling. The
`common_scalar_tail` local repair offers bounded plain-local hypotheses.


For actual unsigned-byte packed fields, an explicit byte conversion after the
right shift can express the decoded representation before widening into existing
integer carriers. A copied unmatched case improved1848 to1733 this way; it was
not an exact match. The local `decoded_byte_normalization` family offers bounded
hypotheses after a visible byte load. Do not add arbitrary masks to unknown
values. A range-preserving width conversion can be meaningful reconstructed C
without proving the unique original type; no dummy work or extra reads is needed.


The native permuter now exposes supported visible byte-field accessor macros,
including lvalue destinations. This lets it inspect address arithmetic rather
than treating every access as an opaque call. Complex preprocessing stays opaque;
check baseline byte equality before attributing a search result to expansion.

Check a modern syntax preflight against the unchanged period-compiler baseline.
Modern Clang can disagree with KMC on unnamed-bitfield alignment. Keep verified
layout assertions in the actual compiler input; a syntax-only model may bypass
only the known incompatible assertion. Do not alter genuine padding or infer a
period ABI from the modern checker. Syntax acceptance does not replace linking
and the exact-byte judge.

A corrected narrow callee formal can add an ANDI even when a branch proves the
argument equals one. Keep the capture and condition; a proven, unescaped local
value can be propagated into the call. The `guarded_call_value` local family
tries bounded safe cases, including a leading same-width copy. Never replace a
fresh memory read merely because a similar earlier field was one. A copied
caller recovered exact bytes this way after a prototype correction (825 to 0).

When reconciling interfaces, inspect actual caller argument preparation too.
Byte-only stores can admit integer formals with explicit byte conversions, but
stack parameter types affect LBU versus LW and home placement. New pointer-view
initializers can change scheduling; casts at existing accesses may preserve it.
For an actual floating scale argument loaded through an integer field view, fix
the field/read type, not by numerically converting the loaded integer. Recheck
all affected callers and the cartridge before accepting a coordinated correction.

### Floating-point control/status accessors

Ordinary arithmetic C cannot read or replace FCSR. Registered GNU MIPS
compilers provide `__builtin_mips_exchange_fcsr(value)`: write a full unsigned
32-bit control/status word and return the old word. This is a fixed hardware
intrinsic, not source-supplied assembly. It can raise hardware exceptions.
Use it in standalone control accessors; it is not a general ordering barrier
for surrounding floating-point expressions. The machine drafter recognizes a
bounded encoded exchange leaf, but only a normal exact prepared-source check
can reconsider a function retained as assembly. Keep that provenance explicit.

### Fixed CP0 timer reads

A standalone SDK Count accessor is hardware I/O, not arithmetic C. For registered
GNU MIPS compilers use `unsigned int f(void) { return __builtin_mips_read_count(); }`.
The fixed compiler template reads only CP0 Count ($9); it cannot select arbitrary
registers or instructions. A private ordinary/`-da` GCC 2.7.2 KMC replay with
`-G0 -mips3 -mgp32 -mfp32 -O2 -g3` reproduced the complete 12-byte leaf. Keep the
original handwritten-assembly provenance and use normal exact verification.
Count wraps at 32 bits; access may trap outside privileged operation. This is
not a CPU serialization primitive or a general register-expression barrier.


### CP0 Status read accessors

For a complete standalone `mfc0 v0,$12; jr ra; nop` leaf, registered GNU MIPS
backends can draft `unsigned int f(void) { return __builtin_mips_read_status(); }`.
This fixed architectural I/O preserves the read, including when discarded. It
does not expose arbitrary assembly or selectors, and is not a CPU fence, Status
writer or interrupt lock. Keep unsigned 32-bit caller declarations coherent and
verify them normally. Preserve original handwritten-assembly provenance; a
matching intrinsic-backed source does not show the SDK was written in portable C.

### CP0 Compare write accessors

For a complete standalone timer accessor, registered GNU MIPS compilers support
`void f(unsigned int value) { __builtin_mips_write_compare(value); }`.
It writes only Compare ($11), including the hardware side effect of clearing the
timer interrupt. The compiler owns GPR selection, return and delay slot. Its
bounded automatic seed still needs ordinary linked byte verification. Preserve
handwritten provenance; privilege and CP0 hazards apply, and the memory clobber
is not a processor fence or a general register-expression ordering barrier.

A Status writer is a separate case: a tested fixed `mtc0 %0,$12` operation emitted
12 bytes while a handwritten leaf contained 16, due to an extra NOP before its
return. Do not repair that difference with target-shaped padding. VR4300 CP0
hazards depend on the changed bits and following instruction; a memory clobber
is not a hardware hazard barrier. The operation-only experiment did not establish a general Status-write intrinsic;
the separately documented return-spacing operation below has a narrower contract.
The manual separately warns about an immediate jump after setting ITS. A narrowly
specified return-spacing operation below is distinct from a general Status
completion barrier; its contract comes from the manual, not the target alone.

### Status write with return-branch spacing

A separate narrow operation is now available for a standalone SDK accessor:
`__builtin_mips_write_status_return_spacing(value)`. It writes Status then
provides one intervening instruction before the compiler's return branch.
VR4300 manual chapter 19 p.622 documents an immediate-branch stall after setting
ITS (Instruction Trace Support, bit 24). This performance spacing is not full
Status completion, an interrupt lock or a barrier for arbitrary inlined users.
The actual caller setting CU1 does not establish original ITS-related intent.
Keep handwritten provenance and use the normal exact judge. The automatic seed
recognizes only the complete four-word leaf on the tested KMC compiler; it does
not reopen assembly automatically. Other CP0 privilege and mode hazards remain.
The accessor can retain an existing `void(int)` caller contract: the intrinsic
converts to unsigned 32-bit modulo 2^32, preserving the supplied hardware bits.
The assembler-state bracket is validated only with the pinned KMC backend.

### Caller-backed loaded returns

For a void SDK draft that leaves a loaded word in the return register, inspect
actual direct callers before allocation searches. A consumed loaded value can
be an omitted scalar or pointer return, even without a final register-copy
instruction. The app can supply a caller-backed m2c hypothesis when no shared
prototype exists; it does not infer the pointer type or edit existing headers.
An arbitrary scratch register difference alone still cannot justify an intrinsic.

### Conditional tail dispatchers and compiler capability

A leaf consisting of a conditional branch and two direct `j` instructions can
forward all incoming arguments and the downstream return value without naming
them in assembly. A test of `a2` may test the high word of a second 64-bit
argument; it does not establish a three-argument 32-bit interface. Inspect both
callees and a consuming caller before choosing the C signature.

KMC GCC 2.7.2's tail-recursion optimization requires the current function itself;
its ordinary external-call patterns emit `jal` and clobber `ra`. Source variants
cannot enable missing general sibling-call lowering. In one controlled unsigned
64-bit forwarding case, registered GCC 4.4 defaults produced the exact six-word
leaf, including both relocations, with ordinary/`-da` parity. This is an explicit
modern-compiler reconstruction, not evidence of historical retail GCC 4.4 use.
Use a function-scoped profile, preserve neighboring selections, and run the full
cartridge gate. Do not substitute a generic assembly tail-jump macro or infer
64-bit arithmetic merely from this small control-flow shape.

When a word store is followed by `lbu` at the same address, inspect m2c's
field expression. `(u8)word_field` takes the low byte of the integer; a byte
dereference at that address reads the high byte on big-endian N64. Use the
target's actual load address and width. The refined draft can propose this
correction for direct incoming-argument addresses; it still needs the exact judge.


For a register-only near miss, `loop_weight_scope` also tries isolated scalar
pointer loads at depths 1/2/3. A measured two-level load scope recovered global
assignments but left local scratch and scheduling differences (40→35, not exact).
Keep the following pointer chain outside the scope when testing this hypothesis;
wrapping both can change the competing values' weights together. The generator
adds no runtime operations, and the ordinary linked-byte judge decides acceptance.

Before increasing reference weights, inspect local allocation and hard-register
conflicts. In one measured control, parity references 17→33 changed the global
sort order but not a single linked byte: an overlapping call-lived pointer had
already taken `s0` locally. Sharing that pointer across real branches made it
global, but introduced another overlap; first scheduling could also recreate an
overlap removed by flow analysis. Trace the actual phase that creates the
conflict before another scope sweep. Raw field-address spelling does not block
scheduling when GCC already proves the same-base fixed offsets disjoint. Keep
memory effects and alias contracts honest; no volatile/dummy-work workaround.

For an extra copy between a call result and a saved local, check whether two
same-type scalar locals always hold the same initialized value. A redundant
alias can split one selector into local and global allocation even while the
original still has reads. `cfg_equal_value_alias` can remove such an alias across
supported loops/joins/gotos when must-equal and initialization facts hold at every
replaced read. One measured KMC draft improved 1715→1700 and removed one instruction;
it was not exact. The rule never invents a lifetime-ending write or removes an
pointer load or call, and the normal judge still decides whether to retain it.
Primitive typedefs must be visible. Unresolved headers, reference-capable contexts
and unsupported extensions yield no alias proposal; this is a bounded C rule.


## Constant operands and the switch case graph

A V-Rally KMC GCC control had an exact first loop, but its second loop loaded
three comparison constants after an invariant pointer copy instead of before it.
Initializing ordinary integer locals to 1, 2 and 3 at loop entry, then consuming
those locals directly in rank comparisons, repaired the preheader. Actual first
CSE retained the constant registers: this compiler's nonzero equality branches
require register operands. Loop motion then visited the constant assignments
before the pointer copy. Precomputing Boolean comparison results had not done
this; it generated different value operations.

That alone was insufficient. A structured `if`/`else` chain changed case layout
and lowered the final selection to arithmetic (score 1650). Preserving the
switch's real forward case graph with comparisons in dispatch order 1, 0, 2, 3
and out-of-line case bodies in original order recovered all 448 bytes, with the
original 8-byte frame. Ordinary and diagnostic builds and independent relinking
agreed. This is observed KMC behavior, not a rule that all switches or compilers
benefit from extra locals or gotos.

The `switch_constant_dispatch` local family proposes this composition once for
an eligible four-case switch directly inside a braced loop. AST checks require
an ordinary local integer selector, cases 0 through 3 with terminal breaks and
no default or fallthrough; unknown control, macros, escapes and scope hazards
are skipped. Existing case statements retain their order and effects. It uses the shared
generator, currently enabled only for proven direct pinned C32 GCC ROM profiles.
External PROJECT/custom commands stay disabled until invocation language, integer
width and preprocessing can be proved (see ROADMAP). Architecture routing tests
do not establish eligibility or a benefit for another compiler. Every proposal
still passes the existing destination judge.


## Local quantity order is not declaration order

When two local quantities have equal allocation priority, inspect scheduled
first births and final uses. `local-alloc.c` creates a quantity in `reg_is_born`;
its density comparator uses quantity number only to break an equal-priority tie.
Moving a declaration can change pseudo identities without changing those births
or final machine code. Moving real independent computations can instead lengthen
one interval and shorten the other, losing the tie altogether.

A controlled KMC GCC 2.7.2 `-G0 -mips3 -mgp32 -mfp32 -O2 -g3` rectangle draft
stayed byte-identical at565 when a halfword declaration moved earlier. Moving
its existing height calculations earlier worsened to3821 and changed late tail
sharing. Ordinary/diagnostic builds and saved-object relinks agreed. Neither
was a match. Do not invent extra uses, stores or barriers to reserve a register.

Narrowing a Boolean return is also not a general way to reserve v0 early.
This compiler preserves genuine QI/HI result modes, but `expand_return` evaluates
the scalar expression into a pseudo before its late return move. CSE's
hard-target stripping is not restricted to SI mode. Earlier valid byte/halfword
return controls left the same allocation problem; a later staged-load draft
provides no demonstrated interaction warranting a duplicate test. Keep caller
prototypes consistent: a byte-consuming caller alone does not prove the original
return declaration was a byte type.


## Check the native printer before comparing a search

A C printer can split two original assignments that share a physical line.
Under KMC `-O2 -g3`, one measured conversion sequence changed1700/956bytes to
1760/960bytes solely through this boundary: an extra NOP followed MFC1. Restoring
that one original boundary reproduced the complete original linked bytes in
ordinary/diagnostic builds and independent relinks. This was not a new match.

Native generation now preserves original same-line adjacent assignments when
both unchanged statements remain uniquely adjacent in the candidate, or their
unique original assignment-parent coordinates survive a child-expression rewrite.
It joins only intervening whitespace and verifies the candidate AST again.
Missing, duplicated, reordered or ambiguous parents are left as printed. One
branch-local subtraction capture lost the old text key: preserving its original
conversion/mask line recovered1700/956bytes from1760/960bytes, exactly the baseline
body rather than a new match. Comments/directives
are never erased; physical coordinates survive multiline comments, and line-
sensitive macros or unsupported continuations disable the helper. This does not
preserve every source layout or absolute line number, and it is not a semantic
safety check for the random rewrite itself. Measure the exact emitted baseline.

### A stable argument mask before a backward label

If a target masks an integer argument once before a list loop, keep that masked
value in a local before the loop label, inside the original entry guard. In one
controlled KMC 2.7.2 `-G0 -mips3 -mgp32 -mfp32 -O2 -g3` case, this changed a
60-point near miss to exact output; the mask inside the comparison instead changed
node/count register allocation. `loop_argument_mask` tries this narrow repair.
Only capture an unchanged, unescaped scalar parameter; do not move a memory
access or invent a dependency. Keep integer comparisons integer-typed. An exact
older candidate with uninitialized reads or duplicate artificial branches is not
source-validity evidence: a natural initialized baseline can already match.

### Reuse a dead operand for an actual store result

For a register/scheduling near miss, a final coordinate store such as
`p->y=(y+half)+1` can differ from `p->y=(half=(y+half)+1)` even when the assigned
`half` value is never read afterwards. Both compute the same actual store value;
the reused existing local gives the compiler a different lifetime. Preserve
association, signed width and every evaluation. Never use a narrow local or a
value still read along a branch, goto or next loop iteration. The app's bounded
`store_result_reuse` family checks these cases before proposing a candidate.
One controlled example improved565→485, but remained nonmatching and lost some
correct register roles; do not confuse a lower advisory score with exactness.
A fresh named temporary was already tested in that example and did not help.

### Check second CSE before explaining late stack space

In the pinned KMC-compatible GCC 2.7.2 pipeline, `.cse2` follows loop optimization
and precedes flow and global allocation/reload. It cannot remove a slot that
reload has not allocated yet. Check reload-local changes and later jump
optimization separately, using retained dumps. An unused target frame gap is
not permission to add padding or an otherwise unused local. Phase comparison
includes CSE2, but changes and renumbered pseudos remain investigation leads.

### Reuse dead parameter storage before widening a search

With `-G0 -mips3 -mgp32 -mfp32 -O2 -g3`, a known-checkpoint replay reached exact
linked bytes through scores 240 → 60 → 65 → 0: remove a redundant single-pass
latch while retaining scope, combine safe halfword subtraction, then permute
dead incoming integer storage with locals. The shared `parameter_carriers` and
`narrow_load_subtraction` families offer bounded guarded proposals; keep a
scheduling-to-register bridge even if its numeric score briefly worsens. Preserve
the ABI and original incoming uses. Never substitute a pointer after its base
has been overwritten. This replay is not evidence of fresh-draft discovery.

### Measure single-pass quotient scopes before widening a search

A `do { ... } while (0)` scope can retain loop-depth weights in this compiler's
allocation analysis even when no runtime loop survives. In one 390-instruction
contact routine, isolating the existing quotient assignment inside its existing
single-pass calculation raised a scratch pseudo's weighted references 10→12 at
unchanged live length 91. Its priority then passed a triangle index with
7 references over 41 instructions and recovered the final 12 register differences:
the ordinary linked judge was exact.
Wrapping the whole calculation instead worsened to 280; an initial scratch reuse
left a 10-point mismatch. Scopes are hypotheses, not guaranteed allocation rules.
Inspect `.lreg`/`.greg` (`compiler_passes(..., passes=["lreg","greg"])`), local reservations and conflicts, preserve real work, and
use the ordinary judge. Do not add dummy references or fixed registers. A return-
lifetime change also needs compatible caller declarations and evidence about
whether callers consume the result; unused fallthrough is not a defined result.

The shared `loop_weight_scope` repair includes complete scalar quotient
assignments, with space reserved alongside update and pointer-load scopes.
It keeps the original arithmetic and excludes calls, hidden writes and control
transfers. It does not infer return types. These proposals still need the judge;
a scope helps only when the resulting allocation and complete output agree.

When only disjoint local register roles differ, compare the target's reuse of a
mode/selector temporary with later pointer-chain and sentinel roles. A verified
30-instruction O32 case needed one signed-word source scratch to carry those
three genuinely used phases: mode plus pointer reuse reduced distance 20 to 10;
including the actual sentinel comparison/XOR recovered exact linked bytes. Keep
all read order, pointer-width assumptions and the existing function contract.
Do not add dummy values to reserve a register. This is a measured source-storage
hypothesis, not a rule that naming locals alike always fixes allocation; rejudge
normally and distinguish function equality from complete-image acceptance.

### Dead assignments, narrow coordinates and scheduling

For a register/scheduling miss, inspect `box.y = (half = y + half + 1)` when `half`
is dead on every outgoing CFG path. A scoped `s16 next_y = y + half + 1` before
adjacent independent stores can change local coalescing and scheduling. A measured
386-instruction case moved from score 410 to 5 this way; an `s32` temporary did not.
Removing the dead write alone was worse. Keep a few distinct allocation alternatives.

Three consecutive field updates can also obscure the final operand order:
`box.x = half; box.x = x + box.x; box.x = box.x + 1;`.
A bounded repair folds these into `box.x = (s16)(x + half) + 1`, preserving the
intermediate narrowing after proving the seed fits and the signed additions are
bounded. This recovered the final instruction and exact linked bytes in that case.
Do not apply this to volatile fields, calls, unknown aliases/types or unproven ranges.
The app exposes these as ordinary-judge candidates, including a small combined trial;
source form and displayed allocation clues alone never establish a match.
For this supported shape, try `try_local_repairs` with family
`scratch_role_reuse` before rewriting the function. It stages a real narrow
condition load and shares its temporary with disjoint byte-pointer and consumed
sentinel phases. Autopilot and deep search include the same bounded candidates;
a partial improvement can continue into the sentinel step. A private replay
recovered the known score-20 checkpoint on its first generated combined trial.
This is one regression case, not a promise for every register-only miss. The
ordinary byte judge decides; keep real reads, pointer casts and compiler settings.

### Constructor-result lifetimes and repeated record stores

Before changing flags or forcing registers, compare an inner constructor-result
pointer with an enclosing pointer of the same type. Reusing that storage can help
when their CFG lifetimes are disjoint and every read has an initialized value.
Do not merge pointers that remain live together or whose addresses escape.

Check repeated pairs of independent field stores across **all** instances of the
same record, including local values and pointers. The shared repair search can
coordinate one canonical ordering and combine it with the typed narrow-coordinate
capture/update repairs above. It preserves intermediate narrowing and still uses
the ordinary exact judge. A frozen 386-instruction case recovered from its original
485 score in two candidate compiles; this is a solved-case replay, not a general
success-rate claim. See COMPILER_MATCHING_LEARNINGS.md for the limits.

### A shared emitted tail may come from duplicated source

When a near match differs only in a root pointer and its derived induction pointer,
try keeping the real packing/store tail inside each selecting branch, while leaving
cursor/count increments shared. In one live 350-instruction case this corrected
the final register pair: GCC emitted the same shared target tail from duplicated
source. Duplicating the increment too worsened it. Preserve unsigned conversions
and operation order; do not duplicate side effects or assume a particular compiler
pass merged the tail. The exact judge decides.

That case also needed explicit inferred stack padding to reproduce an unaccessed
16-byte frame reservation. Its original purpose remains unknown; padding does not
prove an enlarged object or recovered source. See COMPILER_MATCHING_LEARNINGS.md
for the measured limits and function-level verification scope.

Shared search now automates this alternative as `branch_packing_tail`. With a
measured coherent pointer swap, it prioritizes that finite family. A consistent
frame/save delta can independently offer `inferred_frame_reservation` after the
existing declarations, plus bounded frame/tail combinations. These use ordinary
budgets and exact verification, not assumed object extents. The frozen original
52-point precursor recovered in four candidate compiles; its 40-point precursor
needed one. Five unrelated regression functions retained the same best results,
so broader match-rate or time savings are not established.

### Call-copy ordering can conflict with register allocation

When copying a return value earlier fixes instruction order but swaps its register
with a buffer pointer, inspect both allocation and scheduling. In one verified
278-instruction case, preparing the real argument pointer first and putting only
the existing call/result assignment in a single-pass `do/while(0)` scope recovered
the final three words. This was a combined source change, not proof of an original
macro or a general repair rule. Preserve evaluations and read/call order; do not
add dummy uses, padding or register bindings. Verify ordinary linked bytes, not
symbolic relocation annotations. See `COMPILER_MATCHING_LEARNINGS.md` for limits.


### Coordinate phase repairs before widening the search

For a loop near match, inspect storage lifetimes, arithmetic staging and source line
boundaries together. A same-type dead local can snapshot a latch counter only when
CFG liveness proves its old value unnecessary on every successor path. Staging a
multiply or explicit word conversion can change first-CSE and allocation. Under a
debug profile, joining dependent arithmetic statements can remove a pipeline NOP
without changing any C tokens; do not cross comments or macros.

Capture an unscaled index sum before a byte-array base when the setup order differs,
then scale it. An explicit MIPS32 integer-address addition may correct the final ADDU
operand order. Use real array addresses or declared nonvolatile constants for loop
captures, never cache mutable fields or add fake volatile accesses. Existing explicit
loop/backedge repairs can combine with these steps.

The app's bounded compiler-phase families and targeted layout repairs try these
shapes through the normal judge. A small, structurally useful pipeline regression may
survive in a frontier slot, but is never saved as an improvement on that basis. See
`docs/COMPILER_MATCHING_LEARNINGS.md` for the measured final-checkpoint regression and
its limits. A symbolic relocation display discrepancy is not a reason to keep editing
once the normal linker proves all bytes equal.

#### A body-exact function can still need a real narrowing boundary

A verified 251-instruction example had all body/spill instructions correct but a frame
eight bytes too small. Explicit inline signed-halfword normalization of an existing `u16`
local immediately before its actual `u16` store recovered the target frame without adding
runtime instructions. All 65,536 inputs preserve the final stored bits; ordinary and
phase-dump builds linked to the same exact bytes. The compiler retained an unallocated
normalization pseudo and reserved an additional spill slot. This is observed compiler
behaviour, not proof of the original author's source.

Inspect actual narrow stores after a frame-only plateau. Placement matters: normalizing a
call expression did nothing and a byte-store variant regressed. The `halfword_store_normalization` family now covers proven unsigned-halfword stores,
including simple typed fields, explicit pointer casts and validated byte-address macros.
Deep and iterative search try it before broad variants on a strict frame-only plateau;
`spill_normalization` still covers masked word locals. A private replay recovered the
known match in one compiler trial. This is a controlled replay, not a general success-rate claim. Keep the true destination width, accesses,
ABI and compiler fixed. Never add dummy uses or an unread padding object to force the frame.
See the 2026-11-08 halfword-store entry in `docs/COMPILER_MATCHING_LEARNINGS.md`.


### Try a narrow-load/carrier sequence before another broad pass

For nearly identical interpolation-like code, a load-order repair can temporarily
worsen register allocation. Preserve a measured scheduled sibling rather than
requiring every step to lower the total score. The app's `narrow_carrier_sequence`
combines existing guarded scope removal, narrow subtraction and storage-carrier
alternatives. It rotates logical values across compatible locals and a parameter
whose incoming value is dead; it does not change the signature or force registers.

The final V-Rally case matched under the original profile. Diagnostic flags that
improve a residual should prompt a source-lifetime investigation before becoming a
compiler override. All generated alternatives still need exact linked-byte judgment.
See the compiler learning log for the earlier-checkpoint replay and coverage limits.

### Reuse complete matched siblings before rewriting near-misses

A threshold, negative coefficient adjustment and changed division reciprocal can be
one shared source parameter. Autopilot's similar-code pass tries bounded coordinated
literal transfers from current matched siblings, preserving scopes and repeated tails.
Let GCC regenerate reciprocal multiplication/shifts from the changed C divisor. Keep
the destination interface and require its normal linked-byte check. `find_similar`
identifies a current donor and source hash; for a large body, retrieve all of it with
`get_function(function="donor_name", section="matched")`. Avoid flattening or cleaning
up a proven donor before testing it. These source-shape features were verified as a
bundle, not independently established compiler rules.

### A library built with scheduling off: the C's order is the instruction order

When a twin or reference C differs only in load order (a load placed after an
increment the scheduler would hoist it past) and reordering the C changes nothing,
run `search_flags`: if `-fno-schedule-insns2` comes closer, try
`-fno-schedule-insns -fno-schedule-insns2` with the statements in the target's
instruction order (`c = *s1++; d = *s2++;`, an increment before the next load).
Under both flags the stored C can look worse than under `-O2`; judge the reordered
C, not the flags alone. One N64 `strcmp` matched this way; other compilers were far
off. Suggest the flags for that function only, with that C.

## Loads between the prologue's saves: make the read-only pointers `const`

When the target loads through an argument (`lwc1 $f.., 0($a0)`) between its register saves, or even before
`addiu $sp`, and your build keeps every save at the top, the function is still KMC's: write the pointers it only
reads as `const` (`const f32 *arg0`, or `M2C_FIELD(arg0, const f32 *, 0)` for each read, writes left plain). gcc
2.7.2's scheduler moves only read-only loads among the stack stores. Three such functions went from 580-1275 to exact.

## A constant added to a global lands on the wrong operand: give the sum its own statement

combine reassociates `a + g + 0xFFFC` and may put the constant on `a`. When the target adds it to the loaded global,
write `t = g + 0xFFFC; return (a + t) & 0xFFFF;`: a separate statement keeps the constant where it was written.

## A very large switch function: a checklist from one 4,399-instruction match

Work from a local compile-and-compare loop (`score_permutations` for statement orders and edit combinations) and the pass dumps (`compiler_passes`: `loop`, `sched`); the judge
decides at the end. What moved the most instructions, in order:
- Give each inlined copy of a test its own pointer local, and one scratch `s8` flag for the whole function: the
  saved registers follow. A flag tested through `addu v0,s0,zero` is `s8`, not `u8` or `s32`.
- Read fields as struct members (a one-member struct cast is enough): only then do field loads move above stores
  to scalar globals, as the original's did.
- Frame order: a scalar gets its slot at its first `&`, a struct at its declaration. `(void)&x;` and nested blocks
  place them without emitting code.
- Identical tails merge into the last textual copy. Where the target keeps an earlier one, put the later `case`
  label inside that block. `if (!f()) A(); else B();` and its mirror give opposite branch senses once both merge.
- `x = K; goto shared;` in a draft is usually two full calls. Keep `default:` where the target's block is, and add
  `case 0: break;` when a test or a table's range shows it.
- A loop reloads a constant instead of hoisting it when the loop is long enough: check `-dL`, and see
  docs/COMPILER_MATCHING_LEARNINGS.md, "A 4,399-instruction state machine", for the rest.
- Two arms that each compute one float field, with `$f0`/`$f2` swapped: update the field in place (`+=`) in each
  arm rather than through a result local stored after the join, and reuse one float local in both arms so it
  spans blocks. docs/COMPILER_MATCHING_LEARNINGS.md, "swapped `$f0`/`$f2` roles in a two-branch field update".

## A loop over records: write the index where it is used, and check the frame

When m2c's draft carries a masked loop index in a variable and names temporaries from it (`temp = var_v1 * 0x68;
ptr = temp + base;`), write `(i & 0xFFFF) * 0x68 + base` at each use instead, offset first: GCC shares the repeated
expression into the register the temporary would have copied from. A frame larger than the draft's, with nothing else
explaining the gap between the argument area and the lowest saved register, is a `volatile u64 scratch;` the original
had. If the member form of `M2C_FIELD` fixes the loads but moves a store late, put that one access back to the pointer
form. See docs/COMPILER_MATCHING_LEARNINGS.md, "A 189-instruction record loop".

## The same run at two places: write it as a helper

An SDK routine that repeats a step with the same early returns (a page-chain walk in two loops) was written with one
static function. Written out at both places a controller-pak routine scored 14865; as one `static __inline__` helper it
was exact at `-O2` and `-O3`. The order its address arguments are passed in decides those locals' stack slots.
decomp-repair `repeated_run_helper` writes it (docs/learnings/finding/repeated-run-static-inline-helper.md).

## Repeated indexed record copies

When a record-copy loop differs around a reload, byte store or unsigned conversion,
try the shared indexed-record recipe before broad permutation. It preserves the
existing layout and tests typed captures, conversion placement, independent byte
store order and target-supported subarray anchors together. A nearby volatile word
does not make ordinary sibling fields volatile. Preserve actual volatile access
order and the saved physical source lines. A 99.8% result remains unmatched until
the ordinary linked-byte/data judge reports exact.

An unaligned word copied from a symbol with `lui $at; lwl $v0, %lo(S)($at); lui $at;
lwr $v0, %lo(S+3)($at)` and no `addiu` is the built-in `memcpy` or `strcpy` of a
four-byte string literal (`memcpy(p->id, "ABC", 4)`), whose bytes are at S. A struct
copy or `memcpy` from an `extern` symbol forms the address in a register first.

## A constant that joins the wrong sum

`y += p->a + p->b + 1` steps y by the constant first (`addiu $v1, $t3, 1`). Where the target makes the whole sum and then
adds it (`addu; addiu 1; addu $t3, $t3`), give the sum a statement of its own (`{ s32 n = p->a + p->b + 1; y += n; }` or a
`static inline` that returns it); parentheses do nothing. `return (s16) (sum - (y - 1))` whose target has `addiu $v1, $s2, -1;
subu` needs the cast in place: `- (s16) (y - 1)`. decomp-repair `compound_two_reads_and_constant_as_own_sum`,
`return_difference_stepped_halfword_kept` (docs/learnings/finding/kmc-272-constant-in-a-step-or-return-stays-in-its-own-sum.md).

# Additional N64 GNU compilers

`gcc-2.8.1-pm` is the PM matching GCC fork with its paired assembler.
`gcc-egcs-2.91.66` is EGCS 1.1.2 with its paired binutils. Neither is an alias
for KMC GCC or SN64, even when version numbers overlap.

Use `try_compiler` with existing C and context before changing settings. Test
calls, data accesses and floating point as well as arithmetic. Only a linked
byte match confirms a candidate; one trivial match does not identify a whole game.
Both profiles use the shared GCC flag search, drafts and permuter weights.
EGCS defaults to `-mno-abicalls -fno-pic` for ordinary N64 executable code.

macOS uses the pinned Intel releases (Rosetta on Apple Silicon); Linux has
native x86_64 packs. Windows uses the Linux packs through WSL. Their normal
compile and byte-match paths have been checked on macOS, not physical Linux
or Windows hosts. Imported projects retain their own build configuration.

`gcc-egcs-1.1.2-4` is the original Linux EGCS release, distinct from the
reconstructed `gcc-egcs-2.91.66` profile. It needs the pinned i386 runtime.
`gcc-4.4.0-n64` is an experimental later MIPS64 ELF compiler configured for
the 32-bit big-endian N64 ABI, with pinned host GMP/MPFR libraries. Retail-era
use is unconfirmed, so it is available explicitly but excluded from routine
installed-profile comparisons. These two packs run on Linux and on Windows via WSL; a Mac builds both natively at
install, from the sources the originals were built from, and checks the build against the original's object
(docs/learnings/finding/egcs112-4-and-gcc440-native-on-macos.md). Do not substitute another host build
and assume it has identical target code generation.

For a narrow counter, `v = ++i` can schedule differently from incrementing a promoted
expression and converting it later. A store followed by an increment can also benefit
from `p->field = i++`. Keep conversion points and observable access order intact; do
not narrow counters or move increments across calls without range/liveness evidence.
The local repair families try conservative adjacent forms under the ordinary judge.

When a near match differs around a call, try staging a simple word-local arithmetic
operand before that call. An existing typed element pointer can also matter more
than a fresh temporary; use it only when its old value is dead and no loop needs
it on another iteration. Repeated explicit `u16` conversions of an unescaped local
may be shared across straight-line calls if that local is unchanged. These are
bounded allocator hypotheses, not reasons to invent padding, change prototypes,
or accept a nonidentical result. The shared repair search tests these shapes.

Before recreating library macros or layouts, inspect the attributed matched-callee
and cross-game source context in the function brief. Preserve actual macro bodies
and supporting typedefs, resolve conflicts with the current header, and judge the
result. Similarity and exact matches elsewhere do not identify a unique SDK ABI.

### Recheck scaffolding after a breakthrough

After a structural improvement, retry removing earlier one-pass assignment scopes.
A KMC GCC 2.7.2 aggregate-call match went from score 60 to exact only after an earlier
helpful `do { value = expression; } while (0);` wrapper was removed. Local search
revisits safe scalar wrappers from each new winner within the same budget.

When only instruction order differs, focus on scope and argument preparation before
changing types or compiler flags. Aggregate-pointer dispatch helpers preserve the
callee's existing by-value interface; they must fully inline. A helper taking the
aggregate by value may fail to inline even when a scalar/pointer helper succeeds.
Use current-input compiler-output history to avoid repeating identical outputs.
Equal numeric scores alone do not prove identical assembly.

Use frozen checkpoint replay to test the shortest proven repair path. A later
winning bundle can contain unnecessary changes: in one KMC control, both score 125
and score 60 recovered exactness by removing the same earlier one-pass scope.
Report compiler calls separately from proposal-generation and linker time. An
emitted-function/data inventory explains extra bodies and pools, but is not a
replacement for linked-byte, data and complete-image verification.

For a scheduling near miss, distinguish a call-family guard refusal from budget
exhaustion. Pinned preprocessing can expose macro-expanded types, but it does not
prove pointer non-aliasing. Check whether a qualifier guard comes from the focal
function or unrelated header declarations. Keep the guard until its scope is
proved safe. After an exact result, bounded private recipe reduction can remove
unnecessary edits; preserve exact linked/objdiff and allocated-object output,
including debug-sensitive line breaks. The frozen checkpoint CLI provides
`--macro-analysis` and `--minimize-recipe TRIALS`; see the benchmark guide.


For KMC register-only near misses, a pure local `(word & mask) == mask`
predicate can be extracted into a fully inlined helper. Bounded single-pass
scopes around its real return can alter allocation priority. Retune scope depth
after an improvement; do not assume deeper is better. Preserve alternative roots
with useful operation ordering even if their register score is worse. The local
repair search tries these forms on proved native C32 invocations, using the normal
judge. A frozen known checkpoint recovered exact in four builds; an earlier
ordering-mismatch checkpoint did not improve with the helper alone. See
`docs/COMPILER_MATCHING_LEARNINGS.md` for the limits of that evidence.
