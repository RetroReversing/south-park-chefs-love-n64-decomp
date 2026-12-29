# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_func_802081D8_ret` | 19 | 1,340 bytes | 0 | 36: `func_80206EE0`, [func\_8020704C](../progress/src/func_8020704C.c "[[func_8020704C]]"), `func_80207548`, [func\_80207888](../progress/src/func_80207888.c "[[func_80207888]]"), [func\_80207C48](../progress/src/func_80207C48.c "[[func_80207C48]]"), … |
| `S_func_8013764C_arg0` | 36 | 144 bytes | 0 | 34: [func\_801128C4](../progress/src/func_801128C4.c "[[func_801128C4]]"), `func_80112C40`, `func_8011331C`, `func_8012F9A8`, [func\_8012FB24](../progress/src/func_8012FB24.c "[[func_8012FB24]]"), … |
| `S_func_801285D0_arg0` | 32 | 136 bytes | 0 | 29: `func_80118E28`, `func_801285D0`, [func\_80128740](../progress/src/func_80128740.c "[[func_80128740]]"), `func_80128C70`, `func_80128CDC`, … |
| `S_D_800D9298` | 39 | 680 bytes | 0 | 22: [func\_80202D80](../progress/src/func_80202D80.c "[[func_80202D80]]"), `func_802030BC`, [func\_802031A8](../progress/src/func_802031A8.c "[[func_802031A8]]"), [func\_80203530](../progress/src/func_80203530.c "[[func_80203530]]"), [func\_80203688](../progress/src/func_80203688.c "[[func_80203688]]"), … |
| `S_func_801185E8_arg0` | 19 | 76 bytes | 0 | 20: `func_80118860`, `func_80118B34`, `__allocParam`, `func_80118D14`, `_collectPVoices`, … |
| `S_D_800C8168` | 9 | 32 bytes | 0 | 18: `func_80106A98`, `func_80106B74`, `func_80106CB0`, `func_80107024`, `func_801074F4`, … |
| `S_func_80200290_arg0` | 14 | 72 bytes | 0 | 17: `func_80200290`, [func\_802004C8](../progress/src/func_802004C8.c "[[func_802004C8]]"), [func\_8020102C](../progress/src/func_8020102C.c "[[func_8020102C]]"), `func_80201BE0`, `func_80201D60`, … |
| `S_func_802081D8_ret_C` | 4 | 24 bytes | 0 | 17: `func_80206EE0`, [func\_8020704C](../progress/src/func_8020704C.c "[[func_8020704C]]"), `func_80207548`, [func\_80207888](../progress/src/func_80207888.c "[[func_80207888]]"), [func\_80207C48](../progress/src/func_80207C48.c "[[func_80207C48]]"), … |
| `S_func_8012AC38_arg0` | 17 | 56 bytes | 0 | 15: [func\_80128740](../progress/src/func_80128740.c "[[func_80128740]]"), [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]"), [func\_80129A24](../progress/src/func_80129A24.c "[[func_80129A24]]"), [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]"), [func\_8012AC38](../progress/src/func_8012AC38.c "[[func_8012AC38]]"), … |
| `S_D_800CEBD0` | 11 | 148 bytes | 0 | 14: `func_8011E6CC`, `func_8011E7F0`, `func_8011EB1C`, `func_8011EC8C`, `func_8011EED8`, … |
| `S_func_80125A00_ret` | 61 | 432 bytes | 0 | 12: `func_8010A750`, `func_8010ADB4`, `func_8010AF14`, `func_8010B0A0`, `osJamMesg`, … |
| `S_D_800D61E0` | 53 | 388 bytes | 0 | 12: `func_80137000`, `func_80137360`, `func_8013764C`, `func_80137898`, `func_80137B54`, … |
| `S_D_800D3174` | 41 | 6,968 bytes | 0 | 11: [func\_80126DD0](../progress/src/func_80126DD0.c "[[func_80126DD0]]"), `func_80127598`, `func_801276FC`, `func_80127850`, `func_801278D0`, … |
| `S_D_80303EA0_0` | 60 | 432 bytes | 0 | 10: `func_80300E40`, `func_803014A4`, `func_80301604`, `func_80301790`, `func_80302CB0`, … |
| `S_D_800D16E8` | 35 | 6,518 bytes | 1 | 10: [func\_80124930](../progress/src/func_80124930.c "[[func_80124930]]"), `func_801252E8`, `func_801254E8`, `func_80125730`, `func_80125A10`, … |
| `S_func_8012ACC8_arg0` | 14 | 56 bytes | 0 | 10: `func_801285D0`, [func\_80128740](../progress/src/func_80128740.c "[[func_80128740]]"), [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]"), `func_8012989C`, [func\_80129A24](../progress/src/func_80129A24.c "[[func_80129A24]]"), … |
| `S_func_8012AED8_ret` | 9 | 16 bytes | 0 | 10: [func\_80128740](../progress/src/func_80128740.c "[[func_80128740]]"), [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]"), [func\_80129A24](../progress/src/func_80129A24.c "[[func_80129A24]]"), [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]"), `func_8012AB04`, … |
| `S_D_800D3070` | 17 | 7,268 bytes | 0 | 9: [func\_801177F0](../progress/src/func_801177F0.c "[[func_801177F0]]"), `func_80117C00`, `func_80126110`, [func\_80126DD0](../progress/src/func_80126DD0.c "[[func_80126DD0]]"), `func_80127600`, … |
| `S_D_800BFAC8` | 12 | 52 bytes | 0 | 9: `func_8010084C`, `func_801008D4`, `func_801009CC`, `func_80101444`, `func_80101474`, … |
| `S_D_800C42F8` | 11 | 48 bytes | 0 | 9: `osViBlack`, `__osViInit`, `func_80123B98`, `osViSetEvent`, `osViSwapBuffer`, … |
| `S_func_80205558_ret` | 8 | 1,168 bytes | 0 | 9: [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]"), `func_802026C4`, `func_80205558`, `func_80205B94`, `func_80205BD4`, … |
| `S_func_80204EEC_ret` | 2 | 6 bytes | 0 | 9: [func\_80202D80](../progress/src/func_80202D80.c "[[func_80202D80]]"), [func\_80203B7C](../progress/src/func_80203B7C.c "[[func_80203B7C]]"), `func_802042B0`, [func\_8020452C](../progress/src/func_8020452C.c "[[func_8020452C]]"), [func\_80204754](../progress/src/func_80204754.c "[[func_80204754]]"), … |
| `S_D_800D61D0` | 43 | 64 bytes | 8 | 8: [func\_801128C4](../progress/src/func_801128C4.c "[[func_801128C4]]"), `func_80112C40`, `func_8012F9A8`, [func\_8012FB24](../progress/src/func_8012FB24.c "[[func_8012FB24]]"), [func\_80132678](../progress/src/func_80132678.c "[[func_80132678]]"), … |
| `S_D_800CCBE8` | 20 | 456 bytes | 0 | 8: `func_801125C0`, `func_80112C40`, `func_80112F2C`, `func_8011306C`, `func_80113124`, … |
| `S_D_800D30F4` | 19 | 7,050 bytes | 0 | 8: `func_80118130`, `alSndpSetPitch`, `func_80126110`, `alSndpSetFXMix`, `func_8012D564`, … |
| `S_D_800D11B8` | 11 | 644 bytes | 0 | 8: `func_80122358`, `func_80122554`, `func_801229C0`, `func_80122BA0`, `func_80122DA8`, … |
| `S_func_80206E48_ret` | 10 | 3,453 bytes | 2 | 8: `func_80206150`, [func\_80206244](../progress/src/func_80206244.c "[[func_80206244]]"), [func\_80206588](../progress/src/func_80206588.c "[[func_80206588]]"), [func\_80206720](../progress/src/func_80206720.c "[[func_80206720]]"), [func\_80206B4C](../progress/src/func_80206B4C.c "[[func_80206B4C]]"), … |
| `S_D_800D9298_260` | 9 | 28 bytes | 0 | 8: [func\_80202D80](../progress/src/func_80202D80.c "[[func_80202D80]]"), [func\_80203B7C](../progress/src/func_80203B7C.c "[[func_80203B7C]]"), `func_802042B0`, [func\_8020452C](../progress/src/func_8020452C.c "[[func_8020452C]]"), [func\_80204754](../progress/src/func_80204754.c "[[func_80204754]]"), … |
| `S_D_800CFD00` | 6 | 41 bytes | 2 | 8: `func_80120868`, `func_80120A28`, `__osContRamRead`, `__osPackRamReadData`, `__osContRamWrite`, … |
| `S_D_800D9298_278` | 14 | 1,178 bytes | 0 | 7: [func\_802031A8](../progress/src/func_802031A8.c "[[func_802031A8]]"), [func\_80203530](../progress/src/func_80203530.c "[[func_80203530]]"), [func\_80203B7C](../progress/src/func_80203B7C.c "[[func_80203B7C]]"), `func_802042B0`, [func\_8020452C](../progress/src/func_8020452C.c "[[func_8020452C]]"), … |
| `S_func_80101444_arg0` | 9 | 28 bytes | 0 | 7: `func_80101444`, `func_8010151C`, [func\_801319BC](../progress/src/func_801319BC.c "[[func_801319BC]]"), `func_80131E9C`, [func\_80134448](../progress/src/func_80134448.c "[[func_80134448]]"), … |
| `S_D_800D30EC` | 16 | 7,058 bytes | 0 | 6: `func_8012629C`, `func_801265EC`, `func_801266F0`, `func_801268C8`, `func_80126CD0`, … |
| `S_func_8012C7D8_arg0` | 10 | 32 bytes | 0 | 6: `func_8012C7D8`, [func\_8012C97C](../progress/src/func_8012C97C.c "[[func_8012C97C]]"), [func\_8012CEE8](../progress/src/func_8012CEE8.c "[[func_8012CEE8]]"), `func_8012D19C`, [func\_8012D3AC](../progress/src/func_8012D3AC.c "[[func_8012D3AC]]"), … |
| `S_func_80206150_arg0` | 8 | 20 bytes | 0 | 6: `func_80206150`, [func\_80206244](../progress/src/func_80206244.c "[[func_80206244]]"), [func\_80206588](../progress/src/func_80206588.c "[[func_80206588]]"), [func\_80206720](../progress/src/func_80206720.c "[[func_80206720]]"), [func\_80206B4C](../progress/src/func_80206B4C.c "[[func_80206B4C]]"), … |
| `S_func_8011EED8_arg0` | 7 | 56 bytes | 1 | 6: `func_8011EED8`, `func_8011F0A8`, `func_8011F1CC`, `func_8011F2AC`, `func_8011F518`, … |
| `S_func_80125A8C_arg1` | 6 | 16 bytes | 0 | 6: `func_801254E8`, `func_80125A8C`, `func_80125EE0`, `func_80125FE4`, `func_80126014`, … |
| `S_D_800D60D0` | 5 | 20 bytes | 0 | 6: `func_801313B8`, `func_80131538`, [func\_80132678](../progress/src/func_80132678.c "[[func_80132678]]"), [func\_80132CE0](../progress/src/func_80132CE0.c "[[func_80132CE0]]"), `func_801335C4`, … |
| `S_D_800D9298_274` | 5 | 32 bytes | 0 | 6: [func\_802031A8](../progress/src/func_802031A8.c "[[func_802031A8]]"), [func\_80203530](../progress/src/func_80203530.c "[[func_80203530]]"), [func\_80203B7C](../progress/src/func_80203B7C.c "[[func_80203B7C]]"), [func\_8020452C](../progress/src/func_8020452C.c "[[func_8020452C]]"), `func_80204FA4`, … |
| `S_func_8010BB80_arg0` | 18 | 96 bytes | 0 | 5: `func_8010B4F0`, `func_8010B9FC`, `func_8010BB80`, `func_8010C690`, `func_8010C830` |
| `S_func_80301FC0_arg0` | 18 | 96 bytes | 0 | 5: `func_80301930`, `func_80301E3C`, `func_80301FC0`, `func_803029C0`, `func_80302B60` |
| `S_func_8012C0F0_arg1` | 13 | 48 bytes | 0 | 5: [func\_8012B974](../progress/src/func_8012B974.c "[[func_8012B974]]"), `func_8012C0F0`, `func_8012C358`, `func_8012C640`, `func_8012C6F0` |
| `S_func_80209D18_arg0` | 10 | 82 bytes | 0 | 5: `func_80209D18`, `func_8020A6A8`, `func_8020A6F0`, `func_8020A73C`, `func_8020A784` |
| `S_func_801226C4_arg0` | 7 | 88 bytes | 0 | 5: `func_80122554`, `func_801226C4`, `func_80122BA0`, `func_80123064`, `func_801230F8` |
| `S_func_801250B8_ret` | 7 | 24 bytes | 0 | 5: `func_80124D08`, `func_80125100`, `func_801251E0`, `func_80125730`, `func_80126044` |
| `S_D_800C0574` | 6 | 48 bytes | 0 | 5: `func_801125C0`, `func_80112DB4`, `func_80112E04`, `func_80112E30`, `func_80112E6C` |
| `S_D_800BF4C0` | 3 | 12 bytes | 0 | 5: `func_80100400`, `func_80100628`, `func_80137E90`, `func_80139BEC`, `func_80139C7C` |
| `S_D_800C050C` | 3 | 12 bytes | 0 | 5: [func\_80111F08](../progress/src/func_80111F08.c "[[func_80111F08]]"), `func_80112040`, `func_80112150`, `func_80112278`, `func_80112580` |
| `S_func_8020591C_ret` | 3 | 12 bytes | 0 | 5: `func_802030BC`, [func\_80203B7C](../progress/src/func_80203B7C.c "[[func_80203B7C]]"), `func_8020571C`, `func_8020591C`, `func_80205E48` |
| `S_D_800CCE58` | 2 | 8 bytes | 0 | 5: `func_80113758`, `func_80113A84`, [func\_80113B60](../progress/src/func_80113B60.c "[[func_80113B60]]"), `func_80114070`, `func_8011441C` |
| `S___setInstChanState_arg1` | 14 | 20 bytes | 0 | 4: [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]"), [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]"), `func_8012AB04`, `__setInstChanState` |
| `S_D_800C5210` | 13 | 60 bytes | 0 | 4: `__osViInit`, `func_80123C88`, `osViSetMode`, `osViSetSpecialFeatures` |
| `S_func_80118D14_arg0` | 11 | 28 bytes | 0 | 4: `func_80118860`, `__allocParam`, `func_80118D14`, [func\_80119768](../progress/src/func_80119768.c "[[func_80119768]]") |
| `S_func_80127B68_arg0` | 11 | 188 bytes | 0 | 4: `func_80127B68`, `func_80127C74`, `func_80127DE4`, `func_80128320` |
| `S_func_801006B0_arg0` | 9 | 32 bytes | 0 | 4: `func_801006B0`, `func_801013BC`, `func_801014E0`, `func_801014EC` |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, `__osTimerInterrupt`, `__osInsertTimer`, `osSetTimer` |
| `S_func_8011A7B0_arg0` | 6 | 37 bytes | 0 | 4: `func_8011A7B0`, `func_8011AD4C`, `func_8011AF4C`, `func_8011B0BC` |
| `S_D_800D9110` | 6 | 24 bytes | 0 | 4: `func_80200000`, `func_80200290`, [func\_802004C8](../progress/src/func_802004C8.c "[[func_802004C8]]"), [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]") |
| `S_D_800CEB80` | 4 | 16 bytes | 0 | 4: `func_8011E470`, `func_8011E5E0`, `func_80120240`, `func_80120278` |
| `S_D_800D1448` | 4 | 16 bytes | 0 | 4: `func_80122554`, `func_801226C4`, `func_801229C0`, `osDpGetCounters` |
| `S_D_800D9100` | 4 | 16 bytes | 0 | 4: `func_80200000`, [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]"), `func_80201DF8`, `func_80202AA4` |
| `S_D_800C0518` | 3 | 12 bytes | 0 | 4: [func\_80111F08](../progress/src/func_80111F08.c "[[func_80111F08]]"), `func_80112040`, `func_80112150`, `func_80112580` |
| `S_func_80200290_arg0_44` | 3 | 48 bytes | 0 | 4: `func_80206EE0`, `func_802080DC`, `func_80208584`, `func_802091AC` |
| `S_D_800C6064` | 2 | 4 bytes | 0 | 4: `func_801010F0`, [func\_80101254](../progress/src/func_80101254.c "[[func_80101254]]"), `func_8010197C`, `func_801019A4` |
| `S_D_800C0504` | 2 | 8 bytes | 0 | 4: [func\_80111F08](../progress/src/func_80111F08.c "[[func_80111F08]]"), `func_80112388`, `func_80112418`, `func_80112478` |
| `S_D_800CCE60` | 2 | 8 bytes | 0 | 4: `func_80113758`, `func_80113A84`, [func\_80113B60](../progress/src/func_80113B60.c "[[func_80113B60]]"), `func_8011441C` |
| `S_type3618` | 2 | 10 bytes | 0 | 4: [func\_80203530](../progress/src/func_80203530.c "[[func_80203530]]"), [func\_8020452C](../progress/src/func_8020452C.c "[[func_8020452C]]"), `func_80204FA4`, `func_80205558` |
| `S_func_80114AD8_arg0` | 31 | 456 bytes | 0 | 3: [func\_80114AD8](../progress/src/func_80114AD8.c "[[func_80114AD8]]"), `func_801151B0`, `func_80116E64` |
| `S_D_80305238` | 18 | 304 bytes | 0 | 3: `func_80301790`, `func_80302530`, `func_80303530` |
| `S_func_8011AD4C_arg1` | 11 | 40 bytes | 0 | 3: `func_8011A7B0`, `func_8011AD4C`, `func_8011B2D0` |
| `S_func_80124D08_arg0` | 10 | 36 bytes | 0 | 3: `func_80124D08`, `func_8012EB00`, `func_8012ED30` |
| `S_D_800CCB40` | 8 | 64 bytes | 0 | 3: `func_80111DB8`, `func_80111E18`, `func_80111E78` |
| `S_func_8012B1E0_arg0` | 8 | 28 bytes | 0 | 3: `func_8012B1E0`, `func_8012B6E4`, `func_8012B714` |
| `S_D_800CCDB8` | 7 | 28 bytes | 0 | 3: `func_801125C0`, [func\_801128C4](../progress/src/func_801128C4.c "[[func_801128C4]]"), `func_80112FC8` |
| `S_D_800D1714` | 7 | 28 bytes | 0 | 3: `func_80125100`, `func_801251E0`, `func_80125940` |
| `S_D_800C9418` | 6 | 204 bytes | 0 | 3: [initTlbMemRegions](../progress/src/initTlbMemRegions.c "[[initTlbMemRegions]]"), [transferCartBlock](../progress/src/transferCartBlock.c "[[transferCartBlock]]"), [initMemoryRegions](../progress/src/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_func_8020220C_arg0` | 6 | 24 bytes | 0 | 3: `func_8020220C`, `func_80202348`, `func_80202408` |
| `S_D_803063E8` | 6 | 24 bytes | 0 | 3: `func_80302500`, `func_80302F30`, `func_803030B0` |
| `S_D_800D7E98` | 5 | 40 bytes | 0 | 3: `func_80100400`, `func_80137E90`, `func_80139C7C` |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: `func_80118B34`, `alSaveNew`, `func_8011B460` |
| `S_D_800CEBD0_90` | 5 | 15 bytes | 0 | 3: `func_8011F0A8`, `func_8011F1CC`, `func_8011F518` |
| `S_func_80138510_arg0` | 5 | 28 bytes | 0 | 3: `func_80135B1C`, [func\_80138510](../progress/src/func_80138510.c "[[func_80138510]]"), [func\_80139110](../progress/src/func_80139110.c "[[func_80139110]]") |
| `S_func_801009CC_arg0` | 4 | 28 bytes | 0 | 3: `func_801009CC`, `func_801010F0`, `func_80101688` |
| `S_func_801009CC_arg1` | 4 | 28 bytes | 0 | 3: `func_801009CC`, `func_80100F78`, `func_80101640` |
| `S_D_8000031C` | 4 | 80 bytes | 0 | 3: [func\_80124930](../progress/src/func_80124930.c "[[func_80124930]]"), `func_8012F22C`, `func_80300230` |
| `S_func_8012ACC8_arg0_20` | 4 | 13 bytes | 0 | 3: [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]"), [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]"), `func_8012ACC8` |
| `S_func_8012F3B0_ret` | 4 | 36 bytes | 0 | 3: `func_8012EB00`, `func_8012F3B0`, `func_8012F4C8` |
| `S_func_80136530_arg0` | 4 | 80 bytes | 0 | 3: `func_80136530`, `func_8013699C`, `func_80136A78` |
| `S_D_800C0524` | 3 | 12 bytes | 0 | 3: [func\_80111F08](../progress/src/func_80111F08.c "[[func_80111F08]]"), `func_80112278`, `func_80112580` |
| `S_D_800D2C2C` | 3 | 8 bytes | 0 | 3: `func_801250B8`, `func_80125100`, `func_801251E0` |
| `S_D_800D1F10` | 3 | 12 bytes | 0 | 3: [func\_80124930](../progress/src/func_80124930.c "[[func_80124930]]"), `func_801251E0`, `func_80125D9C` |
| `S_D_800D5AB0` | 3 | 16 bytes | 0 | 3: [func\_8012DE20](../progress/src/func_8012DE20.c "[[func_8012DE20]]"), `func_8012E008`, `func_8012E414` |
| `S_D_800D55C8` | 3 | 12 bytes | 0 | 3: `func_8012E15C`, `func_8012E2D8`, `audioNodeListInit` |
| `S_D_800D60A8` | 3 | 36 bytes | 0 | 3: `func_8012F3B0`, `func_8012F4C8`, `func_8012F7E4` |
| `S_func_8012F8AC_arg0` | 3 | 36 bytes | 0 | 3: `func_8012F3B0`, `func_8012F4C8`, `func_8012F8AC` |
| `S_D_800D6170` | 3 | 12 bytes | 0 | 3: `func_8010648C`, [func\_8012FB24](../progress/src/func_8012FB24.c "[[func_8012FB24]]"), `func_80131538` |
| `S_D_800CEBA0` | 2 | 4 bytes | 0 | 3: `func_8011E7F0`, `func_8011EB1C`, [func\_8011F94C](../progress/src/func_8011F94C.c "[[func_8011F94C]]") |
| `S_func_80122DA8_arg0` | 2 | 8 bytes | 0 | 3: `func_80122DA8`, `func_80122DFC`, `func_80123064` |
| `S_D_800D29A8` | 2 | 8 bytes | 0 | 3: `func_80125A8C`, `func_80125FE4`, `func_80126014` |
| `S_func_80202348_arg0` | 2 | 14 bytes | 0 | 3: `func_8020220C`, `func_80202348`, `func_80202408` |
| `S_func_80119768_arg0` | 21 | 76 bytes | 0 | 2: [func\_80119768](../progress/src/func_80119768.c "[[func_80119768]]"), [func\_80119D84](../progress/src/func_80119D84.c "[[func_80119D84]]") |
| `S_func_8010A680_arg0` | 18 | 304 bytes | 0 | 2: `func_8010A680`, `func_8010B0A0` |
| `S_func_80103828_arg0` | 16 | 64 bytes | 0 | 2: `func_80103828`, `func_80106814` |
| `S_func_8020229C_arg3` | 16 | 82 bytes | 0 | 2: `func_8020229C`, `func_8020A224` |
| `S_func_8011B580_arg0` | 14 | 72 bytes | 0 | 2: `func_8011B580`, `func_8011C0E4` |
| `S_func_8011C0E4_arg0` | 10 | 40 bytes | 0 | 2: `func_8011B580`, `func_8011C0E4` |
| `S_func_80127C74_arg1` | 8 | 16 bytes | 0 | 2: `func_80127C74`, `func_80127DE4` |
| `S_func_801185E8_arg1` | 7 | 36 bytes | 0 | 2: `func_80118860`, [func\_80118F6C](../progress/src/func_80118F6C.c "[[func_80118F6C]]") |
| `S_D_800D6130` | 6 | 60 bytes | 0 | 2: `func_80106124`, `func_8010648C` |
| `S_D_800D9110_10` | 6 | 22 bytes | 0 | 2: `func_80200000`, [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]") |
| `S_D_800CFD68` | 5 | 20 bytes | 0 | 2: `func_801220C8`, `func_80122284` |
| `S_D_800D50E0` | 5 | 20 bytes | 0 | 2: `func_8012E15C`, `func_8012E2D8` |
| `S_D_800CCE18` | 4 | 16 bytes | 0 | 2: `func_80113224`, `func_8011331C` |
| `S_func_8012B1E0_arg1` | 4 | 4 bytes | 0 | 2: `func_8012B6E4`, `func_8012B714` |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: `alAuxBusNew`, `func_80119734` |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: `alMainBusNew`, `func_8011A4F0` |
| `S_func_80128450_arg0` | 3 | 48 bytes | 0 | 2: `func_80128450`, `func_80128488` |
| `S_func_8012C7D8_arg1` | 3 | 12 bytes | 0 | 2: `func_8012C7D8`, `func_8012DB74` |
| `S_D_800C5028` | 3 | 12 bytes | 0 | 2: `func_80135B1C`, [func\_80136758](../progress/src/func_80136758.c "[[func_80136758]]") |
| `S_D_800C5034` | 3 | 12 bytes | 0 | 2: `func_80136530`, [func\_80136758](../progress/src/func_80136758.c "[[func_80136758]]") |
| `S_D_800C5004` | 3 | 12 bytes | 0 | 2: `func_80136530`, [func\_80136758](../progress/src/func_80136758.c "[[func_80136758]]") |
| `S_D_800C5010` | 3 | 12 bytes | 0 | 2: `func_80136530`, [func\_80136758](../progress/src/func_80136758.c "[[func_80136758]]") |
| `S_D_800C501C` | 3 | 12 bytes | 0 | 2: `func_80136530`, [func\_80136758](../progress/src/func_80136758.c "[[func_80136758]]") |
| `S_D_800D9298_280` | 3 | 12 bytes | 0 | 2: [func\_80203998](../progress/src/func_80203998.c "[[func_80203998]]"), `func_80205D6C` |
| `S_D_800C8348` | 2 | 8 bytes | 0 | 2: `func_80106A98`, `func_801088EC` |
| `S_D_800C82C8` | 2 | 8 bytes | 0 | 2: `func_80106A98`, `func_801074F4` |
| `S_D_800C0674` | 2 | 4 bytes | 0 | 2: `func_8011794C`, `func_80117E8C` |
| `S_D_800C0690` | 2 | 14 bytes | 0 | 2: `func_8011794C`, `func_80118130` |
| `S_D_800D4CD4` | 2 | 4 bytes | 0 | 2: `func_801272AC`, `func_80127744` |
| `S_func_8012AD08_arg1` | 2 | 24 bytes | 0 | 2: `func_8012AD08`, `func_8012C780` |
| `S_D_800CBD58` | 77 | 832 bytes | 0 | 1: `func_8010D740` |
| `S_func_80115FCC_arg0` | 30 | 456 bytes | 0 | 1: [func\_80115FCC](../progress/src/func_80115FCC.c "[[func_80115FCC]]") |
| `S_func_80114ECC_arg0` | 22 | 456 bytes | 0 | 1: [func\_80114ECC](../progress/src/func_80114ECC.c "[[func_80114ECC]]") |
| `S_type2801` | 20 | 140 bytes | 0 | 1: `func_8012C7D8` |
| `S_func_80209DF4_arg0` | 20 | 96 bytes | 0 | 1: [func\_80209DF4](../progress/src/func_80209DF4.c "[[func_80209DF4]]") |
| `S_func_801169CC_arg0` | 18 | 456 bytes | 0 | 1: `func_801169CC` |
| `S_func_80119370_arg0` | 18 | 76 bytes | 0 | 1: `func_80119370` |
| `S_func_80103B2C_arg0` | 16 | 64 bytes | 0 | 1: [func\_80103B2C](../progress/src/func_80103B2C.c "[[func_80103B2C]]") |
| `S_func_80104510_arg0` | 16 | 64 bytes | 0 | 1: `func_80104510` |
| `S_func_80105ED8_arg0` | 16 | 80 bytes | 0 | 1: `func_80105ED8` |
| `S_func_801066E0_arg0` | 16 | 64 bytes | 0 | 1: `func_801066E0` |
| `S_func_80116AFC_arg0` | 15 | 456 bytes | 0 | 1: `func_80116AFC` |
| `S_func_80115D9C_arg0` | 13 | 456 bytes | 0 | 1: `func_80115D9C` |
| `S_func_80116CB4_arg0` | 13 | 456 bytes | 0 | 1: [func\_80116CB4](../progress/src/func_80116CB4.c "[[func_80116CB4]]") |
| `S_func_80209DF4_arg1` | 13 | 60 bytes | 0 | 1: [func\_80209DF4](../progress/src/func_80209DF4.c "[[func_80209DF4]]") |
| `S_func_80106060_arg0` | 12 | 60 bytes | 0 | 1: `func_80106060` |
| `S_func_80106138_arg0` | 12 | 60 bytes | 0 | 1: `func_80106138` |
| `S_func_8010662C_arg0` | 12 | 60 bytes | 0 | 1: `func_8010662C` |
| `S_func_801133BC_ret` | 12 | 12 bytes | 0 | 1: `func_801133BC` |
| `S_func_801147B0_arg0` | 12 | 456 bytes | 0 | 1: `func_801147B0` |
| `S_func_80101568_arg0` | 11 | 28 bytes | 0 | 1: `func_80101568` |
| `S_func_80115314_arg0` | 11 | 456 bytes | 0 | 1: `func_80115314` |
| `S_func_80118F6C_arg0_20` | 11 | 40 bytes | 0 | 1: [func\_80118F6C](../progress/src/func_80118F6C.c "[[func_80118F6C]]") |
| `S_type2772` | 10 | 28 bytes | 0 | 1: `func_8012C3F0` |
| `S_func_802007F8_arg0` | 10 | 60 bytes | 0 | 1: [func\_802007F8](../progress/src/func_802007F8.c "[[func_802007F8]]") |
| `S_func_80201608_arg2` | 10 | 40 bytes | 0 | 1: `func_80201608` |
| `S_func_80201608_arg3` | 10 | 40 bytes | 0 | 1: `func_80201608` |
| `S_func_80203688_arg0` | 10 | 72 bytes | 0 | 1: [func\_80203688](../progress/src/func_80203688.c "[[func_80203688]]") |
| `S_func_80104270_arg0` | 9 | 44 bytes | 0 | 1: [func\_80104270](../progress/src/func_80104270.c "[[func_80104270]]") |
| `S_func_801064C0_arg0` | 9 | 44 bytes | 0 | 1: `func_801064C0` |
| `S_func_8010650C_arg0` | 9 | 44 bytes | 0 | 1: `func_8010650C` |
| `S_func_80106558_arg0` | 9 | 44 bytes | 0 | 1: `func_80106558` |
| `S_func_801065A4_arg0` | 9 | 44 bytes | 0 | 1: `func_801065A4` |
| `S_func_801085E4_arg0` | 9 | 32 bytes | 0 | 1: `func_801085E4` |
| `S_func_80116BE0_arg0` | 9 | 456 bytes | 0 | 1: `func_80116BE0` |
| `S_func_8011BF54_arg0` | 9 | 72 bytes | 0 | 1: `func_8011BF54` |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_func_8012B7B8_arg0` | 9 | 80 bytes | 0 | 1: `func_8012B7B8` |
| `S_func_80132CE0_arg2` | 9 | 18 bytes | 0 | 1: [func\_80132CE0](../progress/src/func_80132CE0.c "[[func_80132CE0]]") |
| `S_func_802024E8_arg0` | 9 | 72 bytes | 0 | 1: `func_802024E8` |
| `S_func_801074F4_arg0` | 8 | 32 bytes | 0 | 1: `func_801074F4` |
| `S_func_8010E690_arg0` | 8 | 8 bytes | 0 | 1: `func_8010E690` |
| `S_func_801194D0_arg0` | 8 | 52 bytes | 0 | 1: `func_801194D0` |
| `S_func_8011B9C4_arg0` | 8 | 72 bytes | 0 | 1: `func_8011B9C4` |
| `S_func_8012815C_arg1` | 8 | 176 bytes | 0 | 1: `func_8012815C` |
| `S_func_80128238_arg1` | 8 | 176 bytes | 0 | 1: `func_80128238` |
| `S_func_80128238_arg0` | 8 | 188 bytes | 0 | 1: `func_80128238` |
| `S_func_801282AC_arg0` | 8 | 188 bytes | 0 | 1: `func_801282AC` |
| `S_func_801282AC_arg1` | 8 | 176 bytes | 0 | 1: `func_801282AC` |
| `S_func_8012989C_arg1` | 8 | 28 bytes | 0 | 1: `func_8012989C` |
| `S_func_8012B2C8_arg1` | 8 | 14 bytes | 0 | 1: `func_8012B2C8` |
| `S_func_80132678_arg0` | 8 | 24 bytes | 0 | 1: [func\_80132678](../progress/src/func_80132678.c "[[func_80132678]]") |
| `S_func_80132CE0_arg0` | 8 | 24 bytes | 0 | 1: [func\_80132CE0](../progress/src/func_80132CE0.c "[[func_80132CE0]]") |
| `S_func_80201EE8_arg1` | 8 | 28 bytes | 0 | 1: [func\_80201EE8](../progress/src/func_80201EE8.c "[[func_80201EE8]]") |
| `S_func_80103C84_arg0` | 7 | 44 bytes | 0 | 1: `func_80103C84` |
| `S_func_80103E90_arg0` | 7 | 44 bytes | 0 | 1: `func_80103E90` |
| `S_D_800C93F8` | 7 | 24 bytes | 0 | 1: `osPiStartDma` |
| `S_func_80118F6C_arg0` | 7 | 44 bytes | 0 | 1: [func\_80118F6C](../progress/src/func_80118F6C.c "[[func_80118F6C]]") |
| `S_func_8011A520_arg0` | 7 | 40 bytes | 0 | 1: `func_8011A520` |
| `S_D_800CFAC0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_800CFBE0` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_func_801285D0_arg1` | 7 | 28 bytes | 0 | 1: `func_801285D0` |
| `S_func_80135B1C_arg0` | 7 | 76 bytes | 0 | 1: `func_80135B1C` |
| `S_func_8010084C_arg0` | 6 | 36 bytes | 0 | 1: `func_8010084C` |
| `S_func_8010A650_arg0` | 6 | 24 bytes | 0 | 1: `func_8010A650` |
| `S_D_800C9848` | 6 | 288 bytes | 0 | 1: `func_8010A750` |
| `S_func_80115738_arg1` | 6 | 96 bytes | 0 | 1: [func\_80115738](../progress/src/func_80115738.c "[[func_80115738]]") |
| `S_func_80117180_arg0` | 6 | 64 bytes | 0 | 1: `func_80117180` |
| `S_func_80118ED0_arg0` | 6 | 48 bytes | 0 | 1: `func_80118ED0` |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") |
| `S_func_80119CB4_arg0` | 6 | 76 bytes | 0 | 1: `func_80119CB4` |
| `S_func_8011A390_arg0` | 6 | 20 bytes | 0 | 1: `func_8011A390` |
| `S_func_8011A6F0_arg0` | 6 | 52 bytes | 0 | 1: `func_8011A6F0` |
| `S_func_8011B22C_arg3` | 6 | 24 bytes | 0 | 1: `func_8011B22C` |
| `S_func_8011E470_arg0` | 6 | 18 bytes | 0 | 1: `func_8011E470` |
| `S_type2326` | 6 | 80 bytes | 0 | 1: `func_80127600` |
| `S_type2951` | 6 | 15 bytes | 0 | 1: `func_8012EB00` |
| `S_func_801351C0_arg0` | 6 | 24 bytes | 0 | 1: `func_801351C0` |
| `S_func_801351E8_arg0` | 6 | 24 bytes | 0 | 1: `func_801351E8` |
| `S_func_80135204_arg0` | 6 | 24 bytes | 0 | 1: `func_80135204` |
| `S_func_80206038_arg0` | 6 | 56 bytes | 0 | 1: `func_80206038` |
| `S_D_80304010` | 6 | 288 bytes | 0 | 1: `func_80300E40` |
| `S_func_80107D00_arg0` | 5 | 32 bytes | 0 | 1: `func_80107D00` |
| `S_D_800D1198` | 5 | 24 bytes | 0 | 1: `osJamMesg` |
| `S_func_8010C2D0_arg0` | 5 | 28 bytes | 0 | 1: `func_8010C2D0` |
| `S_func_8010CC00_arg0` | 5 | 24 bytes | 0 | 1: `func_8010CC00` |
| `S_func_8010CD80_arg0` | 5 | 24 bytes | 0 | 1: `func_8010CD80` |
| `S_func_8010FA34_arg0` | 5 | 5 bytes | 0 | 1: `func_8010FA34` |
| `S_func_80115BA8_arg0` | 5 | 456 bytes | 0 | 1: [func\_80115BA8](../progress/src/func_80115BA8.c "[[func_80115BA8]]") |
| `S_func_8011644C_arg0` | 5 | 456 bytes | 0 | 1: `func_8011644C` |
| `S_func_80116528_arg0` | 5 | 304 bytes | 0 | 1: `func_80116528` |
| `S_alEvtqNew_arg0` | 5 | 20 bytes | 0 | 1: [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") |
| `S_func_801220C8_arg0` | 5 | 20 bytes | 0 | 1: `func_801220C8` |
| `S_func_80122284_arg0` | 5 | 20 bytes | 0 | 1: `func_80122284` |
| `S_func_80129648_arg1` | 5 | 14 bytes | 0 | 1: `func_80129648` |
| `S_func_8012A98C_arg1` | 5 | 14 bytes | 0 | 1: `func_8012A98C` |
| `S_type2765` | 5 | 16 bytes | 0 | 1: `func_8012C358` |
| `S_type2786` | 5 | 20 bytes | 0 | 1: `func_8012C588` |
| `S_D_800D55D8` | 5 | 20 bytes | 0 | 1: `func_8012E9C0` |
| `S_func_8012F274_arg0` | 5 | 36 bytes | 0 | 1: `func_8012F274` |
| `S_type3003` | 5 | 5 bytes | 0 | 1: `func_8012F4C8` |
| `S_func_802025A8_arg0` | 5 | 16 bytes | 0 | 1: `func_802025A8` |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: `__osDevMgrMain` |
| `S_D_800C6110` | 4 | 16 bytes | 0 | 1: `func_801009CC` |
| `S_D_800C60D0` | 4 | 16 bytes | 0 | 1: `func_801009CC` |
| `S_func_801015E4_arg1` | 4 | 16 bytes | 0 | 1: `func_801015E4` |
| `S_func_801040AC_arg0` | 4 | 16 bytes | 0 | 1: `func_801040AC` |
| `S_func_80105EA0_arg1` | 4 | 16 bytes | 0 | 1: `func_80105EA0` |
| `S_func_80105EA0_arg0` | 4 | 16 bytes | 0 | 1: `func_80105EA0` |
| `S_func_80105F90_arg0` | 4 | 64 bytes | 0 | 1: `func_80105F90` |
| `S_func_80108800_arg0` | 4 | 24 bytes | 0 | 1: `func_80108800` |
| `S_storeBytes_arg1` | 4 | 4 bytes | 0 | 1: [storeBytes](../progress/src/storeBytes.c "[[storeBytes]]") |
| `S_copyToRamDma_arg1` | 4 | 4 bytes | 0 | 1: [copyToRamDma](../progress/src/copyToRamDma.c "[[copyToRamDma]]") |
| `S_D_0010A750` | 4 | 16 bytes | 0 | 1: `func_8010B170` |
| `S_func_8010B380_arg0` | 4 | 16 bytes | 0 | 1: `func_8010B380` |
| `S_D_800CC288` | 4 | 16 bytes | 0 | 1: `func_8010D6BC` |
| `S_func_8010E938_arg0` | 4 | 4 bytes | 0 | 1: `func_8010E938` |
| `S_func_8010F75C_arg0` | 4 | 4 bytes | 0 | 1: `func_8010F75C` |
| `S_func_80112FC8_arg0` | 4 | 16 bytes | 0 | 1: `func_80112FC8` |
| `S_func_80113224_arg0` | 4 | 16 bytes | 0 | 1: `func_80113224` |
| `S_func_8011331C_arg0` | 4 | 16 bytes | 0 | 1: `func_8011331C` |
| `S_func_80115FCC_arg1` | 4 | 16 bytes | 0 | 1: [func\_80115FCC](../progress/src/func_80115FCC.c "[[func_80115FCC]]") |
| `S_func_80116408_arg1` | 4 | 16 bytes | 0 | 1: `func_80116408` |
| `S_func_80116408_arg0` | 4 | 16 bytes | 0 | 1: `func_80116408` |
| `S_func_801165B8_arg0` | 4 | 296 bytes | 0 | 1: `func_801165B8` |
| `S_func_8011675C_arg0` | 4 | 456 bytes | 0 | 1: `func_8011675C` |
| `S_func_801169CC_arg1` | 4 | 16 bytes | 0 | 1: `func_801169CC` |
| `S_func_80116AFC_arg1` | 4 | 16 bytes | 0 | 1: `func_80116AFC` |
| `S_D_800CCEA0` | 4 | 16 bytes | 0 | 1: `func_8011794C` |
| `S_D_800C0828` | 4 | 8 bytes | 0 | 1: [func\_80118F6C](../progress/src/func_80118F6C.c "[[func_80118F6C]]") |
| `S_D_0013B008` | 4 | 16 bytes | 0 | 1: `func_8011A144` |
| `S_func_80118E28_ret` | 4 | 36 bytes | 0 | 1: [func\_8011AB68](../progress/src/func_8011AB68.c "[[func_8011AB68]]") |
| `S_type1719` | 4 | 16 bytes | 0 | 1: `func_8011AD4C` |
| `S_func_8011B22C_arg0` | 4 | 48 bytes | 0 | 1: `func_8011B22C` |
| `S_func_8011BF54_arg2` | 4 | 20 bytes | 0 | 1: `func_8011BF54` |
| `S_func_8011E968_arg2` | 4 | 6 bytes | 0 | 1: [func\_8011E968](../progress/src/func_8011E968.c "[[func_8011E968]]") |
| `S_D_800CEBB0` | 4 | 6 bytes | 0 | 1: [func\_8011E968](../progress/src/func_8011E968.c "[[func_8011E968]]") |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: `osContGetReadData` |
| `S_osMotorInit_arg1` | 4 | 102 bytes | 0 | 1: `osMotorInit` |
| `S_D_800D1230` | 4 | 508 bytes | 0 | 1: `func_80122498` |
| `S_func_80125F48_arg0` | 4 | 16 bytes | 0 | 1: `func_80125F48` |
| `S_alHeapInit_arg0` | 4 | 16 bytes | 0 | 1: `alHeapInit` |
| `S_func_80127D68_arg0` | 4 | 188 bytes | 0 | 1: `func_80127D68` |
| `S_func_80128DBC_arg1` | 4 | 16 bytes | 0 | 1: [func\_80128DBC](../progress/src/func_80128DBC.c "[[func_80128DBC]]") |
| `S_func_8012A104_arg1` | 4 | 11 bytes | 0 | 1: [func\_8012A104](../progress/src/func_8012A104.c "[[func_8012A104]]") |
| `S_func_8012B578_arg1` | 4 | 14 bytes | 0 | 1: `func_8012B578` |
| `S_func_8012B8E8_arg0` | 4 | 84 bytes | 0 | 1: `func_8012B8E8` |
| `S_type2746` | 4 | 20 bytes | 0 | 1: `func_8012C0F0` |
| `S_type2781` | 4 | 16 bytes | 0 | 1: `func_8012C4F8` |
| `S_type2793` | 4 | 16 bytes | 0 | 1: `func_8012C640` |
| `S_type2798` | 4 | 16 bytes | 0 | 1: `func_8012C6F0` |
| `S_func_8012E008_arg0` | 4 | 80 bytes | 0 | 1: `func_8012E008` |
| `S_D_800D5AB0_8` | 4 | 12 bytes | 0 | 1: `func_8012E414` |
| `S_func_801250B8_ret_C` | 4 | 36 bytes | 0 | 1: `func_8012F4C8` |
| `S_func_8012F910_arg0` | 4 | 12 bytes | 0 | 1: `func_8012F910` |
| `S_func_801350E8_arg0` | 4 | 16 bytes | 0 | 1: `func_801350E8` |
| `S_D_800D60F0` | 4 | 16 bytes | 0 | 1: `func_801350E8` |
| `S_func_8013690C_ret` | 4 | 16 bytes | 0 | 1: `func_8013690C` |
| `S_func_8013690C_arg1` | 4 | 16 bytes | 0 | 1: `func_8013690C` |
| `S_D_800C5EA8` | 4 | 8 bytes | 0 | 1: `func_80139574` |
| `S_func_80201608_arg0` | 4 | 16 bytes | 0 | 1: `func_80201608` |
| `S_func_80201608_arg1` | 4 | 16 bytes | 0 | 1: `func_80201608` |
| `S_func_80202788_arg0` | 4 | 60 bytes | 0 | 1: `func_80202788` |
| `S_func_802029F8_arg0` | 4 | 16 bytes | 0 | 1: `func_802029F8` |
| `S_func_802029F8_arg1` | 4 | 16 bytes | 0 | 1: `func_802029F8` |
| `S_func_80209A10_arg0` | 4 | 16 bytes | 0 | 1: `func_80209A10` |
| `S_type3890` | 4 | 16 bytes | 0 | 1: `func_8020A224` |
| `S_func_80300DA0_arg0` | 4 | 16 bytes | 0 | 1: `func_80300DA0` |
| `S_func_801023CC_arg0` | 3 | 12 bytes | 0 | 1: `func_801023CC` |
| `S_func_80102558_arg0` | 3 | 12 bytes | 0 | 1: `func_80102558` |
| `S_func_801026F4_arg0` | 3 | 12 bytes | 0 | 1: `func_801026F4` |
| `S_func_8010287C_arg0` | 3 | 12 bytes | 0 | 1: `func_8010287C` |
| `S_func_801032C8_arg0` | 3 | 12 bytes | 0 | 1: [func\_801032C8](../progress/src/func_801032C8.c "[[func_801032C8]]") |
| `S_func_801032C8_arg1` | 3 | 12 bytes | 0 | 1: [func\_801032C8](../progress/src/func_801032C8.c "[[func_801032C8]]") |
| `S_func_80103524_arg1` | 3 | 12 bytes | 0 | 1: `func_80103524` |
| `S_func_80103524_arg0` | 3 | 12 bytes | 0 | 1: `func_80103524` |
| `S_func_80103604_arg2` | 3 | 12 bytes | 0 | 1: [func\_80103604](../progress/src/func_80103604.c "[[func_80103604]]") |
| `S_func_80103604_arg0` | 3 | 12 bytes | 0 | 1: [func\_80103604](../progress/src/func_80103604.c "[[func_80103604]]") |
| `S_func_80103828_arg1` | 3 | 12 bytes | 0 | 1: `func_80103828` |
| `S_func_80103B2C_arg1` | 3 | 12 bytes | 0 | 1: [func\_80103B2C](../progress/src/func_80103B2C.c "[[func_80103B2C]]") |
| `S_func_80103C84_arg1` | 3 | 12 bytes | 0 | 1: `func_80103C84` |
| `S_func_80103E90_arg1` | 3 | 12 bytes | 0 | 1: `func_80103E90` |
| `S_func_80105704_arg0` | 3 | 12 bytes | 0 | 1: `func_80105704` |
| `S_func_80105718_arg0` | 3 | 12 bytes | 0 | 1: `func_80105718` |
| `S_func_80105728_arg0` | 3 | 12 bytes | 0 | 1: `func_80105728` |
| `S_func_80105744_arg1` | 3 | 12 bytes | 0 | 1: `func_80105744` |
| `S_func_80105744_arg0` | 3 | 12 bytes | 0 | 1: `func_80105744` |
| `S_Vec3f_Add_arg1` | 3 | 12 bytes | 0 | 1: `Vec3f_Add` |
| `S_Vec3f_Add_arg2` | 3 | 12 bytes | 0 | 1: `Vec3f_Add` |
| `S_Vec3f_Add_arg0` | 3 | 12 bytes | 0 | 1: `Vec3f_Add` |
| `S_Vec3f_Sub_arg1` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../progress/src/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_Vec3f_Sub_arg2` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../progress/src/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_Vec3f_Sub_arg0` | 3 | 12 bytes | 0 | 1: [Vec3f\_Sub](../progress/src/Vec3f_Sub.c "[[Vec3f_Sub]]") |
| `S_func_801057C8_arg1` | 3 | 12 bytes | 0 | 1: `func_801057C8` |
| `S_func_801057C8_arg0` | 3 | 12 bytes | 0 | 1: `func_801057C8` |
| `S_func_801057F4_arg1` | 3 | 12 bytes | 0 | 1: `func_801057F4` |
| `S_func_801057F4_arg0` | 3 | 12 bytes | 0 | 1: `func_801057F4` |
| `S_func_8010581C_arg0` | 3 | 12 bytes | 0 | 1: `func_8010581C` |
| `S_func_8010581C_arg1` | 3 | 12 bytes | 0 | 1: `func_8010581C` |
| `S_func_80105898_arg0` | 3 | 12 bytes | 0 | 1: `func_80105898` |
| `S_func_80105898_arg1` | 3 | 12 bytes | 0 | 1: `func_80105898` |
| `S_func_801058C8_arg1` | 3 | 12 bytes | 0 | 1: `func_801058C8` |
| `S_func_801058C8_arg2` | 3 | 12 bytes | 0 | 1: `func_801058C8` |
| `S_func_801058C8_arg0` | 3 | 12 bytes | 0 | 1: `func_801058C8` |
| `S_func_8010594C_arg0` | 3 | 12 bytes | 0 | 1: `func_8010594C` |
| `S_func_801059B0_arg0` | 3 | 12 bytes | 0 | 1: `func_801059B0` |
| `S_func_80105A68_arg1` | 3 | 12 bytes | 0 | 1: `func_80105A68` |
| `S_func_80105A68_arg0` | 3 | 12 bytes | 0 | 1: `func_80105A68` |
| `S_func_80105AFC_arg1` | 3 | 12 bytes | 0 | 1: `func_80105AFC` |
| `S_func_80105AFC_arg0` | 3 | 12 bytes | 0 | 1: `func_80105AFC` |
| `S_func_80105B90_arg1` | 3 | 12 bytes | 0 | 1: `func_80105B90` |
| `S_func_80105B90_arg0` | 3 | 12 bytes | 0 | 1: `func_80105B90` |
| `S_func_80105C24_arg0` | 3 | 12 bytes | 0 | 1: `func_80105C24` |
| `S_func_80105CD8_arg0` | 3 | 12 bytes | 0 | 1: `func_80105CD8` |
| `S_func_80105D94_arg2` | 3 | 12 bytes | 0 | 1: `func_80105D94` |
| `S_func_80105D94_arg1` | 3 | 12 bytes | 0 | 1: `func_80105D94` |
| `S_func_80105D94_arg0` | 3 | 12 bytes | 0 | 1: `func_80105D94` |
| `S_func_80106044_arg1` | 3 | 12 bytes | 0 | 1: `func_80106044` |
| `S_func_80106044_arg0` | 3 | 44 bytes | 0 | 1: `func_80106044` |
| `S_func_80106060_arg1` | 3 | 12 bytes | 0 | 1: `func_80106060` |
| `S_func_801061E0_arg0` | 3 | 44 bytes | 0 | 1: `func_801061E0` |
| `S_func_80106444_arg0` | 3 | 60 bytes | 0 | 1: `func_80106444` |
| `S_func_80106454_arg1` | 3 | 12 bytes | 0 | 1: `func_80106454` |
| `S_func_80106454_arg0` | 3 | 60 bytes | 0 | 1: `func_80106454` |
| `S_func_80106470_arg0` | 3 | 60 bytes | 0 | 1: `func_80106470` |
| `S_func_80106470_arg1` | 3 | 12 bytes | 0 | 1: `func_80106470` |
| `S_func_801064C0_arg1` | 3 | 12 bytes | 0 | 1: `func_801064C0` |
| `S_func_801064C0_arg2` | 3 | 12 bytes | 0 | 1: `func_801064C0` |
| `S_func_801064C0_arg3` | 3 | 12 bytes | 0 | 1: `func_801064C0` |
| `S_func_8010650C_arg1` | 3 | 12 bytes | 0 | 1: `func_8010650C` |
| `S_func_8010650C_arg2` | 3 | 12 bytes | 0 | 1: `func_8010650C` |
| `S_func_8010650C_arg3` | 3 | 12 bytes | 0 | 1: `func_8010650C` |
| `S_func_80106558_arg1` | 3 | 12 bytes | 0 | 1: `func_80106558` |
| `S_func_80106558_arg2` | 3 | 12 bytes | 0 | 1: `func_80106558` |
| `S_func_80106558_arg3` | 3 | 12 bytes | 0 | 1: `func_80106558` |
| `S_func_801065A4_arg1` | 3 | 12 bytes | 0 | 1: `func_801065A4` |
| `S_func_801065A4_arg2` | 3 | 12 bytes | 0 | 1: `func_801065A4` |
| `S_func_801065A4_arg3` | 3 | 12 bytes | 0 | 1: `func_801065A4` |
| `S_func_8010662C_arg2` | 3 | 12 bytes | 0 | 1: `func_8010662C` |
| `S_func_8010662C_arg1` | 3 | 12 bytes | 0 | 1: `func_8010662C` |
| `S_func_801066E0_arg1` | 3 | 12 bytes | 0 | 1: `func_801066E0` |
| `S_func_80106814_arg1` | 3 | 12 bytes | 0 | 1: `func_80106814` |
| `S_func_80106814_arg3` | 3 | 12 bytes | 0 | 1: `func_80106814` |
| `S_D_800C0430` | 3 | 28 bytes | 0 | 1: [initMemoryRegions](../progress/src/initMemoryRegions.c "[[initMemoryRegions]]") |
| `S_func_8010AEBC_arg1` | 3 | 12 bytes | 0 | 1: `func_8010AEBC` |
| `S_func_80110540_arg0` | 3 | 3 bytes | 0 | 1: [func\_80110540](../progress/src/func_80110540.c "[[func_80110540]]") |
| `S_D_800C05DC` | 3 | 12 bytes | 0 | 1: `func_80112784` |
| `S_func_801133BC_arg1` | 3 | 12 bytes | 0 | 1: `func_801133BC` |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: `guMtxL2F` |
| `S_func_801148F0_arg2` | 3 | 12 bytes | 0 | 1: `func_801148F0` |
| `S_func_80114AD8_arg2` | 3 | 12 bytes | 0 | 1: [func\_80114AD8](../progress/src/func_80114AD8.c "[[func_80114AD8]]") |
| `S_func_80114ECC_arg2` | 3 | 12 bytes | 0 | 1: [func\_80114ECC](../progress/src/func_80114ECC.c "[[func_80114ECC]]") |
| `S_func_80114ECC_arg3` | 3 | 12 bytes | 0 | 1: [func\_80114ECC](../progress/src/func_80114ECC.c "[[func_80114ECC]]") |
| `S_func_80115BA8_arg1` | 3 | 12 bytes | 0 | 1: [func\_80115BA8](../progress/src/func_80115BA8.c "[[func_80115BA8]]") |
| `S_func_80116620_arg2` | 3 | 12 bytes | 0 | 1: `func_80116620` |
| `S_func_801166A8_arg1` | 3 | 12 bytes | 0 | 1: `func_801166A8` |
| `S_func_80116E64_arg1` | 3 | 12 bytes | 0 | 1: `func_80116E64` |
| `S_func_80116E64_arg2` | 3 | 12 bytes | 0 | 1: `func_80116E64` |
| `S_D_0013AE58` | 3 | 12 bytes | 0 | 1: `func_80117074` |
| `S_type1597` | 3 | 40 bytes | 0 | 1: [func\_80118F6C](../progress/src/func_80118F6C.c "[[func_80118F6C]]") |
| `S_func_80119CB4_arg2` | 3 | 76 bytes | 0 | 1: `func_80119CB4` |
| `S_func_8011B498_arg2` | 3 | 12 bytes | 0 | 1: `func_8011B498` |
| `S_func_801206F4_arg1` | 3 | 4 bytes | 0 | 1: `func_801206F4` |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: `__osPfsGetOneChannelData` |
| `S_func_80121D08_arg1` | 3 | 4 bytes | 0 | 1: `func_80121D08` |
| `S_D_800C42C8` | 3 | 12 bytes | 0 | 1: `func_801226C4` |
| `S_D_800C42D4` | 3 | 12 bytes | 0 | 1: `func_801226C4` |
| `S_D_800C42E0` | 3 | 12 bytes | 0 | 1: `func_801226C4` |
| `S_D_800C42EC` | 3 | 12 bytes | 0 | 1: `func_801226C4` |
| `S_func_80126110_arg1` | 3 | 12 bytes | 0 | 1: `func_80127600` |

The 400 most used of 521 layouts.

```c
typedef struct S_func_802081D8_ret {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 22 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ struct S_func_802081D8_ret_C *unk_0C; /* 19 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ u8 unk_30[0x4F0];
    /* 0x520 */ s32 unk_520; /* 9 functions */
    /* 0x524 */ f32 unk_524; /* 3 functions */
    /* 0x528 */ s32 unk_528; /* 4 functions */
    /* 0x52C */ s32 unk_52C; /* 2 functions */
    /* 0x530 */ s32 unk_530; /* 3 functions */
    /* 0x534 */ s32 unk_534; /* 4 functions */
    /* 0x538 */ s32 unk_538; /* 4 functions */
} S_func_802081D8_ret; /* at least 0x53C bytes */
```

```c
typedef struct S_func_8013764C_arg0 {
    /* 0x00 */ s32 unk_00; /* 34 functions */
    /* 0x04 */ struct S_D_800D61D0 *unk_04; /* 34 functions */
    /* 0x08 */ s32 unk_08; /* 19 functions */
    /* 0x0C */ struct S_func_80112DB4_arg0 *unk_0C; /* 19 functions */
    /* 0x10 */ s32 unk_10; /* 17 functions */
    /* 0x14 */ struct S_func_80112DB4_arg0 *unk_14; /* 13 functions */
    /* 0x18 */ s32 unk_18; /* 12 functions */
    /* 0x1C */ struct S_D_800D61D0 *unk_1C; /* 12 functions */
    /* 0x20 */ s32 unk_20; /* 10 functions */
    /* 0x24 */ struct S_D_800D61D0 *unk_24; /* 10 functions */
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 8 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ s32 unk_34; /* 7 functions */
    /* 0x38 */ s32 unk_38; /* 5 functions */
    /* 0x3C */ struct S_func_80112DB4_arg0 *unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ struct S_func_80112DB4_arg0 *unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ struct S_func_80112DB4_arg0 *unk_8C; /* 1 function */
} S_func_8013764C_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_func_801285D0_arg0 {
    /* 0x00 */ struct S_func_801285D0_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_func_801285D0_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_func_80118E28_ret *unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_801185E8_arg0 *unk_14; /* 7 functions */
    /* 0x18 */ struct S_func_8012AC38_arg0 *unk_18; /* 10 functions */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ struct S_func_8012AC38_arg0 *unk_20; /* 6 functions */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 10 functions */
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 5 functions */
    /* 0x34 */ u8 unk_34; /* 4 functions */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 4 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ struct S_func_8012AC38_arg0 *unk_3C; /* 2 functions; also u8 at 0x3D */
    /* 0x40 */ struct S_func_801285D0_arg0_80 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44; /* 2 functions */
    /* 0x45 */ u8 unk_45[0xB];
    /* 0x50 */ struct S_func_801285D0_arg0_50 *unk_50; /* 4 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 4 functions */
    /* 0x60 */ struct S_func_8012AED8_ret *unk_60; /* 12 functions */
    /* 0x64 */ struct S_func_8012ACC8_arg0 *unk_64; /* 9 functions */
    /* 0x68 */ struct S_func_8012ACC8_arg0 *unk_68; /* 4 functions */
    /* 0x6C */ struct S_func_8012ACC8_arg0 *unk_6C; /* 4 functions */
    /* 0x70 */ s32 unk_70; /* 4 functions */
    /* 0x74 */ s32 unk_74; /* 4 functions */
    /* 0x78 */ s32 unk_78; /* 3 functions */
    /* 0x7C */ struct S_func_8012AC38_arg0 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S_func_801285D0_arg0_80 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
} S_func_801285D0_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_D_800D9298 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ u8 unk_04[0x200];
    /* 0x204 */ s32 unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ u8 unk_224[0x4];
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 2 functions */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 3 functions */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ s32 unk_250; /* 3 functions */
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ u8 unk_258[0x4];
    /* 0x25C */ s16 unk_25C; /* 7 functions */
    /* 0x25E */ u8 unk_25E[0x2];
    /* 0x260 */ struct S_D_800D9298_260 *unk_260; /* 8 functions */
    /* 0x264 */ s32 unk_264; /* 2 functions */
    /* 0x268 */ struct S_func_80204EEC_ret *unk_268; /* 9 functions */
    /* 0x26C */ struct S_func_801006B0_arg0 *unk_26C; /* 2 functions */
    /* 0x270 */ s16 unk_270; /* 6 functions */
    /* 0x272 */ u8 unk_272[0x2];
    /* 0x274 */ struct S_D_800D9298_274 *unk_274; /* 2 functions */
    /* 0x278 */ struct S_D_800D9298_278 *unk_278; /* 7 functions */
    /* 0x27C */ s16 unk_27C; /* 3 functions */
    /* 0x27E */ u8 unk_27E[0x2];
    /* 0x280 */ struct S_D_800D9298_280 *unk_280; /* 4 functions */
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ struct S_func_80205D6C_ret *unk_288; /* 2 functions */
    /* 0x28C */ struct S_D_800D9298_28C *unk_28C; /* 3 functions */
    /* 0x290 */ s16 unk_290; /* 3 functions */
    /* 0x292 */ u8 unk_292[0x2];
    /* 0x294 */ struct S_func_8020591C_ret *unk_294; /* 6 functions */
    /* 0x298 */ struct S_D_800D9298_298 *unk_298; /* 3 functions */
    /* 0x29C */ struct S_D_800D9298_29C *unk_29C; /* 4 functions */
    /* 0x2A0 */ struct S_D_800D9298_2A0 *unk_2A0; /* 5 functions */
    /* 0x2A4 */ s32 unk_2A4; /* 3 functions */
} S_D_800D9298; /* at least 0x2A8 bytes */
```

```c
typedef struct S_func_801185E8_arg0 {
    /* 0x00 */ struct S_func_801285D0_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_func_801185E8_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80118E28_ret *unk_1C; /* 10 functions */
    /* 0x20 */ struct S_func_80118E28_ret *unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_func_80118D14_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_func_801185E8_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_800C8168 {
    /* 0x00 */ struct S_D_800C8168 *unk_00; /* 13 functions */
    /* 0x04 */ struct S_D_800C8168 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_D_800C8168 *unk_08; /* 11 functions */
    /* 0x0C */ struct S_D_800C8168 *unk_0C; /* 6 functions */
    /* 0x10 */ struct S_D_800C8168 *unk_10; /* 11 functions */
    /* 0x14 */ s32 unk_14; /* 16 functions */
    /* 0x18 */ struct S_D_800C8168 *unk_18; /* 5 functions */
    /* 0x1C */ u16 unk_1C; /* 10 functions */
    /* 0x1E */ u16 unk_1E; /* 5 functions */
} S_D_800C8168; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80200290_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80200290_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_80200290_arg0 *unk_08; /* 4 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 12 functions */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ struct S_func_80200290_arg0_2C *unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ struct S_func_80200290_arg0_44 *unk_44; /* 1 function */
} S_func_80200290_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_802081D8_ret_C {
    /* 0x00 */ struct S_func_80200290_arg0 *unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ struct S_func_80200290_arg0_44 *unk_08; /* 7 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_802081D8_ret_C; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8012AC38_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_8012AC38_arg0_8 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8012AC38_arg0_8 *unk_08; /* 6 functions */
    /* 0x0C */ struct S___setInstChanState_arg1 *unk_0C; /* 6 functions */
    /* 0x10 */ struct S_func_8012AC38_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x6];
    /* 0x1A */ u16 unk_1A; /* 3 functions; also u8 at 0x1B */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_func_8012AC38_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1];
    /* 0x33 */ u8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35[0x1];
    /* 0x36 */ u8 unk_36; /* 3 functions */
    /* 0x37 */ u8 unk_37; /* 3 functions */
} S_func_8012AC38_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_800CEBD0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ u8 unk_08[0x68];
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
    /* 0x88 */ s32 unk_88; /* 8 functions */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ struct S_D_800CEBD0_90 *unk_90; /* 6 functions */
} S_D_800CEBD0; /* at least 0x94 bytes */
```

```c
typedef struct S_func_80125A00_ret {
    /* 0x00 */ struct S_func_80125A00_ret *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_8010D320_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_8010A680_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x3];
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_func_80125A00_ret; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_800D61E0 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_80112DB4_arg0 *unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 7 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_func_80112DB4_arg0 *unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ struct S_func_8013764C_arg0 *unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x10];
    /* 0x90 */ struct S_func_80112DB4_arg0 *unk_90; /* 7 functions */
    /* 0x94 */ struct S_func_8013764C_arg0 *unk_94; /* 2 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ u8 unk_A0[0x68];
    /* 0x108 */ struct S_func_80112DB4_arg0 *unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0xC];
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x8];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ u8 unk_140[0x4];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x8];
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0x8];
    /* 0x16C */ f32 unk_16C; /* 2 functions */
    /* 0x170 */ f32 unk_170; /* 2 functions */
    /* 0x174 */ f32 unk_174; /* 2 functions */
    /* 0x178 */ f32 unk_178; /* 2 functions */
    /* 0x17C */ f32 unk_17C; /* 2 functions */
    /* 0x180 */ f32 unk_180; /* 2 functions */
} S_D_800D61E0; /* at least 0x184 bytes */
```

```c
typedef struct S_D_800D3174 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ f32 unk_18; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ s16 unk_2E; /* 2 functions */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s8 unk_48; /* 2 functions */
    /* 0x49 */ u8 unk_49[0x3];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0x2];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x2];
    /* 0x6C */ f32 unk_6C; /* 2 functions */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ u8 unk_78[0x4];
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ f32 unk_80; /* 3 functions */
    /* 0x84 */ f32 unk_84; /* 3 functions */
    /* 0x88 */ u8 unk_88[0x1A80];
    /* 0x1B08 */ s16 unk_1B08; /* 1 function */
    /* 0x1B0A */ u8 unk_1B0A[0x2];
    /* 0x1B0C */ f32 unk_1B0C; /* 1 function */
    /* 0x1B10 */ f32 unk_1B10; /* 1 function */
    /* 0x1B14 */ f32 unk_1B14; /* 1 function */
    /* 0x1B18 */ u8 unk_1B18[0x1C];
    /* 0x1B34 */ s32 unk_1B34; /* 1 function */
} S_D_800D3174; /* at least 0x1B38 bytes */
```

```c
typedef struct S_D_80303EA0_0 {
    /* 0x00 */ struct S_D_80303EA0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_func_80303650_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80305238 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_D_80303EA0_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_800D16E8 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x7FE];
    /* 0x828 */ struct S_func_80125A8C_arg1 *unk_828; /* 1 function */
    /* 0x82C */ struct S_func_80125A8C_arg1 *unk_82C; /* 1 function */
    /* 0x830 */ u8 unk_830[0x2];
    /* 0x832 */ u8 unk_832; /* 2 functions */
    /* 0x833 */ u8 unk_833; /* 3 functions */
    /* 0x834 */ s32 unk_834; /* 1 function */
    /* 0x838 */ u8 unk_838[0xA88];
    /* 0x12C0 */ struct S_func_80125A8C_arg1 *unk_12C0; /* 4 functions */
    /* 0x12C4 */ struct S_func_80125A8C_arg1 *unk_12C4; /* 3 functions; 1 read it as s16 */
    /* 0x12C8 */ u8 unk_12C8[0x4];
    /* 0x12CC */ s32 unk_12CC; /* 1 function */
    /* 0x12D0 */ u8 unk_12D0[0x4];
    /* 0x12D4 */ s32 unk_12D4; /* 1 function */
    /* 0x12D8 */ u8 unk_12D8[0x1F0];
    /* 0x14C8 */ u16 unk_14C8; /* 3 functions */
    /* 0x14CA */ u8 unk_14CA; /* 4 functions */
    /* 0x14CB */ u8 unk_14CB; /* 4 functions */
    /* 0x14CC */ u8 unk_14CC[0x78];
    /* 0x1544 */ s32 unk_1544; /* 1 function */
    /* 0x1548 */ s16 unk_1548; /* 1 function */
    /* 0x154A */ u16 unk_154A; /* 1 function */
    /* 0x154C */ s32 unk_154C; /* 1 function */
    /* 0x1550 */ s32 unk_1550; /* 1 function */
    /* 0x1554 */ s32 unk_1554; /* 1 function */
    /* 0x1558 */ u8 unk_1558[0x4];
    /* 0x155C */ s32 unk_155C; /* 1 function */
    /* 0x1560 */ s16 unk_1560; /* 1 function */
    /* 0x1562 */ u16 unk_1562; /* 1 function */
    /* 0x1564 */ s32 unk_1564; /* 1 function */
    /* 0x1568 */ s32 unk_1568; /* 1 function */
    /* 0x156C */ s32 unk_156C; /* 1 function */
    /* 0x1570 */ u8 unk_1570[0x404];
    /* 0x1974 */ u16 unk_1974; /* 1 function */
} S_D_800D16E8; /* at least 0x1976 bytes */
```

```c
typedef struct S_func_8012ACC8_arg0 {
    /* 0x00 */ struct S_func_8012ACC8_arg0 *unk_00; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_func_8012ACC8_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ struct S_func_8012ACC8_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 2 functions */
    /* 0x31 */ u8 unk_31; /* 5 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ s8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35; /* 3 functions */
    /* 0x36 */ s8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 4 functions */
} S_func_8012ACC8_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_func_8012AED8_ret {
    /* 0x00 */ struct S___setInstChanState_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 5 functions */
    /* 0x08 */ u8 unk_08; /* 6 functions */
    /* 0x09 */ u8 unk_09; /* 5 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
} S_func_8012AED8_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D3070 {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ struct S_D_800D3070_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0xF8];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x8];
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x800];
    /* 0x988 */ s32 unk_988; /* 1 function */
    /* 0x98C */ s32 unk_98C; /* 1 function */
    /* 0x990 */ u8 unk_990[0x20];
    /* 0x9B0 */ s16 unk_9B0; /* 1 function */
    /* 0x9B2 */ s16 unk_9B2; /* 1 function */
    /* 0x9B4 */ u8 unk_9B4[0x1258];
    /* 0x1C0C */ s16 unk_1C0C; /* 1 function */
    /* 0x1C0E */ u8 unk_1C0E[0x2];
    /* 0x1C10 */ f32 unk_1C10; /* 3 functions */
    /* 0x1C14 */ f32 unk_1C14; /* 3 functions */
    /* 0x1C18 */ f32 unk_1C18; /* 3 functions */
    /* 0x1C1C */ f32 unk_1C1C; /* 4 functions */
    /* 0x1C20 */ u8 unk_1C20[0x4];
    /* 0x1C24 */ f32 unk_1C24; /* 2 functions */
    /* 0x1C28 */ f32 unk_1C28; /* 2 functions */
    /* 0x1C2C */ u8 unk_1C2C[0x8];
    /* 0x1C34 */ s32 unk_1C34; /* 1 function */
    /* 0x1C38 */ u8 unk_1C38[0x4];
    /* 0x1C3C */ s32 unk_1C3C; /* 2 functions */
    /* 0x1C40 */ u8 unk_1C40[0x20];
    /* 0x1C60 */ s32 unk_1C60; /* 2 functions */
} S_D_800D3070; /* at least 0x1C64 bytes */
```

```c
typedef struct S_D_800BFAC8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
} S_D_800BFAC8; /* at least 0x34 bytes */
```

```c
typedef struct S_D_800C42F8 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_800C5210 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_800C42F8; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80205558_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x481];
    /* 0x48C */ struct S_func_80205558_ret_48C *unk_48C; /* 4 functions */
} S_func_80205558_ret; /* at least 0x490 bytes */
```

```c
typedef struct S_func_80204EEC_ret {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s16 unk_04; /* 9 functions */
} S_func_80204EEC_ret; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800D61D0 {
    /* 0x00 */ u16 unk_00; /* 6 functions; 1 read it as s32; 1 read it as s8; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 6 functions; 1 read it as s8; also s8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x06 */ s16 unk_06; /* 2 functions; 1 read it as s8; also s8 at 0x7 */
    /* 0x08 */ s16 unk_08; /* 6 functions; 1 read it as s8; also s8 at 0x9 */
    /* 0x0A */ s16 unk_0A; /* 6 functions; 1 read it as s8; also s8 at 0xB */
    /* 0x0C */ s8 unk_0C; /* 4 functions; 2 read it as s16 */
    /* 0x0D */ s8 unk_0D; /* 4 functions */
    /* 0x0E */ s8 unk_0E; /* 4 functions; 2 read it as s16 */
    /* 0x0F */ s8 unk_0F; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_D_800D61D0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800CCBE8 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x104];
    /* 0x118 */ s32 unk_118; /* 5 functions */
    /* 0x11C */ s32 unk_11C; /* 5 functions */
    /* 0x120 */ s32 unk_120; /* 5 functions */
    /* 0x124 */ s32 unk_124; /* 5 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 2 functions */
} S_D_800CCBE8; /* at least 0x1C8 bytes */
```

```c
typedef struct S_D_800D30F4 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_D_800D30F4_40 *unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4C];
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ f32 unk_A0; /* 2 functions */
    /* 0xA4 */ u8 unk_A4[0x1];
    /* 0xA5 */ u8 unk_A5; /* 3 functions */
    /* 0xA6 */ u8 unk_A6[0x2A];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ u8 unk_D2[0x2];
    /* 0xD4 */ s16 unk_D4; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0x2];
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x2];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x8];
    /* 0xFC */ s32 unk_FC; /* 5 functions */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x1A80];
    /* 0x1B88 */ s16 unk_1B88; /* 1 function */
} S_D_800D30F4; /* at least 0x1B8A bytes */
```

```c
typedef struct S_D_800D11B8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_func_80122DA8_arg0 *unk_260; /* 4 functions */
    /* 0x264 */ struct S_func_801226C4_arg0 *unk_264; /* 3 functions */
    /* 0x268 */ struct S_func_801226C4_arg0 *unk_268; /* 3 functions */
    /* 0x26C */ s32 unk_26C; /* 2 functions */
    /* 0x270 */ struct S_func_801226C4_arg0 *unk_270; /* 3 functions */
    /* 0x274 */ struct S_func_801226C4_arg0 *unk_274; /* 4 functions */
    /* 0x278 */ struct S_func_801226C4_arg0 *unk_278; /* 3 functions */
    /* 0x27C */ s32 unk_27C; /* 2 functions */
    /* 0x280 */ s32 unk_280; /* 1 function */
} S_D_800D11B8; /* at least 0x284 bytes */
```

```c
typedef struct S_func_80206E48_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions; 1 read it as s16; also s16 at 0x2 */
    /* 0x04 */ struct S_func_80206E48_ret_4 *unk_04; /* 2 functions; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_D_80041178 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC68];
    /* 0xC78 */ s32 unk_C78; /* 1 function */
    /* 0xC7C */ u8 unk_C7C[0xFC];
    /* 0xD78 */ u8 unk_D78; /* 1 function */
    /* 0xD79 */ u8 unk_D79[0x3];
    /* 0xD7C */ s8 unk_D7C; /* 1 function */
} S_func_80206E48_ret; /* at least 0xD7D bytes */
```

```c
typedef struct S_D_800D9298_260 {
    /* 0x00 */ struct S_func_801006B0_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_D_800D9298_260; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800CFD00 {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S_D_800CFD00; /* at least 0x29 bytes */
```

```c
typedef struct S_D_800D9298_278 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ u8 unk_08[0x1];
    /* 0x09 */ s8 unk_09; /* 2 functions */
    /* 0x0A */ s8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B[0x265];
    /* 0x270 */ s16 unk_270; /* 1 function */
    /* 0x272 */ u8 unk_272[0x92];
    /* 0x304 */ s32 unk_304; /* 3 functions */
    /* 0x308 */ u8 unk_308[0x17C];
    /* 0x484 */ struct S_type3617 *unk_484; /* 6 functions */
    /* 0x488 */ struct S_type3612 *unk_488; /* 4 functions */
    /* 0x48C */ struct S_D_800D9298_274 *unk_48C; /* 6 functions */
    /* 0x490 */ u8 unk_490; /* 3 functions */
    /* 0x491 */ u8 unk_491[0x3];
    /* 0x494 */ s32 unk_494; /* 1 function */
    /* 0x498 */ s16 unk_498; /* 1 function */
} S_D_800D9298_278; /* at least 0x49A bytes */
```

```c
typedef struct S_func_80101444_arg0 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_80112DB4_arg0 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_D_800D61D0 *unk_18; /* 4 functions */
} S_func_80101444_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800D30EC {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s16 unk_60; /* 5 functions */
    /* 0x62 */ u8 unk_62[0x26];
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 2 functions */
    /* 0x94 */ u8 unk_94[0x8];
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x8];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x1];
    /* 0xAD */ u8 unk_AD; /* 1 function */
    /* 0xAE */ u8 unk_AE[0x2];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 3 functions */
    /* 0xB6 */ s16 unk_B6; /* 2 functions */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x42];
    /* 0xFC */ s32 unk_FC; /* 2 functions */
    /* 0x100 */ u8 unk_100[0x4];
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ u8 unk_10C[0x804];
    /* 0x910 */ s32 unk_910; /* 1 function */
    /* 0x914 */ u8 unk_914[0x127C];
    /* 0x1B90 */ s16 unk_1B90; /* 1 function */
} S_D_800D30EC; /* at least 0x1B92 bytes */
```

```c
typedef struct S_func_8012C7D8_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x6];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 2 functions */
    /* 0x1F */ u8 unk_1F; /* 2 functions */
} S_func_8012C7D8_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80206150_arg0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 6 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 6 functions */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_func_80206150_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8011EED8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ f32 unk_24; /* 6 functions */
    /* 0x28 */ struct S_func_8011EED8_arg0_28 *unk_28; /* 2 functions; 1 read it as f32 */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_func_8011EED8_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_func_80125A8C_arg1 {
    /* 0x00 */ struct S_func_80125A8C_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_80125A8C_arg1 *unk_04; /* 4 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_func_80125A8C_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D60D0 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
} S_D_800D60D0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D9298_274 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x4];
    /* 0x0E */ s16 unk_0E; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_D_800D9298_274; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8010BB80_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_func_8010BB80_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_8010BB80_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_80301FC0_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_func_80301FC0_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_func_80301FC0_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_8012C0F0_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_8012C0F0_arg1_8 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_func_8012C0F0_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_func_8012C0F0_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80209D18_arg0 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A; /* 2 functions */
    /* 0x4B */ u8 unk_4B; /* 2 functions */
    /* 0x4C */ u8 unk_4C; /* 3 functions */
    /* 0x4D */ u8 unk_4D; /* 3 functions */
    /* 0x4E */ u8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 2 functions */
    /* 0x51 */ u8 unk_51; /* 2 functions */
} S_func_80209D18_arg0; /* at least 0x52 bytes */
```

```c
typedef struct S_func_801226C4_arg0 {
    /* 0x00 */ struct S_func_801226C4_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x3C];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_func_801226C4_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_func_801250B8_ret {
    /* 0x00 */ struct S_func_801250B8_ret *unk_00; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_func_801250B8_ret_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80125A8C_arg3 *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_801250B8_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800C0574 {
    /* 0x00 */ struct S_func_80112DB4_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_800D61D0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_800C0574; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800BF4C0 {
    /* 0x00 */ struct S_func_80112DB4_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
} S_D_800BF4C0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C050C {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 5 functions */
} S_D_800C050C; /* at least 0xC bytes */
```

```c
typedef struct S_func_8020591C_ret {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_func_80203688_arg0 *unk_08; /* 5 functions */
} S_func_8020591C_ret; /* at least 0xC bytes */
```

```c
typedef struct S_D_800CCE58 {
    /* 0x00 */ struct S_D_800CCE58_0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_800CCE58; /* at least 0x8 bytes */
```

```c
typedef struct S___setInstChanState_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ struct S___setInstChanState_arg1_10 *unk_10; /* 1 function */
} S___setInstChanState_arg1; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800C5210 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_800C5210; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80118D14_arg0 {
    /* 0x00 */ struct S_func_80118D14_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_func_80118D14_arg0_C *unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80118D14_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80127B68_arg0 {
    /* 0x00 */ struct S_func_80127B68_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_80127B68_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ struct S_func_80127B68_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
} S_func_80127B68_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_func_801006B0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_801006B0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8011A7B0_arg0 {
    /* 0x00 */ struct S_func_8011A7B0_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_func_8011AD4C_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_func_8011A7B0_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_D_800D9110 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_D_800D9110_10 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_D_800D9110; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800CEB80 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800CEB80; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D1448 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D1448; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D9100 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
} S_D_800D9100; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C0518 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_D_800C0518; /* at least 0xC bytes */
```

```c
typedef struct S_func_80200290_arg0_44 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x4];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ struct S_type3741 *unk_2C; /* 1 function */
} S_func_80200290_arg0_44; /* at least 0x30 bytes */
```

```c
typedef struct S_D_800C6064 {
    /* 0x00 */ s32 unk_00; /* 4 functions; also u8 at 0x3 */
} S_D_800C6064; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800C0504 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_D_800C0504; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800CCE60 {
    /* 0x00 */ struct S_D_800CCE60_0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_800CCE60; /* at least 0x8 bytes */
```

```c
typedef struct S_type3618 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
} S_type3618; /* at least 0xA bytes */
```

```c
typedef struct S_func_80114AD8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x108];
    /* 0x118 */ s32 unk_118; /* 2 functions */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ s32 unk_120; /* 2 functions */
    /* 0x124 */ s32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 2 functions */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x10];
    /* 0x148 */ f32 unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ u8 unk_150[0x34];
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ f32 unk_198; /* 1 function */
    /* 0x19C */ f32 unk_19C; /* 1 function */
    /* 0x1A0 */ f32 unk_1A0; /* 1 function */
    /* 0x1A4 */ f32 unk_1A4; /* 1 function */
    /* 0x1A8 */ f32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ s16 unk_1C4; /* 1 function */
    /* 0x1C6 */ u16 unk_1C6; /* 2 functions */
} S_func_80114AD8_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_D_80305238 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_80305238 *unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_D_80305238; /* at least 0x130 bytes */
```

```c
typedef struct S_func_8011AD4C_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_8011B22C_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S_func_8011AD4C_arg1_24 *unk_24; /* 2 functions */
} S_func_8011AD4C_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80124D08_arg0 {
    /* 0x00 */ struct S_func_801250B8_ret_C *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_80124D08_arg0_C *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 3 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_func_80124D08_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800CCB40 {
    /* 0x00 */ f64 unk_00; /* 2 functions */
    /* 0x08 */ f64 unk_08; /* 1 function */
    /* 0x10 */ f64 unk_10; /* 1 function */
    /* 0x18 */ f64 unk_18; /* 1 function */
    /* 0x20 */ f64 unk_20; /* 1 function */
    /* 0x28 */ f64 unk_28; /* 1 function */
    /* 0x30 */ f64 unk_30; /* 1 function */
    /* 0x38 */ f64 unk_38; /* 2 functions */
} S_D_800CCB40; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8012B1E0_arg0 {
    /* 0x00 */ struct S_func_8012B1E0_arg1 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8012B1E0_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8012B1E0_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_func_8012B1E0_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800CCDB8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_D_800CCDB8; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800D1714 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_801250B8_ret *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ struct S_func_80125A8C_arg1 *unk_10; /* 1 function */
    /* 0x14 */ struct S_D_800D1714_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80125A8C_arg3 *unk_18; /* 1 function */
} S_D_800D1714; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800C9418 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0xB4];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
} S_D_800C9418; /* at least 0xCC bytes */
```

```c
typedef struct S_func_8020220C_arg0 {
    /* 0x00 */ struct S_func_8020220C_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_80202348_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_func_8020220C_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x6];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_func_8020220C_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_803063E8 {
    /* 0x00 */ struct S_D_80303E90 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80303E90 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_D_80306400 *unk_14; /* 3 functions */
} S_D_803063E8; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800D7E98 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_D_800D7E98; /* at least 0x28 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800CEBD0_90 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_D_800CEBD0_90; /* at least 0xF bytes */
```

```c
typedef struct S_func_80138510_arg0 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ struct S_D_800D61D0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800D61D0 *unk_18; /* 1 function */
} S_func_80138510_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_801009CC_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0xA];
    /* 0x14 */ struct S_func_80101954_ret *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80101954_ret *unk_18; /* 1 function */
} S_func_801009CC_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_801009CC_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0xA];
    /* 0x14 */ struct S_D_800C6144_0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_D_800C6144_0 *unk_18; /* 1 function */
} S_func_801009CC_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8000031C {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_D_8000031C; /* at least 0x50 bytes */
```

```c
typedef struct S_func_8012ACC8_arg0_20 {
    /* 0x00 */ struct S_type2486 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_type2485 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S_func_8012ACC8_arg0_20; /* at least 0xD bytes */
```

```c
typedef struct S_func_8012F3B0_ret {
    /* 0x00 */ struct S_func_8012F3B0_ret *unk_00; /* 2 functions */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x17];
    /* 0x1C */ struct S_func_801250B8_ret_C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_func_8012F3B0_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_func_80136530_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ struct S_func_80136530_arg0_30 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_func_80136530_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xA];
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ u8 unk_44[0x8];
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_80136530_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800C0524 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_D_800C0524; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D2C2C {
    /* 0x00 */ struct S_func_801250B8_ret *unk_00; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
} S_D_800D2C2C; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800D1F10 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_D_800D1F10; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D5AB0 {
    /* 0x00 */ struct S_func_80118B34_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_D_800D5AB0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8012E008_arg0 *unk_0C; /* 1 function */
} S_D_800D5AB0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D55C8 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_D_800D50E0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_D_800D50E0 *unk_08; /* 3 functions */
} S_D_800D55C8; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D60A8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ struct S_func_8012F8AC_arg0 *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_D_800D60A8; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8012F8AC_arg0 {
    /* 0x00 */ struct S_func_8012F8AC_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_8012F8AC_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800D6170 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_D_800D6170; /* at least 0xC bytes */
```

```c
typedef struct S_D_800CEBA0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_800CEBA0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80122DA8_arg0 {
    /* 0x00 */ struct S_func_80122DA8_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_func_80122DA8_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800D29A8 {
    /* 0x00 */ struct S_func_80125A8C_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_func_80125A8C_arg1 *unk_04; /* 3 functions */
} S_D_800D29A8; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80202348_arg0 {
    /* 0x00 */ struct S_func_8020220C_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s16 unk_0C; /* 3 functions */
} S_func_80202348_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_func_80119768_arg0 {
    /* 0x00 */ struct S_func_80119768_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_func_80118D14_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80119768_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8010A680_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_func_8010A680_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_func_8010A680_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_func_80103828_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80103828_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8020229C_arg3 {
    /* 0x00 */ struct S_func_8020229C_arg3 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_8020229C_arg3 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8020229C_arg3 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s16 at 0xE */
    /* 0x10 */ u8 unk_10[0x34];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ s8 unk_4A; /* 1 function */
    /* 0x4B */ s8 unk_4B; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ s8 unk_4D; /* 1 function */
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ s8 unk_4F; /* 1 function */
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
} S_func_8020229C_arg3; /* at least 0x52 bytes */
```

```c
typedef struct S_func_8011B580_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_8011B580_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function; also u16 at 0x3E */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_func_8011B580_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8011C0E4_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_8011C0E4_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80127C74_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD */
} S_func_80127C74_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801185E8_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_801185E8_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800D6130 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_D_800D6130; /* at least 0x3C bytes */
```

```c
typedef struct S_D_800D9110_10 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
} S_D_800D9110_10; /* at least 0x16 bytes */
```

```c
typedef struct S_D_800CFD68 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_800CFD68; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D50E0 {
    /* 0x00 */ struct S_D_800D50E0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800D50E0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800D50E0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800CCE18 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800CCE18; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8012B1E0_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_8012B1E0_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80128450_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ struct S_func_80128450_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_80128450_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8012C7D8_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_8012C7D8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C5028 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C5028; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C5034 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C5034; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C5004 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C5004; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C5010 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C5010; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C501C {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_800C501C; /* at least 0xC bytes */
```

```c
typedef struct S_D_800D9298_280 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_800D9298_280; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C8348 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800C8348; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800C82C8 {
    /* 0x00 */ struct S_D_800C8308 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800C82C8; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800C0674 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_D_800C0674; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800C0690 {
    /* 0x00 */ struct S_D_800C0690_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x9];
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_D_800C0690; /* at least 0xE bytes */
```

```c
typedef struct S_D_800D4CD4 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_D_800D4CD4; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8012AD08_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_func_8012AD08_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_func_8012AD08_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800CBD58 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u64 unk_08; /* 1 function */
    /* 0x10 */ u64 unk_10; /* 1 function */
    /* 0x18 */ u64 unk_18; /* 1 function */
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u64 unk_28; /* 1 function */
    /* 0x30 */ u64 unk_30; /* 1 function */
    /* 0x38 */ u64 unk_38; /* 1 function */
    /* 0x40 */ u64 unk_40; /* 1 function */
    /* 0x48 */ u64 unk_48; /* 1 function */
    /* 0x50 */ u64 unk_50; /* 1 function */
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u64 unk_70; /* 1 function */
    /* 0x78 */ u64 unk_78; /* 1 function */
    /* 0x80 */ u64 unk_80; /* 1 function */
    /* 0x88 */ u64 unk_88; /* 1 function */
    /* 0x90 */ u64 unk_90; /* 1 function */
    /* 0x98 */ u64 unk_98; /* 1 function */
    /* 0xA0 */ u64 unk_A0; /* 1 function */
    /* 0xA8 */ u64 unk_A8; /* 1 function */
    /* 0xB0 */ u64 unk_B0; /* 1 function */
    /* 0xB8 */ u64 unk_B8; /* 1 function */
    /* 0xC0 */ u64 unk_C0; /* 1 function */
    /* 0xC8 */ u64 unk_C8; /* 1 function */
    /* 0xD0 */ u64 unk_D0; /* 1 function */
    /* 0xD8 */ u64 unk_D8; /* 1 function */
    /* 0xE0 */ u64 unk_E0; /* 1 function */
    /* 0xE8 */ u64 unk_E8; /* 1 function */
    /* 0xF0 */ u64 unk_F0; /* 1 function */
    /* 0xF8 */ u64 unk_F8; /* 1 function */
    /* 0x100 */ u64 unk_100; /* 1 function */
    /* 0x108 */ u64 unk_108; /* 1 function */
    /* 0x110 */ u64 unk_110; /* 1 function */
    /* 0x118 */ u8 unk_118[0x60];
    /* 0x178 */ u64 unk_178; /* 1 function */
    /* 0x180 */ u8 unk_180[0x28];
    /* 0x1A8 */ u64 unk_1A8; /* 1 function */
    /* 0x1B0 */ u64 unk_1B0; /* 1 function */
    /* 0x1B8 */ u8 unk_1B8[0x60];
    /* 0x218 */ f64 unk_218; /* 1 function */
    /* 0x220 */ f64 unk_220; /* 1 function */
    /* 0x228 */ f64 unk_228; /* 1 function */
    /* 0x230 */ f64 unk_230; /* 1 function */
    /* 0x238 */ f64 unk_238; /* 1 function */
    /* 0x240 */ f64 unk_240; /* 1 function */
    /* 0x248 */ f64 unk_248; /* 1 function */
    /* 0x250 */ f64 unk_250; /* 1 function */
    /* 0x258 */ f64 unk_258; /* 1 function */
    /* 0x260 */ f64 unk_260; /* 1 function */
    /* 0x268 */ f64 unk_268; /* 1 function */
    /* 0x270 */ f64 unk_270; /* 1 function */
    /* 0x278 */ f64 unk_278; /* 1 function */
    /* 0x280 */ f64 unk_280; /* 1 function */
    /* 0x288 */ f64 unk_288; /* 1 function */
    /* 0x290 */ f64 unk_290; /* 1 function */
    /* 0x298 */ f64 unk_298; /* 1 function */
    /* 0x2A0 */ f64 unk_2A0; /* 1 function */
    /* 0x2A8 */ f64 unk_2A8; /* 1 function */
    /* 0x2B0 */ f64 unk_2B0; /* 1 function */
    /* 0x2B8 */ f64 unk_2B8; /* 1 function */
    /* 0x2C0 */ f64 unk_2C0; /* 1 function */
    /* 0x2C8 */ f64 unk_2C8; /* 1 function */
    /* 0x2D0 */ f64 unk_2D0; /* 1 function */
    /* 0x2D8 */ f64 unk_2D8; /* 1 function */
    /* 0x2E0 */ f64 unk_2E0; /* 1 function */
    /* 0x2E8 */ f64 unk_2E8; /* 1 function */
    /* 0x2F0 */ f64 unk_2F0; /* 1 function */
    /* 0x2F8 */ f64 unk_2F8; /* 1 function */
    /* 0x300 */ f64 unk_300; /* 1 function */
    /* 0x308 */ f64 unk_308; /* 1 function */
    /* 0x310 */ f64 unk_310; /* 1 function */
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ s32 unk_31C; /* 1 function */
    /* 0x320 */ s8 unk_320; /* 1 function */
    /* 0x321 */ u8 unk_321[0x1];
    /* 0x322 */ s8 unk_322; /* 1 function */
    /* 0x323 */ u8 unk_323[0x5];
    /* 0x328 */ u64 unk_328; /* 1 function */
    /* 0x330 */ u64 unk_330; /* 1 function */
    /* 0x338 */ s32 unk_338; /* 1 function */
    /* 0x33C */ s32 unk_33C; /* 1 function */
} S_D_800CBD58; /* at least 0x340 bytes */
```

```c
typedef struct S_func_80115FCC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x70];
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x30];
    /* 0x114 */ u16 unk_114; /* 1 function */
    /* 0x116 */ u8 unk_116[0x2];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x8E];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80115FCC_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80114ECC_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x18];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ f32 unk_154; /* 1 function */
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ f32 unk_160; /* 1 function */
    /* 0x164 */ f32 unk_164; /* 1 function */
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ f32 unk_174; /* 1 function */
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ s16 unk_180; /* 1 function */
    /* 0x182 */ u8 unk_182[0x44];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80114ECC_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_type2801 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x6];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x33];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
} S_type2801; /* at least 0x8C bytes */
```

```c
typedef struct S_func_80209DF4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x34];
    /* 0x44 */ struct S_func_80209DF4_arg0_44 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x3];
    /* 0x4B */ u8 unk_4B; /* 1 function */
    /* 0x4C */ u8 unk_4C; /* 1 function */
    /* 0x4D */ u8 unk_4D; /* 1 function */
    /* 0x4E */ u8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52; /* 1 function */
    /* 0x53 */ u8 unk_53; /* 1 function */
    /* 0x54 */ u8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55; /* 1 function */
    /* 0x56 */ u8 unk_56; /* 1 function */
    /* 0x57 */ u8 unk_57; /* 1 function */
    /* 0x58 */ struct S_func_80209DF4_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ struct S_func_80209DF4_arg0_5C *unk_5C; /* 1 function */
} S_func_80209DF4_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_801169CC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x162];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_801169CC_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80119370_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80119370_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_80103B2C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80103B2C_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80104510_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80104510_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80105ED8_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
} S_func_80105ED8_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_801066E0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_801066E0_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80116AFC_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x40];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x122];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80116AFC_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80115D9C_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80115D9C_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80116CB4_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x8];
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80116CB4_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80209DF4_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_func_80209DF4_arg1; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80106060_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80106060_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80106138_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80106138_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_8010662C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_8010662C_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_801133BC_ret {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
} S_func_801133BC_ret; /* at least 0xC bytes */
```

```c
typedef struct S_func_801147B0_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x172];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_801147B0_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80101568_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_80101568_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80115314_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x10];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80115314_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80118F6C_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1598 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1597 *unk_24; /* 1 function */
} S_func_80118F6C_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_type2772 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_type2772; /* at least 0x1C bytes */
```

```c
typedef struct S_func_802007F8_arg0 {
    /* 0x00 */ u8 unk_00[0x12];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_func_802007F8_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80201608_arg2 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11[0x1];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_func_80201608_arg2; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80201608_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15[0x3];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_func_80201608_arg3; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80203688_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_func_80205D6C_ret *unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_80203688_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80104270_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80104270_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_801064C0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_801064C0_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8010650C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_8010650C_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80106558_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80106558_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_801065A4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_801065A4_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_801085E4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
} S_func_801085E4_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80116BE0_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x18];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x76];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80116BE0_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_8011BF54_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_8011BF54_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_8011BF54_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8012B7B8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8012B7B8_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ struct S_func_801185E8_arg0 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_8012B7B8_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_8012B7B8_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_80132CE0_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80132CE0_arg2; /* at least 0x12 bytes */
```

```c
typedef struct S_func_802024E8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_802024E8_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_801074F4_arg0 {
    /* 0x00 */ struct S_func_801074F4_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_801074F4_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_801074F4_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8010E690_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_func_8010E690_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_801194D0_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_func_801194D0_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_func_8011B9C4_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_8011B9C4_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_func_8011B9C4_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8012815C_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_func_8012815C_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_func_80128238_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ u8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_func_80128238_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_func_80128238_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_func_80128238_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_func_801282AC_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ u8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ u8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_func_801282AC_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_func_801282AC_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_func_801282AC_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_func_8012989C_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_8012989C_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8012B2C8_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_func_8012B2C8_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_80132678_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x16; also u8 at 0x17 */
} S_func_80132678_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80132CE0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x16; also u8 at 0x17 */
} S_func_80132CE0_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80201EE8_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_func_80201EE8_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80103C84_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80103C84_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80103E90_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80103E90_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_D_800C93F8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800C93F8; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80118F6C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_func_80118F6C_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_func_80118F6C_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_80118F6C_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_func_80118F6C_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_8011A520_arg0 {
    /* 0x00 */ struct S_func_8011A520_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_func_8011A520_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_800CFAC0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800CFAC0; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800CFBE0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800CFBE0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_801285D0_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_801285D0_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_func_80135B1C_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_func_80135B1C_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ struct S_func_80135B1C_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ struct S_func_80135B1C_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80135B1C_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8010084C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_8010084C_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8010A650_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8010A650_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800C9848 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800C9848; /* at least 0x120 bytes */
```

```c
typedef struct S_func_80115738_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
} S_func_80115738_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_func_80117180_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_func_80117180_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80118ED0_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_80118ED0_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_80119CB4_arg0 {
    /* 0x00 */ struct S_func_80119CB4_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_func_80119CB4_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_80119CB4_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80119CB4_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8011A390_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_8011A390_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8011A6F0_arg0 {
    /* 0x00 */ struct S_func_8011A6F0_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_func_8011A6F0_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_func_8011B22C_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8011B22C_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8011E470_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_func_8011E470_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_type2326 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0xA];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
} S_type2326; /* at least 0x50 bytes */
```

```c
typedef struct S_type2951 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
} S_type2951; /* at least 0xF bytes */
```

```c
typedef struct S_func_801351C0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_801351C0_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_801351E8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_801351E8_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80135204_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_80135204_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_80206038_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_func_80206038_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80304010 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_80304010; /* at least 0x120 bytes */
```

```c
typedef struct S_func_80107D00_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_func_80107D00_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x2];
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_func_80107D00_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800D1198 {
    /* 0x00 */ struct S_D_800D1198_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_D_800D1198_14 *unk_14; /* 1 function */
} S_D_800D1198; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8010C2D0_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_func_8010C2D0_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8010CC00_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_8010CC00_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8010CC00_arg0_14 *unk_14; /* 1 function */
} S_func_8010CC00_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8010CD80_arg0 {
    /* 0x00 */ struct S_func_8010CD80_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8010CD80_arg0_14 *unk_14; /* 1 function */
} S_func_8010CD80_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8010FA34_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_func_8010FA34_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_func_80115BA8_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x1B2];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_80115BA8_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_8011644C_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x9E];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_8011644C_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_80116528_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ f32 unk_12C; /* 1 function */
} S_func_80116528_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_alEvtqNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alEvtqNew_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_801220C8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_801220C8_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80122284_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_func_80122284_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_80129648_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_func_80129648_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_8012A98C_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x1];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
} S_func_8012A98C_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_type2765 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2765; /* at least 0x10 bytes */
```

```c
typedef struct S_type2786 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type2786; /* at least 0x14 bytes */
```

```c
typedef struct S_D_800D55D8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800D55D8; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8012F274_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x7];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_8012F274_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_type3003 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_type3003; /* at least 0x5 bytes */
```

```c
typedef struct S_func_802025A8_arg0 {
    /* 0x00 */ struct S_func_802025A8_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u16 at 0xE */
} S_func_802025A8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_803063E8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_803063E8 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_803063E8 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800C6110 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800C6110; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C60D0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800C60D0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801015E4_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_801015E4_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801040AC_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_func_801040AC_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80105EA0_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80105EA0_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80105EA0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80105EA0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80105F90_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80105F90_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_func_80108800_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_D_800C8168 *unk_08; /* 1 function */
    /* 0x0C */ struct S_D_800C8168 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_80108800_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_storeBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_storeBytes_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_copyToRamDma_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_copyToRamDma_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_0010A750 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_0010A750; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8010B380_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8010B380_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800CC288 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800CC288; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8010E938_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_8010E938_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_8010F75C_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_func_8010F75C_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80112FC8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80112FC8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80113224_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80113224_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8011331C_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8011331C_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80115FCC_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80115FCC_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80116408_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80116408_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80116408_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80116408_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801165B8_arg0 {
    /* 0x00 */ u8 unk_00[0x118];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
} S_func_801165B8_arg0; /* at least 0x128 bytes */
```

```c
typedef struct S_func_8011675C_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1B6];
    /* 0x1C6 */ u16 unk_1C6; /* 1 function */
} S_func_8011675C_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_func_801169CC_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_801169CC_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80116AFC_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80116AFC_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800CCEA0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800CCEA0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C0828 {
    /* 0x00 */ f32 unk_00; /* 1 function; also u16 at 0x2; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_800C0828; /* at least 0x8 bytes */
```

```c
typedef struct S_D_0013B008 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_0013B008; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80118E28_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x14];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_80118E28_ret_20 *unk_20; /* 1 function */
} S_func_80118E28_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_type1719 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type1719; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8011B22C_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S_func_8011B22C_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8011BF54_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_func_8011BF54_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8011BF54_arg2_10 *unk_10; /* 1 function */
} S_func_8011BF54_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_func_8011E968_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function; also s8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_func_8011E968_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_800CEBB0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function; also s8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_D_800CEBB0; /* at least 0x6 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_osMotorInit_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_osMotorInit_arg1; /* at least 0x66 bytes */
```

```c
typedef struct S_D_800D1230 {
    /* 0x00 */ u8 unk_00[0x1EC];
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ struct S_D_800D1230_1F4 *unk_1F4; /* 1 function */
    /* 0x1F8 */ struct S_D_800D1230_1F8 *unk_1F8; /* 1 function */
} S_D_800D1230; /* at least 0x1FC bytes */
```

```c
typedef struct S_func_80125F48_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80125F48_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_alHeapInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_alHeapInit_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80127D68_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xA0];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_func_80127D68_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_func_80128DBC_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80128DBC_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8012A104_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
} S_func_8012A104_arg1; /* at least 0xB bytes */
```

```c
typedef struct S_func_8012B578_arg1 {
    /* 0x00 */ struct S_func_8012AC38_arg0_8 *unk_00; /* 1 function */
    /* 0x04 */ struct S___setInstChanState_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S___setInstChanState_arg1 *unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_func_8012B578_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_func_8012B8E8_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x1E];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_func_8012B8E8_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type2746 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_func_80118E28_ret *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type2746; /* at least 0x14 bytes */
```

```c
typedef struct S_type2781 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type2781; /* at least 0x10 bytes */
```

```c
typedef struct S_type2793 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2793; /* at least 0x10 bytes */
```

```c
typedef struct S_type2798 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type2798; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8012E008_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x42];
    /* 0x48 */ struct S_func_80118B34_arg0 *unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_func_8012E008_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800D5AB0_8 {
    /* 0x00 */ struct S_D_800D5AB0_8 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_D_800D5AB0_8; /* at least 0xC bytes */
```

```c
typedef struct S_func_801250B8_ret_C {
    /* 0x00 */ struct S_func_801250B8_ret_C *unk_00; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x17];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_func_801250B8_ret_C; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8012F910_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u8 at 0x3 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_8012F910_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801350E8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_801350E8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800D60F0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800D60F0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8013690C_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8013690C_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8013690C_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_8013690C_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800C5EA8 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_800C5EA8; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80201608_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80201608_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80201608_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80201608_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80202788_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_func_80202788_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_802029F8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_802029F8_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_802029F8_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_802029F8_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80209A10_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80209A10_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_type3890 {
    /* 0x00 */ struct S_func_8020229C_arg3 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_8020229C_arg3 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8020229C_arg3 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type3890; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80300DA0_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_80300DA0_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_801023CC_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801023CC_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80102558_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80102558_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801026F4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801026F4_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010287C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010287C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801032C8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801032C8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801032C8_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801032C8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103524_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103524_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103524_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103524_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103604_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103604_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103604_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103604_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103828_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103828_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103B2C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103B2C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103C84_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103C84_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80103E90_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80103E90_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105704_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105704_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105718_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105718_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105728_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105728_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105744_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105744_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105744_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105744_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Add_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Add_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Add_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Add_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Add_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Add_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_Vec3f_Sub_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_Vec3f_Sub_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801057C8_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801057C8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801057C8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801057C8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801057F4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801057F4_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801057F4_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801057F4_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010581C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010581C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010581C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010581C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105898_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105898_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105898_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105898_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801058C8_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801058C8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801058C8_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801058C8_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_801058C8_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_801058C8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010594C_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010594C_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_801059B0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801059B0_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105A68_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105A68_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105A68_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105A68_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105AFC_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105AFC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105AFC_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105AFC_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105B90_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105B90_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105B90_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80105B90_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105C24_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105C24_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105CD8_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105CD8_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105D94_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105D94_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105D94_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105D94_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80105D94_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80105D94_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106044_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106044_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106044_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_80106044_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80106060_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106060_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801061E0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_func_801061E0_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_func_80106444_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_func_80106444_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80106454_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106454_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106454_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80106454_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80106470_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80106470_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_80106470_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106470_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801064C0_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801064C0_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801064C0_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801064C0_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_801064C0_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801064C0_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010650C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010650C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010650C_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010650C_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010650C_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010650C_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106558_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106558_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106558_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106558_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106558_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106558_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_801065A4_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801065A4_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801065A4_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801065A4_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_801065A4_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801065A4_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010662C_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010662C_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010662C_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_8010662C_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801066E0_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801066E0_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106814_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106814_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80106814_arg3 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80106814_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C0430 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_800C0430; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8010AEBC_arg1 {
    /* 0x00 */ struct S_func_8010AEBC_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_func_8010AEBC_arg0 *unk_08; /* 1 function */
} S_func_8010AEBC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80110540_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_func_80110540_arg0; /* at least 0x3 bytes */
```

```c
typedef struct S_D_800C05DC {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800C05DC; /* at least 0xC bytes */
```

```c
typedef struct S_func_801133BC_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801133BC_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_func_801148F0_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_801148F0_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80114AD8_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80114AD8_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80114ECC_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80114ECC_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_80114ECC_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80114ECC_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_func_80115BA8_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80115BA8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80116620_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_80116620_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_801166A8_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_801166A8_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80116E64_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80116E64_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_func_80116E64_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80116E64_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_0013AE58 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_0013AE58; /* at least 0xC bytes */
```

```c
typedef struct S_type1597 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type1597; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80119CB4_arg2 {
    /* 0x00 */ struct S_func_80119CB4_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_func_80119CB4_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8011B498_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_8011B498_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_func_801206F4_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_801206F4_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80121D08_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_func_80121D08_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800C42C8 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800C42C8; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C42D4 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800C42D4; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C42E0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800C42E0; /* at least 0xC bytes */
```

```c
typedef struct S_D_800C42EC {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_800C42EC; /* at least 0xC bytes */
```

```c
typedef struct S_func_80126110_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_func_80126110_arg1; /* at least 0xC bytes */
```
