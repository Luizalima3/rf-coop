// ===== 8018cf24 FUN_8018cf24 =====

void FUN_8018cf24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = 0;
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x8c) + 1;
  iVar3 = *(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c);
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1 + 0x5c) < iVar2 + iVar3) break;
      iVar2 = iVar2 + iVar3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (*(int *)(param_1 + 0x60) != iVar4) {
    dVar5 = FUN_8018cc50();
    FUN_8018ccb0((double)(float)(dVar5 * (double)*(float *)(param_1 + 0x58)),param_1);
  }
  return;
}
