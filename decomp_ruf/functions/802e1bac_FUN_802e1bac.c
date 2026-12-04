// ===== 802e1bac FUN_802e1bac =====

/* WARNING: Removing unreachable block (ram,0x802e1e08) */
/* WARNING: Removing unreachable block (ram,0x802e1e00) */
/* WARNING: Removing unreachable block (ram,0x802e1df8) */
/* WARNING: Removing unreachable block (ram,0x802e1df0) */
/* WARNING: Removing unreachable block (ram,0x802e1de8) */
/* WARNING: Removing unreachable block (ram,0x802e1bdc) */
/* WARNING: Removing unreachable block (ram,0x802e1bd4) */
/* WARNING: Removing unreachable block (ram,0x802e1bcc) */
/* WARNING: Removing unreachable block (ram,0x802e1bc4) */
/* WARNING: Removing unreachable block (ram,0x802e1bbc) */

void FUN_802e1bac(undefined8 param_1,double param_2,double param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double in_f29;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  uint auStack_98 [8];
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar17 = FUN_80255a08();
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  uStack_74 = (uint)*(byte *)((int)piVar8 + 5);
  bVar1 = false;
  uStack_6c = (uint)*(byte *)((int)piVar8 + 7);
  uVar9 = (uint)*(ushort *)(piVar8 + 3);
  uVar10 = (uint)*(ushort *)((int)piVar8 + 0xe);
  local_78 = 0x43300000;
  iVar6 = *piVar8;
  local_70 = 0x43300000;
  iVar12 = *(int *)(iVar7 + 0x38);
  uVar2 = (undefined2)(((uint)*(ushort *)(piVar8 + 4) << 0xf) / uVar9);
  uVar3 = (undefined2)(((uint)*(ushort *)((int)piVar8 + 0x12) << 0xf) / uVar10);
  iVar11 = *(int *)(iVar7 + 0x3c);
  uVar4 = (undefined2)(((*(ushort *)(piVar8 + 4) + uStack_74) * 0x8000) / uVar9);
  uVar5 = (undefined2)(((*(ushort *)((int)piVar8 + 0x12) + uStack_6c) * 0x8000) / uVar10);
  dVar16 = (double)(float)(extraout_f1 +
                          (double)((float)((double)CONCAT44(0x43300000,uStack_74) - DOUBLE_80577438)
                                  * *(float *)(iVar7 + 0x24)));
  dVar15 = (double)(float)(param_2 +
                          (double)((float)((double)CONCAT44(0x43300000,uStack_6c) - DOUBLE_80577438)
                                  * *(float *)(iVar7 + 0x28)));
  if ((((DAT_80548118 != 0) || (iVar6 != DAT_8054811c)) || (iVar12 != DAT_80548120)) ||
     (iVar11 != DAT_80548124)) {
    bVar1 = true;
  }
  dVar14 = extraout_f1;
  if (bVar1) {
    FUN_8025213c(auStack_98,iVar6,uVar9,uVar10,piVar8[2],0,0,0);
    dVar13 = (double)FLOAT_80577420;
    FUN_80252390(dVar13,dVar13,dVar13,auStack_98,*(int *)(iVar7 + 0x38),*(int *)(iVar7 + 0x3c),0,0,0
                );
    FUN_80252720(auStack_98,0);
    DAT_80548118 = 0;
    DAT_8054811c = iVar6;
    DAT_80548120 = iVar12;
    DAT_80548124 = iVar11;
  }
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = (float)dVar14;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 8);
  DAT_cc008000._0_2_ = uVar2;
  DAT_cc008000._0_2_ = uVar3;
  DAT_cc008000 = (float)dVar16;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0xc);
  DAT_cc008000._0_2_ = uVar4;
  DAT_cc008000._0_2_ = uVar3;
  DAT_cc008000 = (float)dVar16;
  DAT_cc008000 = (float)dVar15;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0x14);
  DAT_cc008000._0_2_ = uVar4;
  DAT_cc008000._0_2_ = uVar5;
  DAT_cc008000 = (float)dVar14;
  DAT_cc008000 = (float)dVar15;
  DAT_cc008000 = (float)param_3;
  DAT_cc008000 = *(undefined4 *)(iVar7 + 0x10);
  DAT_cc008000._0_2_ = uVar2;
  DAT_cc008000._0_2_ = uVar5;
  FUN_80255a54();
  return;
}
