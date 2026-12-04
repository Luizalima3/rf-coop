// ===== 8021288c FUN_8021288c =====

/* WARNING: Removing unreachable block (ram,0x80212a4c) */
/* WARNING: Removing unreachable block (ram,0x8021289c) */

undefined4 FUN_8021288c(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  double dVar6;
  
  dVar6 = (double)FLOAT_80576964;
  iVar4 = 1;
  do {
    if (((iVar4 != param_2) && (*(int *)(param_1 + 100) != 0)) &&
       (iVar1 = FUN_802185b4(*(int *)(param_1 + 100)), iVar1 != 0)) {
      iVar1 = FUN_80074e90(iVar4);
      if (iVar1 == 0) {
        bVar5 = false;
        if ((double)ABS(*(float *)(*(int *)(param_1 + 100) + 0x24) - *param_3) < dVar6 &&
            (double)ABS(param_3[1] - param_3[1]) < dVar6) {
          bVar5 = (double)ABS(*(float *)(*(int *)(param_1 + 100) + 0x2c) - param_3[2]) < dVar6;
        }
        if (bVar5) {
          return 1;
        }
      }
      else {
        piVar2 = (int *)FUN_800a4500(iVar4);
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
        bVar5 = false;
        if ((double)ABS(*pfVar3 - *param_3) < dVar6 && (double)ABS(param_3[1] - param_3[1]) < dVar6)
        {
          bVar5 = (double)ABS(pfVar3[2] - param_3[2]) < dVar6;
        }
        if (bVar5) {
          return 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 4;
    if (0x20 < iVar4) {
      return 0;
    }
  } while( true );
}
