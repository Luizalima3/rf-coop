// ===== 801f9e50 FUN_801f9e50 =====

void FUN_801f9e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  uVar1 = thunk_FUN_80037178(0x65a);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  param_9[6] = piVar3;
  uVar4 = 0;
  uVar5 = 0xffffffff;
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x65a,1,0,
               0xffffffff,in_r8,in_r9,in_r10);
  puVar2 = (undefined4 *)FUN_801fae74(0x2b8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801faee4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_10
                 ,param_9[6],uVar4,uVar5,in_r8,in_r9,in_r10);
  }
  *param_9 = puVar2;
  (**(code **)(puVar2[0x32] + 0xc))(puVar2);
  puVar2 = (undefined4 *)FUN_801fae74(0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801fd340(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                 param_10,param_9[6],uVar4,uVar5,in_r8,in_r9,in_r10);
  }
  param_9[1] = puVar2;
  (**(code **)(puVar2[0x32] + 0xc))(puVar2);
  puVar2 = (undefined4 *)FUN_801fae74(0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801fd494(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                 param_10,param_9[6],uVar4,uVar5,in_r8,in_r9,in_r10);
  }
  param_9[2] = puVar2;
  (**(code **)(puVar2[0x32] + 0xc))(puVar2);
  puVar2 = (undefined4 *)FUN_801fae74(0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801fd5e8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                 param_10,param_9[6],uVar4,uVar5,in_r8,in_r9,in_r10);
  }
  param_9[3] = puVar2;
  (**(code **)(puVar2[0x32] + 0xc))(puVar2);
  puVar2 = (undefined4 *)FUN_801fae74(0xa68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801fd73c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                 param_10,param_9[6],uVar4,uVar5,in_r8,in_r9,in_r10);
  }
  param_9[4] = puVar2;
  (**(code **)(puVar2[0x32] + 0xc))(puVar2);
  return;
}
