# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 921: `func_80100400`, `func_80100628`, `func_8010064C`, `func_801006B0`, `func_8010084C`, … | 647 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 151: `func_80101D18`, [func\_80101E7C](../progress/src/func_80101E7C.c "[[func_80101E7C]]"), `func_80102250`, `func_801023CC`, `func_80102558`, … | 99 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 68: `func_80105ED8`, `func_801063A4`, `func_8010648C`, `func_80107D00`, `func_80108FFC`, … | 37 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 51: [func\_80101254](../progress/src/func_80101254.c "[[func_80101254]]"), `func_80103524`, `func_801040AC`, `Vec3f_Add`, [Vec3f\_Sub](../progress/src/Vec3f_Sub.c "[[Vec3f_Sub]]"), … | 25 |
| IDO 7.1 | `-O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 14: `func_80104F38`, `func_80105704`, `func_80105744`, `func_8010C980`, [func\_8011AB68](../progress/src/func_8011AB68.c "[[func_8011AB68]]"), … | 7 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O0 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 7: `func_8011C5F0`, `func_8011CF70`, `func_8011D690`, `func_8011DD9C`, `func_8011E320`, … | 7 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O1 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 3: `func_80106124`, `func_80113224`, `func_80139374` | 3 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O0 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 3: `func_8011D380`, `func_8011D75C`, `func_8011DE08` | 3 |
| SN64 GCC 2.8.1 | `-G4 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2: `func_80118B34`, `func_801285D0` | 2 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 2: `func_8011B460`, `func_8012B714` | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -ffixed-44` | 1: `func_8010581C` | 1 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 1: `func_80118E28` | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64 -mno-split-addresses` | 1: `func_8011BF54` | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32 -fno-expensive-optimizations` | 1: `func_8012BE68` | 1 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns` | 1: `func_8012C6F0` | 1 |
| IDO 7.1 | `-g3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712` | 1: `func_80205B58` | 0 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
