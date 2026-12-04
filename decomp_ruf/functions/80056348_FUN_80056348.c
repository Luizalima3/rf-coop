// ===== 80056348 FUN_80056348 =====

/* WARNING: Removing unreachable block (ram,0x800564d8) */
/* WARNING: Removing unreachable block (ram,0x800564d0) */
/* WARNING: Removing unreachable block (ram,0x800564c8) */
/* WARNING: Removing unreachable block (ram,0x80056368) */
/* WARNING: Removing unreachable block (ram,0x80056360) */
/* WARNING: Removing unreachable block (ram,0x80056358) */

void FUN_80056348(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a04();
  fVar2 = FLOAT_80572344;
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  puVar5 = (undefined4 *)uVar13;
  *param_3 = *(undefined4 *)(iVar4 + 0x1b8);
  dVar9 = (double)FLOAT_80572358;
  param_3[1] = *(undefined4 *)(iVar4 + 0x1bc);
  param_3[2] = *(undefined4 *)(iVar4 + 0x1c0);
  *puVar5 = *(undefined4 *)(iVar4 + 0x1c4);
  dVar11 = (double)*(float *)(iVar4 + 0x1c8);
  uVar6 = *puVar5;
  puVar5[1] = *(float *)(iVar4 + 0x1c8);
  puVar5[2] = *(undefined4 *)(iVar4 + 0x1cc);
  uVar8 = *param_3;
  uVar7 = param_3[2];
  uVar3 = puVar5[2];
  dVar10 = (double)(float)param_3[1];
  fVar1 = *(float *)(iVar4 + 0x144);
  dVar12 = (double)*(float *)(iVar4 + 0x138);
  param_3[1] = fVar2;
  puVar5[1] = fVar2;
  *param_3 = uVar8;
  param_3[1] = fVar2;
  param_3[2] = uVar7;
  dVar9 = (double)FUN_80054ee0(dVar10,(double)*(float *)(iVar4 + 500),(double)fVar1,dVar9);
  param_3[1] = (float)dVar9;
  *puVar5 = uVar6;
  dVar9 = (double)FLOAT_80572358;
  puVar5[1] = fVar2;
  puVar5[2] = uVar3;
  dVar9 = (double)FUN_80054ee0(dVar11,(double)*(float *)(iVar4 + 0x1f8),dVar12,dVar9);
  puVar5[1] = (float)dVar9;
  *(undefined4 *)(iVar4 + 0x1dc) = uVar8;
  *(float *)(iVar4 + 0x1e0) = fVar2;
  *(undefined4 *)(iVar4 + 0x1e4) = uVar7;
  *(undefined4 *)(iVar4 + 0x1e8) = uVar6;
  *(float *)(iVar4 + 0x1ec) = fVar2;
  *(undefined4 *)(iVar4 + 0x1f0) = uVar3;
  *(float *)(iVar4 + 500) = (float)dVar10;
  *(float *)(iVar4 + 0x1f8) = (float)dVar11;
  FUN_80255a50();
  return;
}
