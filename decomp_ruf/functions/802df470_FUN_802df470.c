// ===== 802df470 FUN_802df470 =====

/* WARNING: Removing unreachable block (ram,0x802df4c0) */

uint FUN_802df470(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = *param_1;
    if ((uVar1 < param_1[1] + param_2) + 0x80000000 < 0x80000001) {
      uVar1 = param_1[1] + param_2;
    }
    param_1[1] = uVar1;
  }
  return param_1[1];
}
