// ===== 80159efc FUN_80159efc =====

/* WARNING: Removing unreachable block (ram,0x8015a140) */
/* WARNING: Removing unreachable block (ram,0x80159f0c) */

void FUN_80159efc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  char cVar6;
  char cVar7;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  uint local_50;
  uint local_4c [17];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559f0();
  iVar1 = (int)((ulonglong)uVar19 >> 0x20);
  uVar8 = (uint)uVar19;
  iVar4 = param_12;
  iVar9 = param_13;
  iVar2 = FUN_80159d54(iVar1,uVar8);
  uVar19 = extraout_f1;
  cVar6 = FUN_800a6954(uVar8);
  cVar7 = FUN_800a69a4(uVar8);
  iVar13 = *(int *)(iVar1 + 0x7b0);
  iVar16 = *(int *)(iVar1 + 0x7ac);
  iVar15 = (int)cVar7;
  dVar18 = (double)FLOAT_80574960;
  iVar14 = 1;
  puVar12 = (undefined4 *)0x0;
  if (iVar2 == 0) {
    FUN_8015a160(iVar1,param_12);
  }
  else if (param_12 == *(int *)(iVar2 + 0x10)) {
    iVar14 = 0;
    if ((*(int *)(iVar2 + 4) != 0) &&
       (iVar14 = *(int *)(*(int *)(iVar2 + 4) + 0x168), iVar14 == iVar16)) {
      iVar13 = 1;
    }
    iVar3 = FUN_80159898(iVar2);
    if (param_11 == iVar3) {
      FUN_8015bc18(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 4),iVar16,iVar13,iVar4,iVar9,param_14,param_15,param_16);
      FUN_8015b9e4(iVar1);
      goto LAB_8015a140;
    }
    if (iVar14 == iVar16) {
      puVar12 = *(undefined4 **)(iVar2 + 4);
    }
    dVar18 = (double)*(float *)(iVar2 + 0x24);
    *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) & 0xefffffff;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    FUN_80159390(iVar2,0);
    iVar14 = 0;
  }
  else {
    dVar18 = (double)*(float *)(iVar2 + 0x24);
    FUN_80159390(iVar2,1);
    FUN_8015a160(iVar1,param_12);
  }
  iVar4 = FUN_80159d8c(iVar1);
  local_4c[0] = 0;
  local_50 = 0;
  puVar10 = local_4c;
  puVar11 = &local_50;
  uVar19 = extraout_f1_00;
  puVar5 = FUN_80159da4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1
                        ,uVar8,param_11,param_12,(int)cVar6,iVar15,puVar10,puVar11);
  if (puVar5 == (undefined4 *)0x0) {
    puVar10 = local_4c;
    puVar11 = &local_50;
    iVar15 = 0;
    puVar5 = FUN_80159da4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar8
                          ,0,param_12,0,0,puVar10,puVar11);
  }
  if ((local_4c[0] != 0) && (param_12 != 2)) {
    local_4c[0] = 0;
  }
  local_50 = local_50 | local_4c[0];
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)FUN_8015bd00(iVar1);
    dVar17 = FUN_801592c4(param_12);
    if (puVar12 != (undefined4 *)0x0) {
      FUN_8015bbb4(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar12,iVar16,
                   uVar8,local_50,iVar13,iVar15,puVar10,puVar11);
    }
  }
  FUN_80159138(iVar4,uVar8,param_11,param_12,puVar5,puVar12,iVar14,local_4c[0],iVar13,param_13);
  *(float *)(iVar4 + 0x24) = (float)dVar18;
  FUN_8015b9e4(iVar1);
LAB_8015a140:
  FUN_80255a3c();
  return;
}
