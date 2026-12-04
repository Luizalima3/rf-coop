// ===== 8017d864 FUN_8017d864 =====

void FUN_8017d864(undefined4 param_1,int param_2,int *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(byte)(&DAT_80492b9d)[param_2 * 4];
  uVar3 = (uint)(byte)(&DAT_80492b9e)[param_2 * 4];
  if (uVar4 != 0) {
    uVar1 = FUN_80040b64();
    uVar1 = ((uVar3 + 0x14) * (uVar4 + (uVar1 & 7))) / 0x96;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    *param_4 = uVar3;
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 1) {
      uVar1 = FUN_80040b64();
      iVar2 = uVar3 * 2 + (uVar4 + uVar1 % 0x14 + 2) / 0x14;
    }
    else {
      iVar2 = uVar3 << 1;
    }
    uVar3 = FUN_80040b64();
    *param_3 = (uVar4 + iVar2) - (param_5 + ((int)(uVar4 + (uVar3 & 3) + 2) >> 2));
  }
  return;
}
