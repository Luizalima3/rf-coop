// ===== 800f0d38 FUN_800f0d38 =====

/* WARNING: Removing unreachable block (ram,0x800f0efc) */
/* WARNING: Removing unreachable block (ram,0x800f0ef4) */
/* WARNING: Removing unreachable block (ram,0x800f0d50) */
/* WARNING: Removing unreachable block (ram,0x800f0d48) */

void FUN_800f0d38(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  FUN_802343a4(&local_48,(float *)(*(int *)(param_2 + 0x18) + 0xcf4),&local_48);
  dVar4 = FUN_80234440(&local_48);
  fVar1 = FLOAT_80573ad8;
  if (dVar4 <= (double)FLOAT_80573ad8) {
    *param_1 = FLOAT_80573ad8;
    param_1[1] = fVar1;
    param_1[2] = fVar1;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x18);
    dVar5 = (double)(float)(dVar4 / (double)FLOAT_80573b00);
    uVar2 = FUN_800b1048(iVar3,1);
    if (uVar2 == 0) {
      fVar1 = *(float *)(iVar3 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar3 + 0xd50) * FLOAT_80573afc;
    }
    if ((double)fVar1 <= dVar5) {
      iVar3 = *(int *)(param_2 + 0x18);
      uVar2 = FUN_800b1048(iVar3,1);
      if (uVar2 == 0) {
        dVar5 = (double)*(float *)(iVar3 + 0xd50);
      }
      else {
        dVar5 = (double)(*(float *)(iVar3 + 0xd50) * FLOAT_80573afc);
      }
    }
    local_60 = local_48;
    local_5c = local_44;
    local_58 = local_40;
    FUN_802343c8(dVar5,&local_60,&local_60);
    local_78 = local_60;
    local_74 = local_5c;
    local_70 = local_58;
    if ((double)FLOAT_80573ad8 == dVar4) {
      local_54 = local_60;
      local_50 = local_5c;
      local_4c = local_58;
    }
    else {
      FUN_802343c8((double)(float)((double)FLOAT_80573af8 / dVar4),&local_78,&local_78);
      local_54 = local_78;
      local_50 = local_74;
      local_4c = local_70;
    }
    iVar3 = *(int *)(param_2 + 0x18);
    local_6c = *(float *)(iVar3 + 0xd18);
    local_68 = *(undefined4 *)(iVar3 + 0xd1c);
    local_64 = *(undefined4 *)(iVar3 + 0xd20);
    *param_1 = local_54;
    param_1[1] = local_50;
    param_1[2] = local_4c;
    local_78 = local_54;
    local_74 = local_50;
    local_70 = local_4c;
    FUN_802343a4(param_1,&local_6c,param_1);
  }
  return;
}
