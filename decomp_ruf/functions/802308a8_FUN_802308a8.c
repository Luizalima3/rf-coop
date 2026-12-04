// ===== 802308a8 FUN_802308a8 =====

undefined2 FUN_802308a8(uint param_1)

{
  int iVar1;
  
  if (0xffff < param_1) {
    return 0;
  }
  iVar1 = *(int *)((int)&PTR_DAT_80386580 + (param_1 >> 6 & 0x3fc));
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + (param_1 & 0xff) * 2);
}
