// ===== 800f0f20 FUN_800f0f20 =====

/* WARNING: Removing unreachable block (ram,0x800f11c8) */
/* WARNING: Removing unreachable block (ram,0x800f11c0) */
/* WARNING: Removing unreachable block (ram,0x800f0f38) */
/* WARNING: Removing unreachable block (ram,0x800f0f30) */

void FUN_800f0f20(float *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c0;
  float local_bc;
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
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  
  dVar3 = FUN_80040a00();
  dVar4 = FUN_80040a00();
  dVar5 = (double)(*(float *)(param_2 + 0x34) * (float)(dVar4 - dVar3));
  dVar3 = FUN_80040a00();
  dVar4 = FUN_80040a00();
  local_e0 = (float)dVar5;
  local_e8 = *(float *)(param_2 + 0x34) * (float)(dVar4 - dVar3);
  local_e4 = FLOAT_80573ad8;
  FUN_80234380((float *)(param_2 + 0x28),&local_e8,(float *)(param_2 + 0x28));
  dVar3 = FUN_80234440((float *)(param_2 + 0x28));
  if ((double)FLOAT_80573aec < dVar3) {
    bVar1 = false;
    if (((FLOAT_80573ad8 == *(float *)(param_2 + 0x28)) &&
        (FLOAT_80573ad8 == *(float *)(param_2 + 0x2c))) &&
       (FLOAT_80573ad8 == *(float *)(param_2 + 0x30))) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4((float *)(param_2 + 0x28),(float *)(param_2 + 0x28));
    }
  }
  FUN_802343c8((double)*(float *)(param_2 + 0x38),(float *)(param_2 + 0x28),
               (float *)(param_2 + 0x28));
  local_f4 = *(float *)(param_2 + 0x3c);
  local_f0 = FLOAT_80573ad8;
  local_ec = FLOAT_80573ad8;
  local_d0 = *(float *)(param_2 + 0x28);
  local_cc = *(undefined4 *)(param_2 + 0x2c);
  local_c8 = *(undefined4 *)(param_2 + 0x30);
  FUN_80234380(&local_d0,&local_f4,&local_d0);
  iVar2 = *(int *)(param_2 + 0x18);
  local_10c = *(undefined4 *)(iVar2 + 0xd70);
  local_104 = *(undefined4 *)(iVar2 + 0xd78);
  local_100 = *(float *)(iVar2 + 0xd64);
  local_f8 = *(undefined4 *)(iVar2 + 0xd6c);
  local_108 = *(undefined4 *)(iVar2 + 0xd74);
  local_fc = *(undefined4 *)(iVar2 + 0xd68);
  local_118 = local_d0;
  local_114 = local_cc;
  local_110 = local_c8;
  local_d4 = FLOAT_80573ad8;
  local_d8 = FLOAT_80573ad8;
  local_dc = FLOAT_80573ad8;
  local_c0 = FLOAT_80573af8;
  local_b0 = FLOAT_80573ad8;
  local_a0 = FLOAT_80573ad8;
  local_bc = FLOAT_80573ad8;
  local_ac = FLOAT_80573af8;
  local_9c = FLOAT_80573ad8;
  local_b8 = FLOAT_80573ad8;
  local_a8 = FLOAT_80573ad8;
  local_98 = FLOAT_80573af8;
  local_b4 = FLOAT_80573ad8;
  local_a4 = FLOAT_80573ad8;
  local_94 = FLOAT_80573ad8;
  local_8c = FLOAT_80573ad8;
  local_84 = FLOAT_80573ad8;
  local_80 = FLOAT_80573ad8;
  local_7c = FLOAT_80573af8;
  local_78 = FLOAT_80573ad8;
  local_74 = FLOAT_80573ad8;
  local_6c = FLOAT_80573ad8;
  local_64 = FLOAT_80573ad8;
  local_90 = local_100;
  local_88 = local_10c;
  local_70 = local_f8;
  local_68 = local_104;
  FUN_802337a0(&local_90,&local_c0,&local_c0);
  local_50 = FLOAT_80573ad8;
  local_60 = FLOAT_80573af8;
  local_40 = FLOAT_80573ad8;
  local_5c = FLOAT_80573ad8;
  local_4c = FLOAT_80573af8;
  local_3c = FLOAT_80573ad8;
  local_58 = FLOAT_80573ad8;
  local_48 = FLOAT_80573ad8;
  local_38 = FLOAT_80573af8;
  local_54 = *(undefined4 *)(iVar2 + 0xcf4);
  local_44 = *(undefined4 *)(iVar2 + 0xcf8);
  local_34 = *(undefined4 *)(iVar2 + 0xcfc);
  FUN_802337a0(&local_60,&local_c0,&local_c0);
  FUN_80042474(&local_dc,&local_c0,&local_118);
  iVar2 = *(int *)(param_2 + 0x18);
  *param_1 = local_dc;
  param_1[1] = local_d8;
  param_1[2] = local_d4;
  FUN_802343a4(param_1,(float *)(iVar2 + 0xcf4),param_1);
  return;
}
