// ===== 800f11ec FUN_800f11ec =====

void FUN_800f11ec(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  short sVar7;
  int iVar8;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  longlong local_28;
  undefined4 local_20;
  uint uStack_1c;
  
  dVar6 = DOUBLE_80573b20;
  fVar5 = FLOAT_80573b10;
  fVar4 = FLOAT_80573b0c;
  fVar3 = FLOAT_80573b08;
  fVar2 = FLOAT_80573af8;
  fVar1 = FLOAT_80573af0;
  local_20 = 0x43300000;
  iVar8 = (int)(FLOAT_80573b04 * *(float *)(param_2 + 0x44));
  local_28 = (longlong)iVar8;
  sVar7 = *(short *)(param_2 + 0x40) + (short)iVar8;
  *(short *)(param_2 + 0x40) = sVar7;
  uStack_1c = (int)sVar7 ^ 0x80000000;
  local_f0 = fVar3 * (float)((double)CONCAT44(0x43300000,uStack_1c) - dVar6) + fVar1;
  if (fVar1 < local_f0) {
    if (FLOAT_80573b18 <= local_f0) {
      fVar1 = FLOAT_80573b14 - (local_f0 - FLOAT_80573b18);
      local_f0 = -(((fVar4 * fVar1 * fVar1 - fVar5) * fVar1 * fVar1 + fVar2) * fVar1);
    }
    else {
      local_f0 = local_f0 - fVar1;
      local_f0 = -(((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0)
      ;
    }
  }
  else if (FLOAT_80573b14 < local_f0) {
    local_f0 = FLOAT_80573b14 - (local_f0 - FLOAT_80573b14);
    local_f0 = ((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0;
  }
  else {
    local_f0 = ((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0;
  }
  iVar8 = *(int *)(param_2 + 0x18);
  local_f0 = -local_f0;
  local_ec = *(undefined4 *)(iVar8 + 0xd70);
  local_c8 = FLOAT_80573afc;
  local_e4 = *(undefined4 *)(iVar8 + 0xd78);
  local_e0 = *(float *)(iVar8 + 0xd64);
  local_d8 = *(undefined4 *)(iVar8 + 0xd6c);
  local_c4 = FLOAT_80573ad8;
  local_e8 = *(undefined4 *)(iVar8 + 0xd74);
  local_dc = *(undefined4 *)(iVar8 + 0xd68);
  local_f8 = FLOAT_80573afc;
  local_f4 = FLOAT_80573ad8;
  local_cc = FLOAT_80573ad8;
  local_d0 = FLOAT_80573ad8;
  local_d4 = FLOAT_80573ad8;
  local_b8 = FLOAT_80573af8;
  local_a8 = FLOAT_80573ad8;
  local_98 = FLOAT_80573ad8;
  local_b4 = FLOAT_80573ad8;
  local_a4 = FLOAT_80573af8;
  local_94 = FLOAT_80573ad8;
  local_b0 = FLOAT_80573ad8;
  local_a0 = FLOAT_80573ad8;
  local_90 = FLOAT_80573af8;
  local_ac = FLOAT_80573ad8;
  local_9c = FLOAT_80573ad8;
  local_8c = FLOAT_80573ad8;
  local_84 = FLOAT_80573ad8;
  local_7c = FLOAT_80573ad8;
  local_78 = FLOAT_80573ad8;
  local_74 = FLOAT_80573af8;
  local_70 = FLOAT_80573ad8;
  local_6c = FLOAT_80573ad8;
  local_64 = FLOAT_80573ad8;
  local_5c = FLOAT_80573ad8;
  local_c0 = local_f0;
  local_88 = local_e0;
  local_80 = local_ec;
  local_68 = local_d8;
  local_60 = local_e4;
  FUN_802337a0(&local_88,&local_b8,&local_b8);
  local_48 = FLOAT_80573ad8;
  local_58 = FLOAT_80573af8;
  local_38 = FLOAT_80573ad8;
  local_54 = FLOAT_80573ad8;
  local_44 = FLOAT_80573af8;
  local_34 = FLOAT_80573ad8;
  local_50 = FLOAT_80573ad8;
  local_40 = FLOAT_80573ad8;
  local_30 = FLOAT_80573af8;
  local_4c = *(undefined4 *)(iVar8 + 0xcf4);
  local_3c = *(undefined4 *)(iVar8 + 0xcf8);
  local_2c = *(undefined4 *)(iVar8 + 0xcfc);
  FUN_802337a0(&local_58,&local_b8,&local_b8);
  FUN_80042474(&local_d4,&local_b8,&local_f8);
  iVar8 = *(int *)(param_2 + 0x18);
  *param_1 = local_d4;
  param_1[1] = local_d0;
  param_1[2] = local_cc;
  FUN_802343a4(param_1,(float *)(iVar8 + 0xcf4),param_1);
  return;
}
