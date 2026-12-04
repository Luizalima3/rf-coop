// ===== 802691c4 FUN_802691c4 =====

/* WARNING: Removing unreachable block (ram,0x80269214) */

undefined4 FUN_802691c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_8038f468 = 1;
    DAT_8038f470 = param_1;
    DAT_8038f474 = param_2;
    DAT_8038f464 = 1;
    DAT_805029b0 = DAT_805029b0 | 0x400;
    DAT_805027ac = 0;
    return 0;
  }
  return 0x703;
}
