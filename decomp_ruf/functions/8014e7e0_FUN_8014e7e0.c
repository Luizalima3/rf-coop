// ===== 8014e7e0 FUN_8014e7e0 =====

/* WARNING: Removing unreachable block (ram,0x8014ea14) */
/* WARNING: Removing unreachable block (ram,0x8014e8e4) */
/* WARNING: Removing unreachable block (ram,0x8014e8e0) */
/* WARNING: Removing unreachable block (ram,0x8014e8dc) */
/* WARNING: Removing unreachable block (ram,0x8014e8d8) */
/* WARNING: Removing unreachable block (ram,0x8014e8d4) */
/* WARNING: Removing unreachable block (ram,0x8014e8d0) */
/* WARNING: Removing unreachable block (ram,0x8014e8cc) */
/* WARNING: Removing unreachable block (ram,0x8014e8c8) */
/* WARNING: Removing unreachable block (ram,0x8014e7f0) */

undefined4 * FUN_8014e7e0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  bool bVar6;
  undefined4 *puVar5;
  double dVar7;
  double dVar8;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  
  if (param_1[0x4b] == 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar1 = (undefined4 *)FUN_80040cd8(*piVar2,0x54,piVar2[3],piVar2 + 6);
      }
      else {
        puVar1 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x54);
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_80040db8(*piVar2,0x54,piVar2[3],piVar2 + 6);
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_800f41bc(puVar1);
    }
    iVar3 = FUN_80031cf8(param_1[0x1e],2);
    if (iVar3 == 0) {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      bVar6 = FUN_800f4210(dVar7,(double)FLOAT_80574784,(double)FLOAT_80574780,(int)puVar1,param_1,4
                           ,puVar5,0);
      if (!bVar6) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (*(int *)(iVar3 + 0x40) == 0) {
        pfVar4 = *(float **)(iVar3 + 0x54);
      }
      else {
        pfVar4 = (float *)(*(int *)(*(int *)(iVar3 + 0x40) + 0x20) + 0x40);
      }
      local_34 = *pfVar4;
      fStack_30 = pfVar4[1];
      local_2c = pfVar4[2];
      local_4c = pfVar4[3];
      local_48 = pfVar4[4];
      local_44 = pfVar4[5];
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      FUN_802343a4(&local_4c,&local_34,&local_4c);
      dVar7 = FUN_80234440(&local_4c);
      local_58 = FLOAT_80574760;
      dVar8 = (double)(float)((double)FLOAT_80574778 * dVar7);
      local_54 = FLOAT_80574760;
      local_50 = FLOAT_80574760;
      FUN_80042474(&local_58,*(float **)(iVar3 + 0x50),&local_58);
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_58 = *pfVar4;
      local_54 = pfVar4[1];
      local_50 = pfVar4[2];
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      bVar6 = FUN_800f4210(dVar7,dVar8,(double)FLOAT_80574780,(int)puVar1,param_1,4,&local_58,0);
      if (!bVar6) {
        return (undefined4 *)0x0;
      }
    }
    param_1[0x83] = (int)puVar1;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
