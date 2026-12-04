// ===== 800cc134 FUN_800cc134 =====

/* WARNING: Removing unreachable block (ram,0x800cc2a4) */
/* WARNING: Removing unreachable block (ram,0x800cc144) */

void FUN_800cc134(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,float *param_12,float *param_13
                 ,float *param_14)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  uVar3 = FUN_800ccac8((int)puVar2);
  fVar1 = FLOAT_80572f78;
  if (uVar3 == 0) {
    iVar4 = FUN_800cc578((int)puVar2);
    iVar4 = FUN_8025e7a4(iVar4);
    uVar5 = FUN_800cb968((int)puVar2);
    dVar7 = (double)FUN_800cb950(puVar2,uVar5);
    psVar6 = (short *)FUN_800cc578((int)puVar2);
    dVar8 = (double)FUN_800cc714(dVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 puVar2,psVar6);
    uVar5 = FUN_800cb958((int)puVar2);
    dVar7 = (double)FUN_800cb950(puVar2,uVar5);
    dVar9 = FUN_800cc760(dVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                         (short *)uVar11,param_11);
    dVar7 = DOUBLE_80572f98;
    if (dVar9 < dVar8) {
      dVar7 = (double)CONCAT44(0x43300000,iVar4) - DOUBLE_80572f98;
      *param_13 = -(float)(dVar8 - dVar9) * FLOAT_80572fa8;
      *param_14 = (float)(dVar8 / (double)(float)dVar7);
    }
    else {
      dVar10 = (double)FLOAT_80572fac;
      fVar1 = (float)(dVar9 - dVar8) * FLOAT_80572fa8;
      *param_13 = fVar1;
      *param_14 = -(float)(dVar10 * (double)fVar1 - dVar9) /
                  (float)((double)CONCAT44(0x43300000,iVar4) - dVar7);
    }
    dVar8 = (double)(*param_13 + (float)puVar2[6]);
    dVar7 = FUN_800cd058((int)puVar2);
    if (dVar7 <= dVar8) {
      *param_12 = FLOAT_80572f78;
    }
    else {
      *param_13 = *param_13 + (float)(dVar7 - dVar8);
      *param_12 = *param_12 + (float)(dVar7 - dVar8);
    }
  }
  else {
    *param_12 = FLOAT_80572f78;
    *param_13 = fVar1;
  }
  FUN_80255a50();
  return;
}
