// ===== 8014c3e8 FUN_8014c3e8 =====

/* WARNING: Removing unreachable block (ram,0x8014c52c) */
/* WARNING: Removing unreachable block (ram,0x8014c3f8) */

void FUN_8014c3e8(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,char *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  double extraout_f1;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar4 = iVar1 + iVar3 * 0xc;
  *(float *)(iVar4 + 0x40) = (float)extraout_f1;
  *(float *)(iVar4 + 0x44) = (float)param_2;
  *(float *)(iVar4 + 0x48) = (float)param_3;
  iVar2 = FUN_802550d4((int)param_8);
  if (iVar2 == 0) {
    if (param_7 == 0xffffffff) {
      *(undefined4 *)(iVar1 + iVar3 * 4 + 0x34) = 0;
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(iVar1 + 4) + 0x70),param_7);
      *(int *)(iVar1 + iVar3 * 4 + 0x34) = iVar2;
    }
    piVar6 = (int *)(iVar1 + iVar3 * 4 + 0x28);
    iVar2 = FUN_800aeaf0(*(int **)(iVar1 + 4),param_6,param_7,(undefined4 *)(iVar4 + 0x40));
    *piVar6 = iVar2;
  }
  else {
    iVar2 = FUN_80031be0(*(int *)(*(int *)(iVar1 + 4) + 0x70),param_8);
    iVar5 = iVar1 + iVar3 * 4;
    *(int *)(iVar5 + 0x34) = iVar2;
    piVar6 = (int *)(iVar5 + 0x28);
    iVar2 = FUN_800aeae0(*(int **)(iVar1 + 4),param_6,param_8,(undefined4 *)(iVar4 + 0x40));
    *piVar6 = iVar2;
  }
  iVar2 = *piVar6;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) | *(uint *)(iVar1 + 100) ^ 1 << iVar3;
  FUN_80255a50();
  return;
}
