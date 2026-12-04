// ===== 80253694 FUN_80253694 =====

void FUN_80253694(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + (param_1 & 0x7ffffffe) * 2;
  if ((param_1 & 1) == 0) {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 9 | *(uint *)(iVar2 + 0x200) & 0xffffc1ff;
  }
  else {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 0x13 | *(uint *)(iVar2 + 0x200) & 0xff07ffff;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x200);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
