// ===== 800b366c FUN_800b366c =====

/* WARNING: Removing unreachable block (ram,0x800b3858) */
/* WARNING: Removing unreachable block (ram,0x800b367c) */

undefined4 FUN_800b366c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  int local_c8 [2];
  float local_c0;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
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
  float local_30;
  float local_2c;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (param_1[0x3a4] == 0)) && (param_1[0x6c] == 0)) {
    iVar1 = FUN_80031cf8(param_1[0x1c],0x1d);
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_94 = *pfVar3;
    local_90 = pfVar3[1];
    local_8c = pfVar3[2];
    local_c8[0] = (**(code **)(*param_1 + 0x19c))(param_1);
    if (iVar1 == 0) {
      dVar4 = FUN_80149a58(local_c8);
      local_90 = (float)((double)FLOAT_80572c14 * dVar4 + (double)local_90);
    }
    else {
      local_48 = FLOAT_80572bf8;
      local_58 = FLOAT_80572c00;
      local_38 = FLOAT_80572bf8;
      local_54 = FLOAT_80572bf8;
      local_44 = FLOAT_80572c00;
      local_34 = FLOAT_80572bf8;
      local_50 = FLOAT_80572bf8;
      local_40 = FLOAT_80572bf8;
      local_30 = FLOAT_80572c00;
      local_4c = FLOAT_80572bf8;
      local_3c = FLOAT_80572bf8;
      local_2c = FLOAT_80572bf8;
      local_a0 = FLOAT_80572bf8;
      local_c0 = FLOAT_80572bf8;
      local_b0 = FLOAT_80572bf8;
      FUN_80149a9c(&local_ac,local_c8);
      local_88 = FLOAT_80572c00;
      local_78 = FLOAT_80572bf8;
      local_68 = FLOAT_80572bf8;
      local_84 = FLOAT_80572bf8;
      local_74 = FLOAT_80572c00;
      local_64 = FLOAT_80572bf8;
      local_80 = FLOAT_80572bf8;
      local_70 = FLOAT_80572bf8;
      local_60 = FLOAT_80572c00;
      local_7c = local_ac;
      local_6c = local_a8;
      local_5c = local_a4;
      FUN_802337a0(&local_88,&local_58,&local_58);
      FUN_802337a0(*(float **)(iVar1 + 0x50),&local_58,&local_58);
      local_8c = FLOAT_80572bf8;
      local_90 = FLOAT_80572bf8;
      local_94 = FLOAT_80572bf8;
      FUN_8023411c(&local_58,&local_94,&local_94);
    }
    dVar4 = FUN_80149a58(local_c8);
    dVar5 = (double)(float)((double)FLOAT_80572c14 * dVar4);
    dVar4 = FUN_80149a14(local_c8);
    uVar2 = (**(code **)(*param_3 + 0x24))(dVar4,dVar5,param_3,param_2,&local_94);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
