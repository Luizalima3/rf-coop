// ===== 8017d750 FUN_8017d750 =====

void FUN_8017d750(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)(&DAT_80492b9c)[param_2 * 4];
  uVar2 = (uint)(byte)(&DAT_80492b9d)[param_2 * 4];
  if (uVar3 != 0) {
    uVar1 = FUN_80040b64();
    uVar1 = ((uVar2 + 0x14) * (uVar3 + (uVar1 & 7))) / 0x96;
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
    *param_4 = uVar2;
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 0) {
      uVar1 = FUN_80040b64();
      uVar2 = uVar2 + (uVar3 + uVar1 % 0x14 + 2) / 0x14;
    }
    uVar1 = FUN_80040b64();
    *param_3 = (uVar3 + uVar2) - ((int)(uVar3 + (uVar1 & 3) + 2) >> 2);
  }
  return;
}
