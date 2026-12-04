// ===== 800d3dcc FUN_800d3dcc =====

void FUN_800d3dcc(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  
  puVar1 = (undefined4 *)FUN_80052c3c();
  FUN_800cb808(puVar1);
  dVar4 = FUN_800d3b00(param_1);
  puVar1[0xc] = (float)dVar4;
  dVar4 = FUN_800d3b08();
  puVar1[0x10] = (float)dVar4;
  puVar1[0x12] = FLOAT_80573110;
  (**(code **)(*(int *)(param_1 + 0x738) + 0x10))(param_1,local_1c);
  dVar5 = (double)FLOAT_80573114;
  dVar7 = (double)FLOAT_80573118;
  local_28 = local_1c[0];
  uStack_27 = local_1c[1];
  *(undefined1 *)(puVar1 + 9) = local_28;
  uStack_26 = local_1c[2];
  *(undefined1 *)((int)puVar1 + 0x25) = uStack_27;
  uStack_25 = local_1c[3];
  *(undefined1 *)((int)puVar1 + 0x26) = uStack_26;
  *(undefined1 *)((int)puVar1 + 0x27) = uStack_25;
  dVar4 = dVar7;
  uVar6 = FUN_800cc524(dVar5,dVar5,dVar7,dVar7,(int)puVar1);
  pfVar3 = &local_18;
  FUN_800cd4c4(uVar6,dVar5,dVar7,dVar4,in_f5,in_f6,in_f7,in_f8,(int)puVar1,param_1 + 0x528,&local_14
               ,pfVar3);
  *(float *)(param_1 + 0x508) = local_14;
  *(float *)(param_1 + 0x50c) = local_18;
  uVar6 = (**(code **)(*(int *)(param_1 + 0x738) + 0xc))(param_1,&local_14,&local_18);
  FUN_800d3b78(uVar6,dVar5,dVar7,dVar4,in_f5,in_f6,in_f7,in_f8,param_1,&local_20,&local_24,pfVar3,
               param_5,param_6,param_7,param_8);
  uVar2 = FUN_800d3f34();
  if (uVar2 != 0) {
    local_20 = local_20 * FLOAT_80573160;
  }
  local_24 = FLOAT_80573144 * local_24;
  *param_2 = FLOAT_80573144 * local_20 + local_14;
  *param_3 = local_24 + local_18;
  return;
}
