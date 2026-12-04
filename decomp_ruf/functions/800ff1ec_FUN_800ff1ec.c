// ===== 800ff1ec FUN_800ff1ec =====

/* WARNING: Removing unreachable block (ram,0x800ff410) */
/* WARNING: Removing unreachable block (ram,0x800ff1fc) */

void FUN_800ff1ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar5;
  int iVar4;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  
  piVar2 = (int *)FUN_80255a00();
  uVar12 = 0x43300000;
  if (piVar2[10] != 0) {
    iVar6 = 0;
    iVar7 = 0;
    uVar9 = extraout_f1;
    while ((iVar7 < piVar2[1] &&
           (iVar6 = FUN_800fef38(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar2,iVar7,param_11,param_12,param_13,param_14,param_15,param_16)
           , iVar6 == 0))) {
      iVar7 = iVar7 + 1;
      uVar9 = extraout_f1_00;
    }
    if (iVar6 != 0) {
      uVar3 = FUN_802edce4(iVar6);
      uVar5 = FUN_802edcd8(iVar6);
      dVar11 = (double)(float)((double)CONCAT44(uVar12,(uint)uVar5) - DOUBLE_80573c40);
      for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
        iVar4 = FUN_800ff190(piVar2,iVar7);
        if (iVar4 != 0) {
          uVar9 = extraout_f1_01;
          for (puVar8 = *(undefined4 **)(iVar4 + 0x10); puVar8 != (undefined4 *)(iVar4 + 0x10);
              puVar8 = (undefined4 *)*puVar8) {
            if (puVar8 == (undefined4 *)0x0) {
              FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,
                           param_12,param_13,param_14,param_15,param_16,uVar12);
            }
            uVar9 = FUN_800ff430((double)(float)piVar2[3],param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8,piVar2,(int *)puVar8[2],piVar2 + 5,param_12,
                                 param_13,param_14,param_15,param_16);
          }
        }
      }
      dVar10 = (double)FLOAT_80573c3c;
      if (dVar10 == dVar11) {
        piVar2[3] = (int)FLOAT_80573c30;
      }
      else if (piVar2[9] == 0) {
        piVar2[3] = (int)(float)((double)(float)piVar2[3] + dVar10);
      }
      else {
        piVar2[3] = (int)(float)((double)(float)piVar2[3] - dVar10);
      }
      if (piVar2[9] == 0) {
        uVar5 = FUN_802edcd8(iVar6);
        if ((float)((double)CONCAT44(0x43300000,(uint)uVar5) - DOUBLE_80573c40) < (float)piVar2[3])
        {
          if (uVar3 == 0) {
            dVar10 = DOUBLE_80573c40;
            uVar5 = FUN_802edcd8(iVar6);
            dVar11 = DOUBLE_80573c40;
            piVar2[3] = (int)(float)((double)CONCAT44(uVar12,(uint)uVar5) - DOUBLE_80573c40);
            FUN_800ff574(dVar11,dVar10,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          else {
            piVar2[3] = (int)FLOAT_80573c30;
          }
        }
      }
      else {
        fVar1 = (float)piVar2[3];
        if ((double)fVar1 < (double)FLOAT_80573c30) {
          if (uVar3 == 0) {
            piVar2[3] = (int)FLOAT_80573c30;
            piVar2[9] = 0;
            FUN_800ff574((double)fVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          else {
            uVar5 = FUN_802edcd8(iVar6);
            piVar2[3] = (int)(float)((double)CONCAT44(0x43300000,(uint)uVar5) - DOUBLE_80573c40);
          }
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}
