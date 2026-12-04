// ===== 8016c97c FUN_8016c97c =====

/* WARNING: Removing unreachable block (ram,0x8016cac8) */
/* WARNING: Removing unreachable block (ram,0x8016cac0) */
/* WARNING: Removing unreachable block (ram,0x8016c994) */
/* WARNING: Removing unreachable block (ram,0x8016c98c) */

void FUN_8016c97c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  local_58 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(&local_58);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 4U;
  FUN_800b334c((int)param_2);
  local_3c = (float)param_2[0x33d];
  local_38 = param_2[0x33e];
  local_34 = param_2[0x33f];
  local_48 = FLOAT_80574c80;
  local_44 = FLOAT_80574c80;
  local_40 = FLOAT_80574cc4;
  dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  local_54 = local_48;
  local_50 = local_44;
  local_4c = local_40;
  dVar3 = FUN_80262704(dVar2);
  dVar3 = (double)(float)dVar3;
  dVar2 = FUN_80262b10(dVar2);
  local_48 = (float)((double)local_54 * dVar3 +
                    (double)(float)((double)local_4c * (double)(float)dVar2));
  local_40 = (float)((double)local_54 * -(double)(float)dVar2 +
                    (double)(float)((double)local_4c * dVar3));
  FUN_80234380(&local_3c,&local_48,&local_3c);
  FUN_800b32ec((int)param_2,&local_3c);
  return;
}
