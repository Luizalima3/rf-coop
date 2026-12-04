// ===== 800c0560 FUN_800c0560 =====

uint FUN_800c0560(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    iVar2 = *(int *)(param_1 + 0xa08);
    uVar1 = FUN_802558e4((double)*(float *)(*(int *)(param_1 + 0x70) + 0x54));
    uVar1 = (uVar1 | ~(uint)(byte)(&DAT_80468e0c)[iVar2 * 0x58]) -
            (uVar1 - (byte)(&DAT_80468e0c)[iVar2 * 0x58] >> 1) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
