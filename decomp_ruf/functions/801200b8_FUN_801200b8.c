// ===== 801200b8 FUN_801200b8 =====

void FUN_801200b8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_803014e4(*piVar3,(uint)uVar6);
  if ((iVar4 == 3) && (iVar4 = FUN_8012019c((int)piVar3), -1 < iVar4)) {
    puVar5 = (uint *)(piVar3 + iVar4 * 0x20 + 0x10);
    FUN_801202f8(piVar3,puVar5,(uint)uVar6);
    FUN_80120c00((int)piVar3,(int)puVar5,param_3);
    FUN_80120d70(piVar3,puVar5,param_3);
    FUN_80120f70(piVar3,puVar5);
    fVar1 = param_3[1];
    piVar3[iVar4 * 0x20 + 0x25] = (int)*param_3;
    fVar2 = param_3[2];
    piVar3[iVar4 * 0x20 + 0x26] = (int)fVar1;
    piVar3[iVar4 * 0x20 + 0x27] = (int)fVar2;
    piVar3[iVar4 * 0x20 + 0x23] = piVar3[iVar4 * 0x20 + 0x23] | 10;
    piVar3[iVar4 * 0x20 + 0x28] = param_4;
    FUN_8011e5a0(piVar3 + iVar4 * 0x20 + 0x14,1);
  }
  FUN_80255a58();
  return;
}
