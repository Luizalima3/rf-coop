// ===== 80165b74 FUN_80165b74 =====

int FUN_80165b74(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  dVar5 = FUN_80040a00();
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80574b80 * dVar5));
  uVar3 = (param_3 + -1) * 4 & 0x3fc;
  iVar1 = param_1 + param_2 * 0x78;
  uVar4 = (uint)*(byte *)(uVar3 + iVar1);
  if (uVar4 < uVar2) {
    if (uVar4 + *(byte *)(uVar3 + iVar1 + 1) < uVar2) {
      uVar2 = countLeadingZeros(param_2 + -3);
      iVar1 = (uVar2 >> 5) + 3;
    }
    else {
      uVar2 = countLeadingZeros(param_2 + -3);
      iVar1 = (uVar2 >> 5) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
