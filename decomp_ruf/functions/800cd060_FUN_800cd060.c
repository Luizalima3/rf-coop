// ===== 800cd060 FUN_800cd060 =====

/* WARNING: Removing unreachable block (ram,0x800cd218) */
/* WARNING: Removing unreachable block (ram,0x800cd210) */
/* WARNING: Removing unreachable block (ram,0x800cd078) */
/* WARNING: Removing unreachable block (ram,0x800cd070) */

void FUN_800cd060(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,float *param_12,
                 float *param_13)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  double extraout_f1;
  double dVar8;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  int local_88;
  uint local_84;
  int local_80;
  float local_7c;
  float local_78 [2];
  int aiStack_70 [22];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar11 = FUN_80255a04();
  puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  puVar6 = (ushort *)uVar11;
  dVar8 = extraout_f1;
  FUN_800cb948(puVar2);
  local_78[0] = FLOAT_80572f78;
  local_7c = FLOAT_80572f78;
  if (param_12 != (float *)0x0) {
    local_78[0] = *param_12;
  }
  if (param_13 != (float *)0x0) {
    local_7c = *param_13;
  }
  uVar7 = 0;
  while (((uVar7 < param_11 && (uVar5 = (uint)*puVar6, uVar5 != 0)) && (uVar5 != 10))) {
    bVar1 = false;
    iVar3 = FUN_800ccaf4(puVar2,uVar5);
    if (iVar3 != 0) {
      iVar3 = FUN_800ccf94();
      puVar4 = FUN_8025e8ec((int)puVar6,iVar3);
      if (puVar4 != (ushort *)0x0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      dVar8 = (double)FUN_800cc61c((int)puVar2,aiStack_70);
      iVar3 = FUN_800ccb48(puVar2,puVar6,&local_80,(int *)&local_84,&local_88);
      if (iVar3 == 0) {
        puVar6 = puVar6 + 1;
      }
      else {
        FUN_800cd060(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,local_80,
                     local_84,local_78,&local_7c);
        if (local_7c <= (float)puVar2[0xc]) {
          local_7c = (float)puVar2[0xc];
        }
        dVar8 = (double)FUN_800cc6a0((int)puVar2,aiStack_70);
        uVar7 = uVar7 + local_88;
        puVar6 = puVar6 + local_88;
      }
    }
    else {
      dVar9 = FUN_800cca68(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                           *puVar6);
      dVar10 = (double)(float)puVar2[3];
      dVar8 = FUN_800cd534((int)puVar2);
      dVar8 = (double)(float)(dVar10 + dVar8);
      if (dVar8 < (double)(float)((double)local_78[0] + dVar9)) break;
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 + 1;
      local_78[0] = (float)((double)local_78[0] + dVar9);
    }
  }
  if (param_12 != (float *)0x0) {
    *param_12 = local_78[0];
  }
  if (param_13 != (float *)0x0) {
    *param_13 = local_7c;
  }
  FUN_80255a50();
  return;
}
