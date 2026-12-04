// ===== 800bac9c FUN_800bac9c =====

void FUN_800bac9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte abStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  
  if (DAT_80492824 < 0xc) {
    puVar1 = &DAT_80337c58;
  }
  else {
    puVar1 = &DAT_80337c5b;
  }
  FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(abStackY_5c + 4),&DAT_80337c5e,puVar1,param_12,param_13,param_14,param_15,
               param_16,in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570740;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  uVar3 = (uint)DAT_80492824;
  uVar2 = (uint)DAT_80492825;
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               s__2d__02d_80337c62,uVar3 % 0xc,uVar2,uVar3,param_14,param_15,param_16,
               in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570744;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               &DAT_80337c6c,(uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1,uVar2,uVar3,param_14,
               param_15,param_16,in_stack_ffffffa8);
  dVar10 = (double)FLOAT_80570748;
  dVar9 = (double)(float)((double)FLOAT_80572d2c - dVar10);
  dVar8 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  dVar6 = (double)FLOAT_80572d7c;
  dVar5 = (double)(FLOAT_80572d78 + *(float *)(param_9 + 0x6e0));
  dVar7 = (double)FLOAT_80572d80;
  uVar4 = FUN_80052904((double)(float)(dVar9 * dVar8 + dVar10),dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,
                       param_8,abStackY_5c + 4,0);
  FUN_8025b994(uVar4,dVar5,dVar6,dVar7,dVar8,dVar9,dVar10,param_8,(int)(abStackY_5c + 4),
               s___s__80337c71,(&PTR_DAT_803544f0)[DAT_80492823],uVar2,uVar3,param_14,param_15,
               param_16,in_stack_ffffffa8);
  dVar6 = (double)FLOAT_8057074c;
  dVar5 = DOUBLE_80572d70 - (double)*(float *)(param_9 + 8);
  FUN_80052904((double)(float)((double)(float)((double)FLOAT_80572d2c - dVar6) * dVar5 + dVar6),
               (double)(FLOAT_80572cb8 + *(float *)(param_9 + 0x6e0)),(double)FLOAT_80572d7c,
               (double)FLOAT_80572ce4,dVar5,(double)(float)((double)FLOAT_80572d2c - dVar6),dVar6,
               param_8,abStackY_5c + 4,0);
  *(undefined4 *)(param_9 + 0x4c8) = 0;
  *(undefined4 *)(param_9 + 0x558) = 0;
  *(undefined4 *)(param_9 + 0x5e8) = 0;
  *(undefined4 *)(param_9 + 0x678) = 0;
  FUN_8005250c(param_9 + (uint)DAT_80492821 * 0x90 + 0x4a0);
  *(undefined4 *)(param_9 + (uint)DAT_80492821 * 0x90 + 0x4c8) = 1;
  *(undefined4 *)(param_9 + 0x710) = *(undefined4 *)(param_9 + (uint)DAT_80492b98 * 4 + 0x6e4);
  FUN_8005250c(param_9 + 0x6f8);
  *(undefined4 *)(param_9 + 0x720) = 1;
  return;
}
