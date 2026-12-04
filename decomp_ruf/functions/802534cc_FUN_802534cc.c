// ===== 802534cc FUN_802534cc =====

void FUN_802534cc(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  uVar3 = *(uint *)(iVar2 + 0x1c0);
  uVar4 = (param_2 & 1) << 0x12;
  if ((int)param_2 < 2) {
    uVar4 = (param_3 & 3) << 0x10 | (param_4 & 3) << 0x14 | uVar4 | uVar3 & 0xffc8ffff;
  }
  else {
    uVar4 = (param_2 & 6) << 0x13 | uVar4 | uVar3 & 0xffcbffff | 0x30000;
  }
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = (param_6 & 3) << 0x16 | (param_5 & 1) << 0x13 | uVar4 & 0xff37ffff;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x1c0) = uVar4;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
