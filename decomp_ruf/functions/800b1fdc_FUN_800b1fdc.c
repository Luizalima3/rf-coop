// ===== 800b1fdc FUN_800b1fdc =====

/* WARNING: Removing unreachable block (ram,0x800b21e0) */
/* WARNING: Removing unreachable block (ram,0x800b21d8) */
/* WARNING: Removing unreachable block (ram,0x800b21d0) */
/* WARNING: Removing unreachable block (ram,0x800b21c8) */
/* WARNING: Removing unreachable block (ram,0x800b21c0) */
/* WARNING: Removing unreachable block (ram,0x800b200c) */
/* WARNING: Removing unreachable block (ram,0x800b2004) */
/* WARNING: Removing unreachable block (ram,0x800b1ffc) */
/* WARNING: Removing unreachable block (ram,0x800b1ff4) */
/* WARNING: Removing unreachable block (ram,0x800b1fec) */

void FUN_800b1fdc(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double in_f27;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double in_f31;
  double dVar13;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_88 [2];
  undefined4 local_80;
  uint uStack_7c;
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
  piVar1 = (int *)FUN_80255a04();
  FUN_800b1a44((int)piVar1);
  dVar11 = (double)FLOAT_80572c00;
  iVar5 = -1;
  uVar4 = 0xffffffff;
  FUN_800b3354((int)piVar1);
  uVar8 = FUN_800b3324();
  local_88[0] = (**(code **)(*piVar1 + 0x19c))(piVar1);
  uVar3 = 0;
  dVar13 = (double)FLOAT_80572c00;
  piVar6 = piVar1;
  dVar12 = DOUBLE_80572c08;
  do {
    iVar2 = FUN_8014967c(local_88,uVar3);
    if (iVar2 != -1) {
      FUN_800dd2f0(uVar8,piVar1[299]);
      uStack_7c = uVar3 ^ 0x80000000;
      local_80 = 0x43300000;
      FUN_800dd2f0((double)(float)((double)CONCAT44(0x43300000,uStack_7c) - dVar12),piVar1[300]);
      for (puVar7 = (undefined4 *)piVar1[0x135]; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        (**(code **)(*(int *)(puVar7[2] + 4) + 0x14))();
      }
      for (puVar7 = (undefined4 *)piVar1[0x135]; puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        (**(code **)(*(int *)(puVar7[1] + 4) + 0x10))();
        (**(code **)(*(int *)(puVar7[2] + 4) + 0x18))();
      }
      dVar9 = FUN_800dd368(piVar1[0x12d]);
      dVar10 = FUN_800acaf8((double)(float)(dVar13 - (double)(float)piVar6[0x586]),
                            (double)FLOAT_80572bf8,dVar13);
      dVar9 = (double)(float)(dVar9 * dVar10);
      if (dVar11 <= dVar9) {
        uVar4 = FUN_800b1048((int)piVar1,2);
        if (uVar4 == 0) {
          iVar5 = FUN_800b1fb8((int)piVar1,uVar3);
          uVar4 = uVar3;
          dVar11 = dVar9;
        }
        else {
          iVar5 = FUN_800b1fb8((int)piVar1,0);
          uVar4 = 0;
          dVar11 = dVar9;
        }
      }
    }
    uVar3 = uVar3 + 1;
    piVar6 = piVar6 + 1;
  } while ((int)uVar3 < 4);
  if (((double)FLOAT_80572c44 <= dVar11) && (iVar5 != -1)) {
    FUN_800b1b3c(piVar1,uVar4);
    FUN_800b31a0((int)piVar1,iVar5);
    piVar1[0x33b] = uVar4;
  }
  FUN_80255a50();
  return;
}
