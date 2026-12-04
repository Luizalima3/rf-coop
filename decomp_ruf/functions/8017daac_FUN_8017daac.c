// ===== 8017daac FUN_8017daac =====

void FUN_8017daac(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_2 * 4;
  uVar6 = (uint)(byte)(&DAT_80492b9f)[iVar4];
  bVar1 = (&DAT_80492b9d)[iVar4];
  bVar2 = (&DAT_80492b9c)[iVar4];
  if (uVar6 != 0) {
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 3) {
      uVar3 = FUN_80040b64();
      uVar5 = uVar6 * 3;
      uVar3 = (uVar3 % 3 + (uint)bVar1 + (uint)bVar2) / 3;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
    }
    else {
      uVar3 = FUN_80040b64();
      uVar5 = uVar6 << 1;
      uVar3 = (int)((uVar3 & 3) + (uint)bVar1 + (uint)bVar2) >> 2;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
    }
    if (0x16 < uVar5) {
      uVar5 = 0x16;
    }
    uVar3 = FUN_80040b64();
    iVar4 = param_4 + (uVar6 * uVar6 + uVar3 % 100) / 0x46;
    if (0x18 < iVar4) {
      iVar4 = 0x18;
    }
    *param_3 = (uVar6 + uVar5) - iVar4;
  }
  return;
}
