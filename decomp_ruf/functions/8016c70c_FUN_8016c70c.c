// ===== 8016c70c FUN_8016c70c =====

/* WARNING: Removing unreachable block (ram,0x8016c854) */
/* WARNING: Removing unreachable block (ram,0x8016c71c) */

void FUN_8016c70c(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar1 = FUN_80040b64();
  uStack_34 = (int)(short)uVar1 ^ 0x80000000;
  local_48 = FLOAT_80574cb4;
  local_38 = 0x43300000;
  local_44 = FLOAT_80574c80;
  local_40 = FLOAT_80574c80;
  local_54 = FLOAT_80574cb4;
  local_50 = FLOAT_80574c80;
  local_4c = FLOAT_80574c80;
  dVar3 = FUN_80262704((double)(float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574c90));
  uStack_2c = (int)(short)uVar1 ^ 0x80000000;
  local_30 = 0x43300000;
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574c90));
  local_48 = (float)((double)local_54 * dVar4 +
                    (double)(float)((double)local_4c * (double)(float)dVar3));
  local_40 = (float)((double)local_54 * -(double)(float)dVar3 +
                    (double)(float)((double)local_4c * dVar4));
  FUN_80234380(&local_48,(float *)(param_2 + 0x33d),&local_48);
  FUN_800b32ec((int)param_2,&local_48);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  uVar2 = (**(code **)(*param_2 + 0x1d4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar2,0,1,0,0);
  local_58 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar3 = FUN_8014995c(&local_58);
  param_2[0x354] = (int)(float)dVar3;
  return;
}
