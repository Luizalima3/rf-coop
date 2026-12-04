// ===== 800ae9b4 FUN_800ae9b4 =====

void FUN_800ae9b4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if (((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x70), iVar3 != 0)) &&
     (FLOAT_80572bf8 < *(float *)(iVar3 + 0x14))) {
    if (*(float *)(iVar3 + 0x1c) <= *(float *)(iVar3 + 0x14)) {
      uVar1 = (uint)(FLOAT_80572c00 + *(float *)(iVar3 + 0x1c));
    }
    else {
      uVar1 = 0;
    }
    FUN_80040728((double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80572c08),
                 iVar2);
  }
  return;
}
