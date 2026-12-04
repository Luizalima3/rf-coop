// ===== 8020fbec FUN_8020fbec =====

/* WARNING: Removing unreachable block (ram,0x8020fe14) */
/* WARNING: Removing unreachable block (ram,0x8020fce8) */
/* WARNING: Removing unreachable block (ram,0x8020fce4) */
/* WARNING: Removing unreachable block (ram,0x8020fce0) */
/* WARNING: Removing unreachable block (ram,0x8020fcdc) */
/* WARNING: Removing unreachable block (ram,0x8020fcd8) */
/* WARNING: Removing unreachable block (ram,0x8020fcd4) */
/* WARNING: Removing unreachable block (ram,0x8020fcd0) */
/* WARNING: Removing unreachable block (ram,0x8020fccc) */
/* WARNING: Removing unreachable block (ram,0x8020fbfc) */

undefined4 * FUN_8020fbec(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  bool bVar7;
  undefined4 *puVar6;
  double dVar8;
  double dVar9;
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
  
  uVar1 = FUN_8020ff88((int)param_1);
  if (uVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar3,0x54,piVar3[3],piVar3 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x54);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar3,0x54,piVar3[3],piVar3 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f41bc(puVar2);
    }
    iVar4 = FUN_80031cf8(param_1[0x1e],2);
    if (iVar4 == 0) {
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      bVar7 = FUN_800f4210(dVar8,(double)FLOAT_8057686c,(double)FLOAT_80576868,(int)puVar2,param_1,9
                           ,puVar6,0);
      if (!bVar7) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x40) == 0) {
        pfVar5 = *(float **)(iVar4 + 0x54);
      }
      else {
        pfVar5 = (float *)(*(int *)(*(int *)(iVar4 + 0x40) + 0x20) + 0x40);
      }
      local_34 = *pfVar5;
      fStack_30 = pfVar5[1];
      local_2c = pfVar5[2];
      local_4c = pfVar5[3];
      local_48 = pfVar5[4];
      local_44 = pfVar5[5];
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      FUN_802343a4(&local_4c,&local_34,&local_4c);
      dVar8 = FUN_80234440(&local_4c);
      local_58 = FLOAT_8057685c;
      dVar9 = (double)(float)((double)FLOAT_80576864 * dVar8);
      local_54 = FLOAT_8057685c;
      local_50 = FLOAT_8057685c;
      FUN_80042474(&local_58,*(float **)(iVar4 + 0x50),&local_58);
      pfVar5 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_58 = *pfVar5;
      local_54 = pfVar5[1];
      local_50 = pfVar5[2];
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      bVar7 = FUN_800f4210(dVar8,dVar9,(double)FLOAT_80576868,(int)puVar2,param_1,9,&local_58,0);
      if (!bVar7) {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar2;
}
