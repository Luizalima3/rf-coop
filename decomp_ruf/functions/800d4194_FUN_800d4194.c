// ===== 800d4194 FUN_800d4194 =====

/* WARNING: Removing unreachable block (ram,0x800d42fc) */
/* WARNING: Removing unreachable block (ram,0x800d42f4) */
/* WARNING: Removing unreachable block (ram,0x800d41ac) */
/* WARNING: Removing unreachable block (ram,0x800d41a4) */

void FUN_800d4194(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 extraout_r4;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  pfVar4 = param_11;
  dVar9 = extraout_f1;
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    dVar9 = (double)(float)(dVar9 * (double)FLOAT_80573154);
  }
  iVar7 = *(int *)(iVar1 + 0x524);
  iVar5 = 0;
  iVar6 = *(int *)(iVar7 + 0x30);
  dVar9 = (double)(float)((double)CONCAT44(0x43300000,(int)dVar9 ^ 0x80000000) - DOUBLE_80573158);
  dVar10 = (double)(float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) - DOUBLE_80573158)
  ;
  do {
    puVar3 = FUN_800d4164(iVar1,iVar5);
    if (puVar3 == (undefined *)0x0) break;
    FUN_8011d53c(iVar6,puVar3);
    FUN_8011d6f8(dVar9,dVar10,iVar6);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if (*(int *)(iVar1 + 0x51c) == 0) {
    dVar9 = (double)FLOAT_80573110;
    FUN_8011d9a4(dVar9,dVar9,iVar6);
  }
  else {
    dVar9 = (double)FLOAT_80573110;
    FUN_8011d9a4((double)FLOAT_8057311c,dVar9,iVar6);
  }
  iVar5 = FUN_800d3f48(iVar1);
  if (iVar5 != 0) {
    dVar9 = (double)*(float *)(iVar1 + 0x4fc);
    FUN_8011d9b8((double)*(float *)(iVar1 + 0x4f8),dVar9,iVar6);
  }
  uVar8 = FUN_8011c914((double)*(float *)(iVar1 + 0x4e8),iVar7);
  FUN_8011c924(uVar8,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,extraout_r4,pfVar4,
               param_12,param_13,param_14,param_15,param_16);
  FUN_8011d3b4(iVar6);
  FUN_8011d94c(iVar6,(float *)uVar11,param_11,(float *)0x0,(float *)0x0);
  FUN_80255a54();
  return;
}
