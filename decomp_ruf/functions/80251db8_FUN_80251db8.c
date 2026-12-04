// ===== 80251db8 FUN_80251db8 =====

void FUN_80251db8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 3) {
    iVar3 = 1;
    uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xb4) & 0xffffff00;
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      iVar3 = 1;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xb4) & 0xff;
    }
    else if (param_1 < 1) {
      if (param_1 < 0) {
        return;
      }
      iVar3 = 0;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xb0) & 0xff;
    }
    else {
      iVar3 = 0;
      uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xb0) & 0xffffff00;
    }
  }
  else if (param_1 == 5) {
    uVar2 = *param_2;
    iVar3 = 1;
  }
  else {
    if (4 < param_1) {
      return;
    }
    uVar2 = *param_2;
    iVar3 = 0;
  }
  iVar1 = DAT_80576c88 + iVar3 * 4;
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x400 << iVar3;
  *(uint *)(iVar1 + 0xb0) = uVar2;
  return;
}
