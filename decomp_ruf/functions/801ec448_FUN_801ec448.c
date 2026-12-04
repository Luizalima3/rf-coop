// ===== 801ec448 FUN_801ec448 =====

void FUN_801ec448(int *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float local_54;
  float local_50;
  
  FUN_801ecd78();
  iVar10 = FUN_801ecd64(param_1,param_1[1]);
  iVar12 = param_1[1];
  iVar11 = param_1[2];
  if (*(int *)(iVar10 + 0x18) != 0) {
    iVar9 = iVar12 / 0xf + (iVar12 >> 0x1f);
    FUN_8025279c((uint *)(param_1[3] + iVar12 * 0xc),iVar12 + (iVar9 - (iVar9 >> 0x1f)) * -0xf);
  }
  FUN_80252720((uint *)(iVar11 + iVar12 * 0x20),0);
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 8)) -
          DOUBLE_80576478;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 10)) -
          DOUBLE_80576478;
  FUN_80100f50((int *)param_1[0x17]);
  FUN_80100fd8((int *)param_1[0x17]);
  local_50 = (float)dVar1 * local_50;
  FUN_80100fd8((int *)param_1[0x17]);
  fVar8 = FLOAT_80576470;
  fVar7 = FLOAT_80576468;
  fVar3 = (float)dVar2 * local_54;
  fVar4 = FLOAT_8057646c * fVar3 + param_2[1];
  fVar5 = -(FLOAT_8057646c * fVar3 - param_2[1]);
  fVar6 = -(FLOAT_8057646c * local_50 - *param_2);
  fVar3 = FLOAT_8057646c * local_50 + *param_2;
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar7;
  return;
}
