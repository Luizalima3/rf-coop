// ===== 801ecac0 FUN_801ecac0 =====

/* WARNING: Removing unreachable block (ram,0x801ecd44) */
/* WARNING: Removing unreachable block (ram,0x801ecd3c) */
/* WARNING: Removing unreachable block (ram,0x801ecad8) */
/* WARNING: Removing unreachable block (ram,0x801ecad0) */

void FUN_801ecac0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  float local_84;
  float local_80;
  
  uVar19 = FUN_80255a0c();
  piVar10 = (int *)((ulonglong)uVar19 >> 0x20);
  FUN_801ecd78();
  iVar11 = FUN_801ecd64(piVar10,piVar10[1]);
  iVar13 = piVar10[1];
  iVar12 = piVar10[2];
  if (*(int *)(iVar11 + 0x18) != 0) {
    iVar9 = iVar13 / 0xf + (iVar13 >> 0x1f);
    FUN_8025279c((uint *)(piVar10[3] + iVar13 * 0xc),iVar13 + (iVar9 - (iVar9 >> 0x1f)) * -0xf);
  }
  FUN_80252720((uint *)(iVar12 + iVar13 * 0x20),0);
  fVar3 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar11 + 0x14) + 8)) -
                 DOUBLE_80576478);
  dVar17 = (double)(param_3[2] - *param_3);
  fVar4 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar11 + 0x14) + 10)) -
                 DOUBLE_80576478);
  dVar16 = (double)(param_3[3] - param_3[1]);
  FUN_80100fd8((int *)piVar10[0x17]);
  dVar18 = (double)(float)(dVar17 * (double)local_80);
  FUN_80100fd8((int *)piVar10[0x17]);
  fVar5 = *param_3 / fVar3;
  fVar3 = param_3[2] / fVar3;
  dVar15 = (double)FLOAT_8057646c;
  dVar14 = (double)*(float *)uVar19;
  fVar6 = param_3[1] / fVar4;
  dVar17 = (double)((float *)uVar19)[1];
  fVar4 = param_3[3] / fVar4;
  fVar7 = -(float)(dVar15 * dVar18 - dVar14);
  fVar1 = (float)(dVar15 * dVar18 + dVar14);
  fVar2 = (float)(dVar15 * (double)(float)(dVar16 * (double)local_84) + dVar17);
  fVar8 = -(float)(dVar15 * (double)(float)(dVar16 * (double)local_84) - dVar17);
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar8;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar8;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar2;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = fVar6;
  FUN_80255a58();
  return;
}
