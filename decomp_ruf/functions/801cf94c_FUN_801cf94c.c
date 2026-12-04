// ===== 801cf94c FUN_801cf94c =====

void FUN_801cf94c(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe30);
  if (iVar2 != 0) {
    DAT_803d27a0 = DAT_803d27a0 + *(float *)(param_1 + 0xe34);
    bVar1 = false;
    if (iVar2 == 1) {
      if (DAT_803d27a0 < *(float *)(param_1 + 0xd68)) {
        bVar1 = true;
        DAT_803d27a0 = *(float *)(param_1 + 0xd68);
      }
    }
    else if ((iVar2 == 2) && (*(float *)(param_1 + 0xe20) <= DAT_803d27a0)) {
      bVar1 = true;
      DAT_8057118c = DAT_8057118c | 0x2000;
      DAT_803d27a0 = *(float *)(param_1 + 0xe20);
    }
    if (bVar1) {
      *(undefined4 *)(param_1 + 0xe30) = 0;
    }
    DAT_803d27ac = *(undefined4 *)(param_1 + 0xe2c);
    DAT_803d27a4 = DAT_803d27a0;
    DAT_803d27a8 = DAT_803d27a0;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  return;
}
