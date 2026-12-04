// ===== 8019be38 FUN_8019be38 =====

void FUN_8019be38(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54));
  iVar3 = *(int *)(param_1 + 0xa08);
  if ((iVar3 < 0x21) && (uVar2 == (byte)(&DAT_80468df2)[iVar3 * 0x58])) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (*(int *)(param_1 + 0x290) == 7) {
      uVar2 = countLeadingZeros(iVar3 + -5);
      FUN_8019bf38(param_1,1,uVar2 >> 5);
    }
    else {
      uVar2 = countLeadingZeros(*(int *)(param_1 + 0x290) + -0x16);
      FUN_8019bf38(param_1,1,uVar2 >> 5);
    }
  }
  else {
    if ((iVar3 < 0x21) && (uVar2 == (byte)(&DAT_80468df3)[*(int *)(param_1 + 0xa08) * 0x58])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_8019bf38(param_1,0,0);
    }
  }
  return;
}
