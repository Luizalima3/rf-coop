// ===== 800355ac FUN_800355ac =====

/* WARNING: Removing unreachable block (ram,0x80035720) */
/* WARNING: Removing unreachable block (ram,0x80035718) */
/* WARNING: Removing unreachable block (ram,0x800355c4) */
/* WARNING: Removing unreachable block (ram,0x800355bc) */

undefined4 FUN_800355ac(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar1 = 1;
  }
  else if ((param_2 & 1) == 0) {
    if ((*(ushort *)(param_1 + 0x30) & 2) == 0) {
      for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
        iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
        if (*(int *)(iVar2 + 0xc0) != 0) {
          FUN_80035258((double)*(float *)(param_1 + 0x54),iVar2);
        }
      }
    }
    else {
      dVar5 = (double)FLOAT_80571e50;
      if (dVar5 < (double)*(float *)(param_1 + 0x5c)) {
        dVar4 = (double)*(float *)(param_1 + 0x58);
        if ((float)ABS((double)*(float *)(param_1 + 0x58)) < FLOAT_80571ea0) {
          dVar4 = dVar5;
        }
        dVar5 = (double)(float)((double)FLOAT_80571e4c / (double)*(float *)(param_1 + 0x60));
        dVar6 = (double)(float)(dVar4 * dVar5);
        dVar4 = FUN_8004571c((double)FLOAT_80571e50,(double)FLOAT_80571e50,(double)FLOAT_80571e4c,
                             (double)FLOAT_80571e48,
                             (double)(float)((double)*(float *)(param_1 + 0x5c) * dVar5));
        dVar5 = (double)FLOAT_80571e4c;
        if (dVar6 < (double)(float)(dVar5 - dVar4)) {
          dVar5 = (double)(float)(dVar6 / (double)(float)(dVar5 - dVar4));
        }
      }
      if ((double)FLOAT_80571e50 < dVar5) {
        for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
          iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
          if (*(int *)(iVar2 + 0xc0) != 0) {
            FUN_80035368((double)*(float *)(param_1 + 0x54),dVar5,iVar2);
          }
        }
        if ((double)FLOAT_80571e4c <= dVar5) {
          *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) & 0xfffd;
        }
      }
    }
    uVar1 = FUN_80035500(param_1);
  }
  else {
    uVar1 = FUN_80035500(param_1);
  }
  return uVar1;
}
