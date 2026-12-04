// ===== 800c0298 FUN_800c0298 =====

undefined4 FUN_800c0298(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xa08);
  if ((iVar3 < 0x21) &&
     (uVar1 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54)),
     (byte)(&DAT_80468e05)[iVar3 * 0x58] <= uVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
