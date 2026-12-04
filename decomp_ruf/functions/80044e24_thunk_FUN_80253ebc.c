// ===== 80044e24 thunk_FUN_80253ebc =====

void thunk_FUN_80253ebc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_80576c88;
  uVar2 = countLeadingZeros(param_1 - 3);
  uVar3 = countLeadingZeros(param_1 - 2);
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_3 & 7) << 5 |
          (param_2 & 7) << 8 |
          (param_4 & 0xf) << 0xc |
          uVar3 >> 4 & 2 |
          param_1 & 1 | (uVar2 & 0x20) << 6 | *(uint *)(DAT_80576c88 + 0x220) & 0xffff001c;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
